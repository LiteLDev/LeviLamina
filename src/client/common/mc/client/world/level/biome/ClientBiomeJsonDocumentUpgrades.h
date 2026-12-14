#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/shared_types/v1_21_90/clientbiome/ClientBiomeJsonDocument.h"
#endif

// auto generated forward declare list
// clang-format off
class ClientBiomeMusicUpgradeHelper;
#if defined(LL_PLAT_A)
class HashedString;
#endif
class SemVersion;
class SemVersionConstant;
namespace SharedTypes::v1_21_100 { struct ClientBiomeJsonDocument; }
namespace SharedTypes::v1_21_110 { struct ClientBiomeJsonDocument; }
namespace SharedTypes::v1_21_120 { struct ClientBiomeJsonDocument; }
namespace SharedTypes::v1_21_70 { struct ClientBiomeJsonDocument; }
#if defined(LL_PLAT_C)
namespace SharedTypes::v1_21_90 { struct ClientBiomeJsonDocument; }
#endif
#if defined(LL_PLAT_A)
struct DeferredRenderingBiomeDataDrivingIdentifiers;
#endif
// clang-format on

namespace ClientBiomeJsonDocumentUpgrades {

// functions
// NOLINTBEGIN
MCNAPI void addMissingBiomePrecipitationSettings(
    ::SemVersion const&                                formatVersion,
    ::SharedTypes::v1_21_110::ClientBiomeJsonDocument& clientBiomeJsonDocument
);

MCNAPI void addMissingDryFoliageAppearanceSettings(
    ::SemVersion const&                               formatVersion,
    ::SharedTypes::v1_21_70::ClientBiomeJsonDocument& clientBiomeJsonDocument
);

MCNAPI void addMissingFoliageAppearanceSettings(
    ::SemVersion const&                               formatVersion,
    ::SharedTypes::v1_21_70::ClientBiomeJsonDocument& clientBiomeJsonDocument
);

MCNAPI void addMissingGrassAppearanceSettings(
    ::SemVersion const&                               formatVersion,
    ::SharedTypes::v1_21_70::ClientBiomeJsonDocument& clientBiomeJsonDocument
);

MCNAPI void addMissingGrassShadeSettings(
    ::SemVersion const&                                formatVersion,
    ::SharedTypes::v1_21_100::ClientBiomeJsonDocument& clientBiomeJsonDocument
);

MCNAPI void addMissingMusicSettings(
    ::SemVersion const&                               formatVersion,
    ::SharedTypes::v1_21_90::ClientBiomeJsonDocument& clientBiomeJsonDocument,
    ::ClientBiomeMusicUpgradeHelper const&            musicUpgradehelper
);

MCNAPI void addMissingUnderwaterAmbienceSettings(
    ::SemVersion const&                                formatVersion,
    ::SharedTypes::v1_21_120::ClientBiomeJsonDocument& clientBiomeJsonDocument
);

MCNAPI void addMissingUnderwaterMusicSettings(
    ::SemVersion const&                                formatVersion,
    ::SharedTypes::v1_21_110::ClientBiomeJsonDocument& clientBiomeJsonDocument
);

#if defined(LL_PLAT_A)
MCNAPI void addMissingAtmosphereIdentifierSettings(
    ::SemVersion const&                                                                         formatVersion,
    ::std::unordered_map<::HashedString, ::DeferredRenderingBiomeDataDrivingIdentifiers> const& biomeIdentifierMap,
    ::SharedTypes::v1_21_90::ClientBiomeJsonDocument::ClientBiomeJsonObject&                    clientBiomeJsonObject
);

MCNAPI void addMissingColorGradingIdentifierSettings(
    ::SemVersion const&                                                                         formatVersion,
    ::std::unordered_map<::HashedString, ::DeferredRenderingBiomeDataDrivingIdentifiers> const& biomeIdentifierMap,
    ::SharedTypes::v1_21_90::ClientBiomeJsonDocument::ClientBiomeJsonObject&                    clientBiomeJsonObject
);

MCNAPI void addMissingLightingIdentifierSettings(
    ::SemVersion const&                                                                         formatVersion,
    ::std::unordered_map<::HashedString, ::DeferredRenderingBiomeDataDrivingIdentifiers> const& biomeIdentifierMap,
    ::SharedTypes::v1_21_90::ClientBiomeJsonDocument::ClientBiomeJsonObject&                    clientBiomeJsonObject
);

MCNAPI void addMissingWaterIdentifierSettings(
    ::SemVersion const&                                                                         formatVersion,
    ::std::unordered_map<::HashedString, ::DeferredRenderingBiomeDataDrivingIdentifiers> const& biomeIdentifierMap,
    ::SharedTypes::v1_21_90::ClientBiomeJsonDocument::ClientBiomeJsonObject&                    clientBiomeJsonObject
);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::SemVersionConstant const& ATMOSPHERE_IDENTIFIER_UPGRADE_BEFORE();

MCNAPI ::SemVersionConstant const& COLOR_GRADING_IDENTIFIER_UPGRADE_BEFORE();

MCNAPI ::SemVersionConstant const& DRY_FOLIAGE_UPGRADE_BEFORE();

MCNAPI ::SemVersionConstant const& FOLIAGE_UPGRADE_BEFORE();

MCNAPI ::SemVersionConstant const& GRASS_SHADE_UPGRADE_BEFORE();

MCNAPI ::SemVersionConstant const& GRASS_UPGRADE_BEFORE();

MCNAPI ::SemVersionConstant const& LIGHTING_IDENTIFIER_UPGRADE_BEFORE();

MCNAPI ::SemVersionConstant const& MUSIC_UPGRADE_BEFORE();

MCNAPI ::SemVersionConstant const& PRECIPITATION_COMPONENT_BEFORE();

MCNAPI ::SemVersionConstant const& UNDERWATER_AMBIENT_SOUNDS_COMPONENT_BEFORE();

MCNAPI ::SemVersionConstant const& UNDERWATER_MUSIC_UPGRADE_BEFORE();

MCNAPI ::SemVersionConstant const& WATER_IDENTIFIER_UPGRADE_BEFORE();
// NOLINTEND

} // namespace ClientBiomeJsonDocumentUpgrades
