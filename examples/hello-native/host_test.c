/* Loads the plugin through dlopen, as the server host will, and checks the ABI. */
#include <assert.h>
#include <dlfcn.h>
#include <stdio.h>
#include <string.h>

#include "multimate_plugin.h"

static int logs;
static void host_log(void *ctx, mu_log_level lvl, const char *msg) { (void)ctx; (void)lvl; (void)msg; logs++; }

int main(int argc, char **argv) {
    const char *path = argc > 1 ? argv[1] : "./libhello.so";
    void *h = dlopen(path, RTLD_NOW | RTLD_LOCAL);
    if (!h) { fprintf(stderr, "dlopen: %s\n", dlerror()); return 1; }
    multimate_plugin_init_fn init = (multimate_plugin_init_fn)dlsym(h, "multimate_plugin_init");
    assert(init);

    mu_host_api bad = { sizeof bad, 99, NULL, host_log, NULL };
    assert(init(&bad) == NULL);                       /* refuses a wrong ABI */

    mu_host_api host = { sizeof host, MULTIMATE_PLUGIN_ABI_VERSION, NULL, host_log, NULL };
    const mu_plugin_api *p = init(&host);
    assert(p && p->abi_version == MULTIMATE_PLUGIN_ABI_VERSION);
    assert(strcmp(p->plugin_id, "examples.hello-native") == 0);

    const char *msg = NULL;
    assert(p->health(&msg) == MU_HEALTH_DEGRADED);
    mu_event e = { sizeof e, "01", "asset.discovered", "asset:1", "{}" };
    assert(p->on_event(&e) == MU_OK);
    assert(p->on_event(NULL) == MU_ERR_INVALID_ARGUMENT);
    assert(p->health(&msg) == MU_HEALTH_OK && logs == 1);
    printf("plugin %s %s: %s\n", p->plugin_id, p->version, msg);
    p->shutdown();
    dlclose(h);
    return 0;
}
