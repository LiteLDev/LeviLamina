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
namespace Core { class MemoryFileSystemEntryFile; }
namespace Core { class PathView; }
namespace Core { class Result; }
namespace Core { struct DirectoryIterationItem; }
namespace Core { struct MemoryFileSystemData; }
namespace brstd { template <typename T0, typename T1> class function_ref; }
// clang-format on

namespace Core {

class MemoryFileSystem : public ::Core::FileSystemImpl {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>                                       mUnkbcd52a;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk4f5b87;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Core::Result _openFile(
        ::std::unique_ptr<::Core::FileImpl>&,
        ::Core::PathView,
        ::Core::FileOpenMode,
        ::Core::FileBufferingMode
    ) /*override*/;

    virtual bool _fileExists(::Core::PathView) /*override*/;

    virtual ::Core::Result _deleteFile(::Core::PathView) /*override*/;

    virtual ::Core::Result _getFileSize(::Core::PathView, uint64*) /*override*/;

    virtual ::Core::Result _renameFile(::Core::PathView, ::Core::PathView) /*override*/;

    virtual ::Core::Result _createEmptyFile(::Core::PathView fileName) /*override*/;

    virtual ::Core::Result _createOneDirectory(::Core::PathView) /*override*/;

    virtual bool _directoryExists(::Core::PathView) /*override*/;

    virtual ::Core::Result _deleteEmptyDirectory(::Core::PathView) /*override*/;

    virtual ::Core::Result _deleteDirectoryAndContentsRecursively(::Core::PathView directoryPath) /*override*/;

    virtual ::Core::Result _deleteDirectoryContentsRecursively(::Core::PathView directoryPath) /*override*/;

    virtual ::Core::Result _renameDirectory(::Core::PathView, ::Core::PathView) /*override*/;

    virtual ::Core::Result _iterateOverDirectory(
        ::Core::PathView,
        ::Core::DirectoryIterationFlags,
        ::brstd::function_ref<::Core::Result(::Core::DirectoryIterationItem const&)>
    ) /*override*/;

    virtual bool _fileOrDirectoryExists(::Core::PathView) /*override*/;

    virtual ::Core::Result _getLastModificationTime(::Core::PathView, int64*) /*override*/;

    virtual ::Core::Result _copyTimeAndAccessRights(::Core::PathView, ::Core::PathView) /*override*/;

    virtual ::Core::Result _getEntryType(::Core::PathView, ::Core::FileType&) /*override*/;

    virtual void _initializeInternal() /*override*/;

    virtual ::Core::Result _writeOperation(
        ::Core::PathView,
        ::Core::Result&&,
        ::std::function<void(::Core::FileStorageArea*)>,
        uint64
    ) /*override*/;

    virtual ::std::unique_ptr<::Core::FileImpl>
    _createMemoryFileHandle(::Core::MemoryFileSystemEntryFile*, ::Core::FileOpenMode, uint64);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MemoryFileSystem(
        ::std::shared_ptr<::Core::MemoryFileSystemData>,
        ::Core::FileAccessType,
        ::std::shared_ptr<::Core::FileStorageArea>,
        ::std::function<int64()>,
        ::std::shared_ptr<::Core::FlatFileManifestTracker>
    );

    MemoryFileSystem(
        ::Core::FileAccessType,
        ::std::shared_ptr<::Core::FileStorageArea>,
        ::std::function<int64()>,
        ::std::shared_ptr<::Core::FlatFileManifestTracker>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MemoryFileSystem& operator=(MemoryFileSystem const&);
    MemoryFileSystem();
    MemoryFileSystem(MemoryFileSystem const&);
    // NOLINTEND
};

} // namespace Core
