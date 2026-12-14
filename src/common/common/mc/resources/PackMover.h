#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class AppPlatform;
#endif
#if defined(LL_PLAT_A)
class PackManifest;
#endif
#if !defined(LL_PLAT_S)
class ResourceLocation;
class TaskGroup;
namespace Core { class Path; }
namespace Core::ZipUtils { class IZipUtility; }
namespace Core::ZipUtils { struct ZipProgressList; }
#endif
// clang-format on

class PackMover {
public:
    // PackMover inner types define
    using PackMoverCallback = ::std::function<void(bool)>;

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void copyPack(
        ::AppPlatform&                       appPlatform,
        ::TaskGroup&                         taskGroup,
        ::Core::ZipUtils::IZipUtility const& zipUtility,
        ::ResourceLocation const&            srcLocation,
        bool                                 srcPackIsZipped,
        ::Core::Path const&                  destPath,
        bool                                 zipDestination,
        ::std::vector<::std::string> const&  excludeDirs,
        ::Core::ZipUtils::ZipProgressList*   progressList,
        ::std::function<void(bool)>          callback,
        bool                                 unzipAsFlatFile,
        bool                                 unzipInTransaction
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void copyPack(
        ::TaskGroup&                        taskGroup,
        ::PackManifest const&               srcPack,
        ::Core::Path const&                 destPath,
        bool                                zipDestination,
        ::std::vector<::std::string> const& excludeDirs,
        ::Core::ZipUtils::ZipProgressList&  progressList,
        ::std::function<void(bool)>         callback,
        bool                                unzipAsFlatFile,
        bool                                unzipInTransaction
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI static void copyPack(
        ::TaskGroup&                        taskGroup,
        ::ResourceLocation const&           srcLocation,
        bool                                srcPackIsZipped,
        ::Core::Path const&                 destPath,
        bool                                zipDestination,
        ::std::vector<::std::string> const& excludeDirs,
        ::Core::ZipUtils::ZipProgressList*  progressList,
        ::std::function<void(bool)>         callback,
        bool                                unzipAsFlatFile,
        bool                                unzipInTransaction
    );
#endif
    // NOLINTEND
};
