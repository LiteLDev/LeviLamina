#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_C)
#include "mc/deps/core/utility/NonOwnerPointer.h"
#endif
#include "mc/deps/shared_types/v1_21_130/clientbiome/ClientBiomeJsonDocument.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_C)
class BiomeRegistry;
class ClientBiomeMusicUpgradeHelper;
class LinkedAssetValidator;
namespace Core { class Path; }
namespace SharedTypes::v1_21_100 { struct ClientBiomeJsonDocument; }
namespace SharedTypes::v1_21_110 { struct ClientBiomeJsonDocument; }
#endif
namespace SharedTypes::v1_21_120 { struct ClientBiomeJsonDocument; }
#if defined(LL_PLAT_C)
namespace SharedTypes::v1_21_70 { struct ClientBiomeJsonDocument; }
namespace SharedTypes::v1_21_90 { struct ClientBiomeJsonDocument; }
namespace cereal { struct ReflectionCtx; }
struct DeferredRenderingBiomeRegistry;
#endif
// clang-format on

namespace ClientBiomeLegacyUpgrader {

// functions
// NOLINTBEGIN
MCNAPI ::SharedTypes::v1_21_130::ClientBiomeJsonDocument::ClientBiomeJsonObject
upgradeBiomeLegacyTo1_21_130(::SharedTypes::v1_21_120::ClientBiomeJsonDocument oldDocument);

#if defined(LL_PLAT_C)
MCNAPI ::SharedTypes::v1_21_100::ClientBiomeJsonDocument upgradeClientBiomeLegacyTo100(
    ::SharedTypes::v1_21_90::ClientBiomeJsonDocument&& oldDocument,
    ::Core::Path const&                                filenameWithExtension,
    ::cereal::ReflectionCtx&                           ctx,
    ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> validator,
    ::BiomeRegistry const&                             biomeRegistry,
    ::DeferredRenderingBiomeRegistry const&            deferredBiomeRegistry,
    ::ClientBiomeMusicUpgradeHelper const&             musicUpgradeHelper
);

MCNAPI ::SharedTypes::v1_21_110::ClientBiomeJsonDocument upgradeClientBiomeLegacyTo110(
    ::SharedTypes::v1_21_100::ClientBiomeJsonDocument&& oldDocument,
    ::Core::Path const&                                 filenameWithExtension,
    ::cereal::ReflectionCtx&                            ctx,
    ::Bedrock::NonOwnerPointer<::LinkedAssetValidator>  validator,
    ::BiomeRegistry const&                              biomeRegistry,
    ::DeferredRenderingBiomeRegistry const&             deferredBiomeRegistry,
    ::ClientBiomeMusicUpgradeHelper const&              musicUpgradeHelper
);

MCNAPI ::SharedTypes::v1_21_120::ClientBiomeJsonDocument upgradeClientBiomeLegacyTo120(
    ::SharedTypes::v1_21_110::ClientBiomeJsonDocument&& oldDocument,
    ::Core::Path const&                                 filenameWithExtension,
    ::cereal::ReflectionCtx&                            ctx,
    ::Bedrock::NonOwnerPointer<::LinkedAssetValidator>  validator,
    ::BiomeRegistry const&                              biomeRegistry,
    ::DeferredRenderingBiomeRegistry const&             deferredBiomeRegistry,
    ::ClientBiomeMusicUpgradeHelper const&              musicUpgradeHelper
);

MCNAPI ::SharedTypes::v1_21_90::ClientBiomeJsonDocument upgradeClientBiomeLegacyTo90(
    ::SharedTypes::v1_21_70::ClientBiomeJsonDocument&& oldDocument,
    ::Core::Path const&                                filenameWithExtension,
    ::cereal::ReflectionCtx&                           ctx,
    ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> validator,
    ::BiomeRegistry const&                             biomeRegistry,
    ::DeferredRenderingBiomeRegistry const&            deferredBiomeRegistry,
    ::ClientBiomeMusicUpgradeHelper const&             musicUpgradeHelper
);
#endif
// NOLINTEND

} // namespace ClientBiomeLegacyUpgrader
