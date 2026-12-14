#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BedrockLoadContext;
class SemVersion;
namespace cereal { struct ReflectionCtx; }
struct PackLoadInfo;
#endif
// clang-format on

namespace ItemLoaderTraits {

struct Legacy {
public:
    // Legacy inner types define
#if defined(LL_PLAT_A)
    using LegacyParseArgs = ::std::
        tuple<bool, ::SemVersion, ::BedrockLoadContext const*, ::PackLoadInfo const*, ::cereal::ReflectionCtx const*>;
#endif
};

} // namespace ItemLoaderTraits
