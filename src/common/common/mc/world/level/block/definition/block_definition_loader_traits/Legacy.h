#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BlockDefinitionGroup;
class PackLoadContext;
namespace Core { template <typename T0> class PathBuffer; }
#endif
// clang-format on

namespace BlockDefinitionLoaderTraits {

struct Legacy {
public:
    // Legacy inner types define
#if defined(LL_PLAT_A)
    using LegacyParseArgs = ::std::
        tuple<::BlockDefinitionGroup*, ::Core::PathBuffer<::std::string> const*, ::std::string, ::PackLoadContext*>;
#endif
};

} // namespace BlockDefinitionLoaderTraits
