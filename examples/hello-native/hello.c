/*
 * Minimal native M-Ultimate plugin (ABI multimate.plugin/v1).
 * Counts asset.discovered events and reports degraded health if it sees none.
 * SPDX-License-Identifier: Apache-2.0
 */
#include <stdatomic.h>
#include <stdio.h>
#include <string.h>

#include "multimate_plugin.h"

static const mu_host_api *g_host;
static atomic_ulong g_discovered;
static char g_health_msg[96];

static mu_health hello_health(const char **message_out) {
    unsigned long n = atomic_load(&g_discovered);
    snprintf(g_health_msg, sizeof g_health_msg, "%lu assets discovered", n);
    if (message_out) *message_out = g_health_msg;
    return n > 0 ? MU_HEALTH_OK : MU_HEALTH_DEGRADED;
}

static mu_status hello_on_event(const mu_event *evt) {
    if (!evt || evt->struct_size < sizeof(mu_event) || !evt->type) return MU_ERR_INVALID_ARGUMENT;
    if (strcmp(evt->type, "asset.discovered") == 0) {
        atomic_fetch_add(&g_discovered, 1);
        if (g_host && g_host->log) g_host->log(g_host->host_ctx, MU_LOG_INFO, "hello: asset discovered");
    }
    return MU_OK;
}

static void hello_shutdown(void) { g_host = NULL; }

static const mu_plugin_api g_api = {
    .struct_size = sizeof(mu_plugin_api),
    .abi_version = MULTIMATE_PLUGIN_ABI_VERSION,
    .flags = 0,
    .plugin_id = "examples.hello-native",
    .version = "0.1.0",
    .capabilities = "asset.read",
    .health = hello_health,
    .on_event = hello_on_event,
    .shutdown = hello_shutdown,
};

MULTIMATE_EXPORT const mu_plugin_api *multimate_plugin_init(const mu_host_api *host) {
    if (!host || host->abi_version != MULTIMATE_PLUGIN_ABI_VERSION || host->struct_size < sizeof(mu_host_api))
        return NULL;
    g_host = host;
    return &g_api;
}
