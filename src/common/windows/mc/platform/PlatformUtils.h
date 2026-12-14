#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Core { template <typename T0> class PathBuffer; }
// clang-format on

namespace Bedrock::PlatformUtils {

// functions
// NOLINTBEGIN
MCNAPI ::Core::PathBuffer<::std::string> const& getExternalStoragePath();

MCNAPI ::std::string const& getPackageFamilyName();

MCNAPI void initializeDeviceIdForDev(::std::string& deviceId, bool isAnonymous);

MCNAPI void setAppDataFolderName(::std::string_view folderName);

#if defined(LL_PLAT_C)
MCNAPI ::Core::PathBuffer<::std::string> getUWPInstallationPath();
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::string_view const& LOCAL_APP_DATA_DISPLAY_SEGMENT();

MCNAPI ::std::string_view const& USER_PROFILE_DISPLAY_SEGMENT();
// NOLINTEND

} // namespace Bedrock::PlatformUtils
