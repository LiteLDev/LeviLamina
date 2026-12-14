#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/DirectoryIterationFlags.h"
#include "mc/deps/core/file/FileAccessType.h"
#include "mc/deps/core/file/FileBufferingMode.h"
#include "mc/deps/core/file/FileType.h"
#include "mc/deps/core/file/file_system/FileSystemImpl.h"

// auto generated forward declare list
// clang-format off
namespace Core { class FileImpl; }
namespace Core { class FileOpenMode; }
namespace Core { class FileStorageArea; }
namespace Core { class FlatFileManifestTracker; }
namespace Core { class PathView; }
namespace Core { class Result; }
namespace Core { struct DirectoryIterationItem; }
namespace brstd { template <typename T0, typename T1> class function_ref; }
// clang-format on

namespace Core {

class FileSystem_generic : public ::Core::FileSystemImpl {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Core::Result _openFile(
        ::std::unique_ptr<::Core::FileImpl>& fileOut,
        ::Core::PathView                     filePath,
        ::Core::FileOpenMode                 fileOpenMode,
        ::Core::FileBufferingMode            bufferingMode
    ) /*override*/;

    virtual bool _fileExists(::Core::PathView file) /*override*/;

    virtual ::Core::Result _deleteFile(::Core::PathView filePath) /*override*/;

    virtual ::Core::Result _renameFile(::Core::PathView sourceFilePath, ::Core::PathView targetFilePath) /*override*/;

    virtual ::Core::Result _getFileSize(::Core::PathView filePath, uint64* pSizeOut) /*override*/;

    virtual ::Core::Result _createOneDirectory(::Core::PathView directoryPath) /*override*/;

    virtual ::Core::Result _deleteEmptyDirectory(::Core::PathView directoryPath) /*override*/;

    virtual bool _directoryExists(::Core::PathView directoryPath) /*override*/;

    virtual ::Core::Result
    _renameDirectory(::Core::PathView sourceDirectoryPath, ::Core::PathView targetDirectoryPath) /*override*/;

    virtual ::Core::Result _iterateOverDirectory(
        ::Core::PathView                                                             directoryPath,
        ::Core::DirectoryIterationFlags                                              flags,
        ::brstd::function_ref<::Core::Result(::Core::DirectoryIterationItem const&)> fx
    ) /*override*/;

    virtual bool _fileOrDirectoryExists(::Core::PathView entryPath) /*override*/;

    virtual ::Core::Result _getEntryType(::Core::PathView entryPath, ::Core::FileType& entryType) /*override*/;

    virtual ::Core::Result
    _getLastModificationTime(::Core::PathView entryPath, int64* lastModificationTime) /*override*/;

    virtual ::Core::Result
    _copyTimeAndAccessRights(::Core::PathView sourceEntryPath, ::Core::PathView targetEntryPath) /*override*/;

#if defined(LL_PLAT_A)
    virtual ~FileSystem_generic() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI FileSystem_generic(
        ::Core::FileAccessType                             accessType,
        ::std::shared_ptr<::Core::FileStorageArea>         storageArea,
        ::std::shared_ptr<::Core::FlatFileManifestTracker> manifestTracker
    );

    MCNAPI ::Core::Result _iterateOverDirectory(
        ::Core::PathView                               directoryPath,
        ::Core::DirectoryIterationFlags                flags,
        ::std::vector<::Core::DirectoryIterationItem>& items
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    FileSystem_generic(
        ::Core::FileAccessType                             accessType,
        ::std::shared_ptr<::Core::FileStorageArea>         storageArea,
        ::std::shared_ptr<::Core::FlatFileManifestTracker> manifestTracker
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FileSystem_generic();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::Core::FileAccessType                             accessType,
        ::std::shared_ptr<::Core::FileStorageArea>         storageArea,
        ::std::shared_ptr<::Core::FlatFileManifestTracker> manifestTracker
    );
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::Core::Result $_openFile(
        ::std::unique_ptr<::Core::FileImpl>& fileOut,
        ::Core::PathView                     filePath,
        ::Core::FileOpenMode                 fileOpenMode,
        ::Core::FileBufferingMode            bufferingMode
    );

    MCNAPI bool $_fileExists(::Core::PathView file);

    MCNAPI ::Core::Result $_deleteFile(::Core::PathView filePath);

    MCNAPI ::Core::Result $_renameFile(::Core::PathView sourceFilePath, ::Core::PathView targetFilePath);

    MCNAPI ::Core::Result $_getFileSize(::Core::PathView filePath, uint64* pSizeOut);

    MCNAPI ::Core::Result $_createOneDirectory(::Core::PathView directoryPath);

    MCNAPI ::Core::Result $_deleteEmptyDirectory(::Core::PathView directoryPath);

    MCNAPI bool $_directoryExists(::Core::PathView directoryPath);

    MCNAPI ::Core::Result $_renameDirectory(::Core::PathView sourceDirectoryPath, ::Core::PathView targetDirectoryPath);

    MCNAPI ::Core::Result $_iterateOverDirectory(
        ::Core::PathView                                                             directoryPath,
        ::Core::DirectoryIterationFlags                                              flags,
        ::brstd::function_ref<::Core::Result(::Core::DirectoryIterationItem const&)> fx
    );

    MCNAPI bool $_fileOrDirectoryExists(::Core::PathView entryPath);

    MCNAPI ::Core::Result $_getEntryType(::Core::PathView entryPath, ::Core::FileType& entryType);

    MCNAPI ::Core::Result $_getLastModificationTime(::Core::PathView entryPath, int64* lastModificationTime);

    MCNAPI ::Core::Result $_copyTimeAndAccessRights(::Core::PathView sourceEntryPath, ::Core::PathView targetEntryPath);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace Core
