#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/deps/core/file/DirectoryIterationFlags.h"
#include "mc/deps/core/file/FileBufferingMode.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace Core { class FileImpl; }
namespace Core { class FileOpenMode; }
#endif
namespace Core { class FileSystemImpl; }
namespace Core { class FlatFileManifestTracker; }
namespace Core { class FlatFileSearchResult; }
namespace Core { class PathView; }
namespace Core { class Result; }
#if !defined(LL_PLAT_A)
namespace Core { struct DirectoryIterationItem; }
namespace Core { struct ExcludedPath; }
#endif
namespace Core { template <typename T0> class PathBuffer; }
#if !defined(LL_PLAT_A)
namespace brstd { template <typename T0, typename T1> class function_ref; }
#endif
// clang-format on

namespace Core {

class FlatFileSystemImpl {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk15fa79;
    ::ll::UntypedStorage<8, 16> mUnkf7d34c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Core::FlatFileSearchResult
    _findFileOrDirectoryEntry(::Core::PathView filePath, ::Core::PathView manifestPath, bool skipDeleted);

    MCNAPI ::Core::Result _getSeekPositionAndSize(
        ::Core::PathView filePath,
        ::Core::PathView manifestPath,
        uint64&          seekPositionOut,
        uint64&          fileSizeOut
    );

#if !defined(LL_PLAT_A)
    MCNAPI ::Core::Result copyFlatFile(
        ::Core::PathView                           sourceDirectoryPath,
        ::Core::PathView                           targetDirectoryPath,
        ::std::vector<::Core::ExcludedPath> const& excludedDirectories,
        ::std::vector<::Core::ExcludedPath> const& excludedFiles
    );

    MCNAPI ::Core::Result createFlatFile(::Core::PathView sourceDirectoryPath, ::Core::PathView targetDirectoryPath);

    MCNAPI ::Core::Result deleteFileOrDirectory(
        ::Core::PathView fileOrDirectoryPath,
        ::Core::PathView manifestPath,
        bool             directoryDeleteEnabled,
        bool             deleteRecursively
    );

    MCNAPI bool fileOrDirectoryExists(::Core::PathView path, ::Core::PathView manifestPath);
#endif

    MCNAPI bool isDirectoryPathAFlatFile(::Core::PathView directoryPath);

#if !defined(LL_PLAT_A)
    MCNAPI ::Core::Result iterateOverDirectory(
        ::Core::PathView                                                             directoryPath,
        ::Core::PathView                                                             manifestPath,
        ::Core::DirectoryIterationFlags                                              flags,
        ::brstd::function_ref<::Core::Result(::Core::DirectoryIterationItem const&)> callbackFunction
    );

    MCNAPI ::Core::Result openFlatFile(
        ::std::unique_ptr<::Core::FileImpl>& fileOut,
        ::Core::PathView                     filePath,
        ::Core::PathView                     manifestPath,
        ::Core::FileOpenMode                 openMode,
        ::Core::FileBufferingMode            fileBufferingMode
    );
#endif

    MCNAPI bool shouldAccessFlatFile(
        ::Core::PathView                   path,
        ::Core::PathBuffer<::std::string>& manifestFilePath,
        bool                               shouldIncludeParentDir
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FlatFileSystemImpl(::Core::FileSystemImpl&, ::std::shared_ptr<::Core::FlatFileManifestTracker>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FlatFileSystemImpl& operator=(FlatFileSystemImpl const&);
    FlatFileSystemImpl();
    // NOLINTEND
};

} // namespace Core
