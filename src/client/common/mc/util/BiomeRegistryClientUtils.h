#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class BaseGameVersion;
class BiomeRegistry;
class FogDefinitionRegistry;
class FogManager;
class ResourcePackManager;
// clang-format on

namespace BiomeRegistryClientUtils {

// functions
// NOLINTBEGIN
MCNAPI void initClientFromPacks(
    ::BiomeRegistry&                                       biomeRegistry,
    ::ResourcePackManager const&                           loader,
    ::Bedrock::NotNullNonOwnerPtr<::FogDefinitionRegistry> fogRegistry,
    ::Bedrock::NotNullNonOwnerPtr<::FogManager>            fogManager,
    ::BaseGameVersion const&                               baseGameVersion
);
// NOLINTEND

// static variables
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::BaseGameVersion const& StopLoadingVanillaBiomesClientJSONs();
#endif
// NOLINTEND

} // namespace BiomeRegistryClientUtils
