#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_26_30/biome/BiomeComponents.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

namespace SharedTypes::Beta {

struct BiomeComponents : public ::SharedTypes::v1_26_30::BiomeComponents {
public:
    // BiomeComponents inner types define
#if !defined(LL_PLAT_A)
    using Parent = ::SharedTypes::v1_26_30::BiomeComponents;
#endif

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx, ::std::set<::std::string> const& activeExperiments);
#endif
    // NOLINTEND
};

} // namespace SharedTypes::Beta
