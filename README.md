<div align="center">

<img src=".github/assets/banner.svg" alt="M-Ultimate Eye of God — PLUGINS" width="100%">

<img alt="status: v0.1-dev" src="https://img.shields.io/badge/status-v0.1--dev-00ff9c?style=for-the-badge&labelColor=0a0e14"> <img alt="licence: Apache-2.0" src="https://img.shields.io/badge/licence-Apache--2.0-5fafff?style=for-the-badge&labelColor=0a0e14"> <img alt="lang: C" src="https://img.shields.io/badge/lang-C-30363d?style=for-the-badge&labelColor=0a0e14&logo=c&logoColor=white"> <img alt="lang: WASM" src="https://img.shields.io/badge/lang-WASM-30363d?style=for-the-badge&labelColor=0a0e14&logo=webassembly&logoColor=white"> <a href="https://github.com/M-ultimate/multimate-plugins-community/actions"><img alt="ci" src="https://img.shields.io/github/actions/workflow/status/M-ultimate/multimate-plugins-community/ci.yml?branch=main&style=for-the-badge&labelColor=0a0e14&label=ci"></a>

</div>

# multimate-plugins-community

multimate-plugins-community collects plugins maintained by the community and the core team, each with a manifest validated in CI, a declared risk level (0 = WASM read-only … 5 = native) and tests. examples/hello-native shows the C ABI loaded through dlopen.

- [Homepage](https://github.com/M-ultimate) | [Source Code Repository](https://github.com/M-ultimate/multimate-plugins-community) | [Documentation](https://github.com/M-ultimate/multimate-docs) | [Issues](https://github.com/M-ultimate/multimate-plugins-community/issues) | [Edit this page](https://github.com/M-ultimate/multimate-docs/blob/main/tools/readme_kit.py)

## Packages & Binaries

- [hello-native](#hello-native)
  - [host_test](#host_test)

---

## hello-native

Example native plugin (C ABI, risk level 5) and its dlopen host test.

**Installed size:** `16 KB`  
**How to install:**

```bash
git clone https://github.com/M-ultimate/multimate-contracts
git clone https://github.com/M-ultimate/multimate-plugins-community
make -C multimate-plugins-community/examples/hello-native
```

<details>
<summary><b>Dependencies:</b></summary>

- libc6
- gcc
- make
- multimate-contracts (include/multimate_plugin.h)

</details>

### host_test

Loads libhello.so, refuses a wrong ABI, delivers an event and reads health.

```console
root@kali:~# make -C examples/hello-native test
plugin examples.hello-native 0.1.0: 1 assets discovered
```

---

## Ecosystem

| | repository | role |
|---|---|---|
| 🟢 | [`multimate-contracts`](https://github.com/M-ultimate/multimate-contracts) | Single source of truth for every interface |
| 🟢 | [`multimate-core`](https://github.com/M-ultimate/multimate-core) | Control plane: PKI, mTLS, RBAC, hash-chained audit |
| 🟢 | [`multimate-agent`](https://github.com/M-ultimate/multimate-agent) | Zero-shell Linux agent over mutual TLS |
| 🟢 | [`multimate-collector`](https://github.com/M-ultimate/multimate-collector) | Agentless SNMPv3, Syslog and LLDP collection |
| 🟢 | [`multimate-console`](https://github.com/M-ultimate/multimate-console) | Web command center |
| 🟢 | [`multimate-cli`](https://github.com/M-ultimate/multimate-cli) | Command line for operators |
| 🟢 | [`multimate-plugin-sdk`](https://github.com/M-ultimate/multimate-plugin-sdk) | Build, sign and verify plugins |
| ◀ | [`multimate-plugins-community`](https://github.com/M-ultimate/multimate-plugins-community) | Community plugins and examples |
| 🟢 | [`multimate-docs`](https://github.com/M-ultimate/multimate-docs) | Specification, decisions, diagrams |
| 🟢 | [`multimate-deployment`](https://github.com/M-ultimate/multimate-deployment) | Install, lab and end-to-end test |

## Responsible use

> [!WARNING]
> M-Ultimate Eye of God is a **governance and administration platform for infrastructure you own or are explicitly authorised to manage**. Discovery only targets declared ranges; every action is authenticated, approved and recorded in a hash-chained audit log. Using it against systems without authorisation is illegal and outside the scope of this project.

## Contributing

```text
[1] read CONTRIBUTING.md        [2] make check must pass
[3] sign the CLA (bot asks)    [4] vulnerabilities → SECURITY.md, never public issues
```

<div align="center"><sub><code>M-ULTIMATE // EYE OF GOD</code> · Apache-2.0 · <a href="https://github.com/M-ultimate">github.com/M-ultimate</a></sub></div>
