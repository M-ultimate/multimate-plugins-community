# multimate-plugins-community

Plugins for **M-Ultimate Eye of God** maintained by the community and the core team.

```
network/  endpoint/  cloud/  monitoring/  ticketing/  visualization/  examples/
```

Every plugin directory must contain:

- `manifest.json` valid against `multimate-contracts/schemas/plugin-manifest.v1.json`
  (checked by CI with `multimate-plugin validate`);
- its permissions, compatibility range and **risk level** (0 = WASM read-only … 5 = native);
- tests, a README, its licence, its rollback behaviour and maintenance status.

Native plugins (C ABI, risk 5) are accepted only as examples here; production plugins should be
WASM. `examples/hello-native` shows the C ABI loaded through `dlopen`:

```bash
git clone https://github.com/M-ultimate/multimate-contracts ../multimate-contracts
make -C examples/hello-native test
```

Licence: Apache-2.0 unless a plugin states otherwise.
