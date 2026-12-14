#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class AppPlatform;
namespace Core { class Path; }
namespace Core { template <typename T0> class PathBuffer; }
// clang-format on

namespace ResourcePackPaths {

// functions
// NOLINTBEGIN
MCNAPI ::Core::PathBuffer<::std::string> getPremiumPackPath(::AppPlatform const& platform);

MCNAPI ::Core::PathBuffer<::std::string> getPremiumWorldTemplatePath(::AppPlatform const& platform);

#if !defined(LL_PLAT_S)
MCNAPI ::Core::PathBuffer<::std::string> getCachedBehaviorPacksPath(::AppPlatform& platform);

MCNAPI ::Core::PathBuffer<::std::string> getCachedResourcePacksPath(::AppPlatform& platform);

MCNAPI ::Core::PathBuffer<::std::string> getGlobalResourcePacksPath();

MCNAPI ::Core::PathBuffer<::std::string> getPremiumBehaviorPackPath(::AppPlatform const& platform);

MCNAPI ::Core::PathBuffer<::std::string> getPremiumPersonaPackDevPath(::AppPlatform const& platform);

MCNAPI ::Core::PathBuffer<::std::string> getPremiumPersonaPackPath(::AppPlatform const& platform);

MCNAPI ::Core::PathBuffer<::std::string> getPremiumResourcePackPath(::AppPlatform const& platform);

MCNAPI ::Core::PathBuffer<::std::string> getPremiumSkinPackPath(::AppPlatform const& platform);

MCNAPI ::Core::PathBuffer<::std::string> getTemporaryPremiumBehaviorPacksPath(::AppPlatform& platform);

MCNAPI ::Core::PathBuffer<::std::string> getTemporaryPremiumResourcePacksPath(::AppPlatform& platform);

MCNAPI ::Core::PathBuffer<::std::string> getZippedPackDownloadPath(::AppPlatform& platform);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::Core::PathBuffer<::std::string> getCachedResourcePacksPath();

MCNAPI ::std::vector<::std::string> const& getExpectedFileExtensions();

MCNAPI ::std::vector<::Core::PathBuffer<::std::string>> getLegacyPremiumPersonaPackPaths();

MCNAPI ::std::vector<::Core::PathBuffer<::std::string>> getLegacyPremiumResourcePackPaths();

MCNAPI ::std::vector<::Core::PathBuffer<::std::string>> getLegacyPremiumSkinPackPaths();

MCNAPI ::std::vector<::Core::PathBuffer<::std::string>> getLegacyPremiumWorldTemplatePackPaths();

MCNAPI ::Core::PathBuffer<::std::string> getPremiumBehaviorPackPath();

MCNAPI ::Core::PathBuffer<::std::string> getPremiumPackPath();

MCNAPI ::Core::PathBuffer<::std::string> getPremiumPersonaPackDevPath();

MCNAPI ::Core::PathBuffer<::std::string> getPremiumPersonaPackPath();

MCNAPI ::Core::PathBuffer<::std::string> getPremiumResourcePackPath();

MCNAPI ::Core::PathBuffer<::std::string> getPremiumSkinPackPath();

MCNAPI ::Core::PathBuffer<::std::string> getPremiumWorldTemplatePath();
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::string const& BEHAVIOR_PACK_PATH();

MCNAPI ::std::string const& CUSTOM_SKIN_CACHE_PATH();

MCNAPI ::std::string const& DEVELOPMENT_BEHAVIOR_PACKS_PATH();

MCNAPI ::std::string const& DEVELOPMENT_PERSONA_PACKS_PATH();

MCNAPI ::std::string const& DEVELOPMENT_RESOURCE_PACKS_PATH();

MCNAPI ::std::string const& DEVELOPMENT_SKIN_PACKS_PATH();

MCNAPI ::std::vector<::std::string> const& EXPECTED_EXTENSIONS();

MCNAPI ::Core::PathBuffer<::std::string> const& GLOBAL_RESOURCE_PACKS_FILENAME();

#if !defined(LL_PLAT_A)
MCNAPI ::Core::PathBuffer<::std::string> const& KNOWN_INVALID_PACKS_FILE_NAME();

MCNAPI ::Core::PathBuffer<::std::string> const& KNOWN_VALID_PACKS_FILE_NAME();
#endif

MCNAPI ::Core::Path const& MANIFEST_PATH();

MCNAPI ::Core::Path const& MANIFEST_PATH_OLD();

MCNAPI ::std::string const& RESOURCE_PACKS_PATH();

MCNAPI ::std::string const& SKIN_PACKS_PATH();

MCNAPI ::std::string const& SYSTEM_BEHAVIOR_PACKS_PATH();

MCNAPI ::std::string const& SYSTEM_RESOURCE_PACKS_PATH();

MCNAPI ::Core::PathBuffer<::std::string> const& TEXTURES_LIST_PATH();

MCNAPI ::std::string const& TREATMENT_PACK_PATH();

#if !defined(LL_PLAT_S)
MCNAPI ::std::string const& PERSONA_PACKS_DEV_PATH();

MCNAPI ::std::string const& PERSONA_PACKS_PATH();
#endif
// NOLINTEND

} // namespace ResourcePackPaths
