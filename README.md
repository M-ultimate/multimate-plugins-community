<div align="center">

<img src=".github/assets/banner.svg" alt="M-Ultimate Eye of God — PLUGINS" width="100%">

<img alt="status v0.1-dev" src="https://img.shields.io/badge/status-v0.1--dev-00ff9c?style=for-the-badge&labelColor=0a0e14"> <img alt="licence Apache--2.0" src="https://img.shields.io/badge/licence-Apache--2.0-5fafff?style=for-the-badge&labelColor=0a0e14"> <img alt="lang C" src="https://img.shields.io/badge/lang-C-30363d?style=for-the-badge&labelColor=0a0e14&logo=c&logoColor=white"> <img alt="lang WASM" src="https://img.shields.io/badge/lang-WASM-30363d?style=for-the-badge&labelColor=0a0e14&logo=webassembly&logoColor=white"> <a href="https://github.com/M-ultimate/multimate-plugins-community/actions"><img alt="CI" src="https://img.shields.io/github/actions/workflow/status/M-ultimate/multimate-plugins-community/ci.yml?branch=main&style=for-the-badge&labelColor=0a0e14&label=ci"></a>

**`multimate-plugins-community`** · Community plugins and examples

</div>

---

```console
┌──(root㉿eog)-[~/multimate-plugins-community]
└─# make -C examples/hello-native test
[*] dlopen ./libhello.so
[+] ABI v1 accepted, wrong ABI refused
[+] plugin examples.hello-native 0.1.0: 1 assets discovered
```

## ⟦ about ⟧

Plugins maintained by the community and the core team, each with a declared risk level.

## ⟦ features ⟧

| | |
|---|---|
| **`Categories`** | network, endpoint, cloud, monitoring, ticketing, visualization |
| **`Manifest`** | Every manifest validated in CI with multimate-plugin |
| **`Risk`** | 0 = WASM read-only … 5 = native C ABI |
| **`Example`** | `examples/hello-native`: C ABI loaded through dlopen |

## ⟦ install ⟧

```bash
git clone https://github.com/M-ultimate/multimate-contracts
git clone https://github.com/M-ultimate/multimate-plugins-community
```

## ⟦ usage ⟧

**[+]** Build and test the C example

```bash
make -C examples/hello-native test
```

## ⟦ layout ⟧

```text
network/ endpoint/ cloud/ monitoring/ ticketing/ visualization/
examples/hello-native/
```

> [!NOTE]
> Production plugins should be WASM; native plugins are accepted here only as examples.

## ⟦ ecosystem ⟧

| repo | role | |
|---|---|---|
| 🟢 [`multimate-contracts`](https://github.com/M-ultimate/multimate-contracts) | Single source of truth for every interface |  |
| 🟢 [`multimate-core`](https://github.com/M-ultimate/multimate-core) | Control plane: PKI, mTLS, RBAC, hash-chained audit |  |
| 🟢 [`multimate-agent`](https://github.com/M-ultimate/multimate-agent) | Zero-shell Linux agent over mutual TLS |  |
| 🟢 [`multimate-collector`](https://github.com/M-ultimate/multimate-collector) | Agentless SNMPv3, Syslog and LLDP collection |  |
| 🟢 [`multimate-console`](https://github.com/M-ultimate/multimate-console) | Web command center |  |
| 🟢 [`multimate-cli`](https://github.com/M-ultimate/multimate-cli) | Command line for operators |  |
| 🟢 [`multimate-plugin-sdk`](https://github.com/M-ultimate/multimate-plugin-sdk) | Build, sign and verify plugins |  |
| 🟢 [`multimate-plugins-community`](https://github.com/M-ultimate/multimate-plugins-community) | Community plugins and examples |  ◀ you are here |
| 🟢 [`multimate-docs`](https://github.com/M-ultimate/multimate-docs) | Specification, decisions, diagrams |  |
| 🟢 [`multimate-deployment`](https://github.com/M-ultimate/multimate-deployment) | Install, lab and end-to-end test |  |

## ⟦ responsible use ⟧

> [!WARNING]
> M-Ultimate Eye of God is a **governance and administration platform for infrastructure you own or are explicitly authorised to manage**. Discovery only targets declared ranges, every action is authenticated, approved and recorded in a hash-chained audit log. Using it against systems without authorisation is illegal and outside the scope of this project.

## ⟦ contribute ⟧

```text
[1] read CONTRIBUTING.md        [2] make check must pass
[3] sign the CLA (bot asks)    [4] security issues → SECURITY.md, never public issues
```

<div align="center">

<sub><code>M-ULTIMATE // EYE OF GOD</code> · Apache-2.0 · <a href="https://github.com/M-ultimate">github.com/M-ultimate</a></sub>

</div>
