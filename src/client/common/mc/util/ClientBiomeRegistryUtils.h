#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class BiomeRegistry;
class ClientBiomeMusicUpgradeHelper;
class Experiments;
class FogDefinitionRegistry;
class IMinecraftEventing;
class LinkedAssetValidator;
class ResourcePackManager;
struct DeferredRenderingBiomeRegistry;
// clang-format on

namespace ClientBiomeRegistryUtils {

// functions
// NOLINTBEGIN
MCNAPI void loadClientBiomeFiles(
    ::ResourcePackManager const&                       resourcePackManager,
    ::BiomeRegistry&                                   biomeRegistry,
    ::FogDefinitionRegistry const&                     fogRegistry,
    ::DeferredRenderingBiomeRegistry const&            deferredBiomeRegistry,
    ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> validator,
    ::ClientBiomeMusicUpgradeHelper const&             musicUpgradeHelper,
    ::Experiments const&                               activeExperiments,
    ::IMinecraftEventing&                              eventing
);
// NOLINTEND

} // namespace ClientBiomeRegistryUtils
