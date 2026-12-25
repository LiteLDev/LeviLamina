#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/ZipResult.h"
#include "mc/util/UnzipResult.h"

// auto generated forward declare list
// clang-format off
namespace Core { class PathView; }
namespace Core { template <typename T0, uint64 T1> class BasicStackString; }
namespace Core { template <typename T0> class PathBuffer; }
namespace Core::ZipUtils { class UnzipSettings; }
namespace Core::ZipUtils { class ZipProgress; }
namespace Core::ZipUtils { class ZipSettings; }
// clang-format on

namespace Core::ZipUtils {

// functions
// NOLINTBEGIN
MCNAPI ::Core::PathBuffer<::Core::BasicStackString<char, 1024>> _zipEncodedPathToUTF8(::Core::PathView path);

MCNAPI bool getFilenames(
    ::Core::PathView                                  zipPath,
    ::std::vector<::Core::PathBuffer<::std::string>>& result,
    ::Core::ZipUtils::UnzipSettings const&            unzipSettings
);

MCNAPI ::Core::ZipUtils::UnzipResult unzipInTransaction(
    ::Core::PathView                       zipInputPath,
    ::Core::PathView                       outputFolderPath,
    ::Core::ZipUtils::ZipProgress&         progress,
    bool                                   useLowMemMode,
    ::Core::ZipUtils::UnzipSettings const& unzipSettings
);

MCNAPI ::Core::ZipUtils::ZipResult
zip(::Core::PathView                     inputPathIn,
    ::Core::PathView                     zipOutputPath,
    ::Core::ZipUtils::ZipProgress&       progress,
    bool                                 useLowMemMode,
    ::Core::ZipUtils::ZipSettings const& zipSettings);

#if !defined(LL_PLAT_S)
MCNAPI ::std::string readAssetFileZipped_DEPRECATED(::Core::PathView zippedFolder, ::Core::PathView filename);

MCNAPI ::Core::ZipUtils::ZipResult
zip(::std::vector<::Core::PathBuffer<::std::string>> const& filesToZip,
    ::Core::PathView                                        zipOutputPath,
    ::Core::ZipUtils::ZipProgress&                          progress,
    bool                                                    useLowMemMode,
    ::std::function<::std::string(::Core::PathView)>        overrideNameCallback,
    ::Core::ZipUtils::ZipSettings const&                    zipSettings);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::Core::ZipUtils::UnzipResult getTranslatedUnzipResult(int inputResult);

MCNAPI ::std::error_code make_error_code(::Core::ZipUtils::UnzipResult e);

MCNAPI ::Core::ZipUtils::ZipResult getTranslatedZipResult(int inputResult);

MCNAPI ::std::error_code make_error_code(::Core::ZipUtils::ZipResult e);
#endif
// NOLINTEND

} // namespace Core::ZipUtils
