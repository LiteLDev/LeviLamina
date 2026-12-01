# AGENTS.md

LeviLamina is a Minecraft Bedrock Dedicated Server / Client mod loader written in C++20 (with some
C++23 features enabled), built with xmake and clang-cl on Windows x64.

## Repository layout

| Path          | What it is                                                             |
| ------------- | ---------------------------------------------------------------------- |
| `src/ll/api`  | Public, exported API for mod developers. Changes here are breaking.    |
| `src/ll/core` | Internal loader implementation, not visible to mods.                   |
| `src/mc`      | Bedrock headers, mostly generated, shared by server and client.        |
| `src-server`  | Server-only code, compiled when `target_type=server`.                  |
| `src-client`  | Client-only code, compiled when `target_type=client`.                  |
| `src-test`    | GTest suites split into `common/`, `server/`, `client/`.               |
| `scripts`     | `format_all.py`, `coverage_report.py`, `validate_release.py`.          |
| `docs/main`   | Docs site (levimc-kit); pages in `contents/`, as `*.md` + `*.zh.md`.   |
| `docs/api`    | Doxygen config for the API reference at `/LeviLamina/api/`.            |

## Editing `src/mc` (and `mc/` under src-server/src-client)

These headers are produced by the external tool, but they are not off-limits.
The generator **merges** with what is already there, so hand-written
additions survive regeneration as long as they follow the convention.

Generated regions are fenced and belong to the tool:

- `// auto generated inclusion list` and `// auto generated forward declare list`
- anything between `// NOLINTBEGIN` and `// NOLINTEND`
- declarations marked `MCAPI`, `MCFOLD`, `MCTAPI`, `MCNAPI`
- `::ll::TypedStorage<...>` member layouts

The `// prevent constructor by default` block is merged too: turning its declarations into
`= default` or `= delete` survives regeneration.

Hand-written code goes *outside* those fences and is marked with LeviLamina's own export macros:
`LLNDAPI` for functions with a return value worth checking, `LLAPI` otherwise. A typical addition
sits in its own `public:` section above the generated `// member variables` block:

```cpp
    LLNDAPI Inventory& getInventory() const;
    LLNDAPI static Player* tryGetFromEntity(::EntityContext& entity, bool includeRemoved);
    LLAPI void setSelectedItem(ItemStack const& item) const;
```

Definitions live in a sibling `.cpp` next to the header, never inline in the header, since these
headers are shipped to mods.

The general rule for anything hand-written in these headers: keep it in its own block, separated by
a blank line, and never interleaved into a generated list. That applies to includes, forward
declarations, and declarations alike. Manual `#include`s go at the very top, above
`// auto generated inclusion list`, with `mc/_HeaderOutputPredefine.h` first. Manual forward
declarations sit in a block of their own, outside the generated declare list and its
`// clang-format off` / `on` fence. Never add to or reorder the generated lists themselves.

`mc/_HeaderOutputPredefine.h` already pulls in the standard library, so headers under `mc/` do not
include `<...>` standard headers themselves.

```cpp
#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/world/inventory/EnderChestContainer.h"   // manual

// auto generated inclusion list
#include "mc/common/SubClientId.h"

// auto generated forward declare list
// clang-format off
class AABB;
// clang-format on

class Inventory;                                      // manual
```

`MCNAPI` marks symbols that are deliberately unavailable. Do not call them and do not strip the
deprecation attribute; new requests go to
[mcapi-requests](https://github.com/LiteLDev/mcapi-requests/issues/new).

Header regeneration lands through the `header` branch as `chore: update headers ...` merges. Keep
functional changes out of those commits.

## Build and test

xmake configuration is sticky, so reconfigure whenever you switch target or toggle tests.

```powershell
xmake f -a x64 -m debug -p windows -y --target_type=server --tests=y
xmake
```

`--target_type` is `server` (default) or `client`; only `server` builds on Linux. `--tests=y` pulls
in gtest, compiles `src-test`, and regenerates the `include_all.cpp` files before each build. They
are truncated again afterwards, so leave those diffs alone.

CI runs the full matrix of server/client x debug/release x tests on/off, and warnings matter: the
Windows build uses `/W4` with several warnings promoted. A change to a public header should compile
under both target types, since `src-client` and `src-server` are never built together.

## Style

Run `python scripts/format_all.py` after touching C++ files; it applies `.clang-format` across
`src`, `src-server`, `src-client`, and `src-test`. Sources use CRLF (normalized via
`.gitattributes`); `CHANGELOG.md` stays LF.

Naming follows `docs/main/contents/maintainer_guides/cpp_style_guide.md`:

- directories `snake_case`, files and types `PascalCase`, namespaces lowercase
- functions and locals `camelCase`, constants `PascalCase`, macros `UPPER_SNAKE_CASE`
- non-public data members Hungarian `mMember`, public ones plain `camelCase`

Code explains itself: do not add explanatory or Doxygen comments, choose clear names instead, and
put usage explanations and tutorials in `docs/main/contents`.

Do not use anonymous namespaces. Give file-local functions and variables `static`, and put helper
classes in the file's named namespace.

Do not use `std::map`, `std::set`, `std::unordered_map` or `std::unordered_set`; use the aliases in
`ll/api/base/Containers.h` (`DenseMap`, `SmallDenseSet`, `OrderedMap`, `StringMap`,
`ConcurrentDenseMap`, ...).

Prefer `Expected<T>` for recoverable errors over exceptions; the Windows build sets
`set_exceptions("none")` in xmake.

Do not use raw pointers outside the lowest-level data structures (containers, allocators, the
`TypedStorage`/memory layer). Express ownership with `std::unique_ptr`/`std::shared_ptr`, non-owning
observation of a shared object with `std::weak_ptr`, and an optional reference with `optional_ref`.
Bedrock signatures that take or return raw pointers are wrapped at the call site.

Errors and log messages that reach users are translated. Build errors with
`makeI18nStringError<"...">(args...)` and log with `"..."_tr(args...)`; outside `src-test`, do not
construct errors from raw strings with `makeStringError`. Keep the format string a literal so the
i18n collector can extract it.

Do not pin Bedrock layouts with `static_assert` on `sizeof`, `alignof` or `offsetof`, in sources or
tests. Layouts change with every game version and the asserts cannot follow.

## Changelog and commits

Add user-visible changes to the `## [Unreleased]` section of `CHANGELOG.md` under Keep a Changelog
headings (`Added`, `Changed`, `Fixed`, `Removed`). Skip it for header regeneration and internal
churn.

Commits use Conventional Commits: `feat:`, `fix:`, `chore:`, `refactor:`, with `chore(deps):` for
dependency bumps. Versions come from git tags at build time, so do not hand-edit generated version
output or bump versions manually.

## Docs

Documentation in `docs/main/contents` is bilingual. When you change an English page, update its
`.zh.md` sibling in the same pass, and register new pages in the `nav` of `docs/main/docs.config.ts`
(with their Chinese label in `navTranslations.zh` when the entry is titled).

The site is built with levimc-kit (Vite + React, statically prerendered), which lives in
LiteLDev/levimc.org (`kit/`) and is published at https://levimc.org/kit/v2/: `npm ci` fetches it into
`docs/main/kit/` (git-ignored; `npm run kit` refreshes it, `kit/.vendored` records the build, and
`LEVIMC_KIT_SOURCE=<path to a levimc.org checkout>/kit npm run kit` tries unpublished kit changes). Never
edit `kit/`: the LeviMC bar, footer, docs engine and Doxygen header/footer are changed in levimc.org, and
this site picks them up with its next build (levimc.org triggers it, and an hourly check catches up).
Markdown follows MkDocs /
Python-Markdown conventions (4-space list nesting, `!!! note` admonitions, `=== "Tab"` tabs) and links
use relative `.md` paths. From `docs/main` (Node 24):

```sh
npm ci
npm run typecheck   # tsc over docs.config.ts and the kit
npm run build       # → dist/; prints unresolved links and missing anchors
npm run preview     # http://127.0.0.1:4173/LeviLamina/ with GitHub Pages semantics
npm run linkcheck   # internal links, anchors and redirects of dist/ (`-- --external` checks external URLs)
npm run dev         # dev server with hot reload
```

The Doxygen reference (`docs/api/Doxyfile`, run from the repository root after `npm ci` in `docs/main`)
uses the kit's header, footer and stylesheets from `docs/main/kit/static/`; CI merges it into the site
under `api/`.
