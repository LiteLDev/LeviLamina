#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Core { class Path; }
namespace Core { class Result; }
// clang-format on

namespace SaveDataUtil {

// functions
// NOLINTBEGIN
MCNAPI ::Core::Result setLevelSaveDataThumbnail(::Core::Path const& levelPath, ::Core::Path const& screenshotFilePath);

#if defined(LL_PLAT_A)
MCNAPI uint64 getNonLevelSaveDataStorage();
#endif
// NOLINTEND

} // namespace SaveDataUtil
