#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/DirectoryIterationFlags.h"
#include "mc/deps/core/file/FileAccessType.h"
#include "mc/deps/core/file/FileBufferingMode.h"
#include "mc/deps/core/file/FileType.h"
#include "mc/deps/core/file/file_system/CrossStorageCopyMode.h"
#include "mc/deps/core/file/file_system/FileSystemImpl.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Threading { template <typename T0> class UniqueLock; }
namespace Core { class FileImpl; }
namespace Core { class FileOpenMode; }
namespace Core { class FileStorageArea; }
namespace Core { class FlatFileManifestTracker; }
namespace Core { class PathView; }
namespace Core { class Result; }
namespace Core { class ThrottledFileSystemData; }
namespace Core { struct DirectoryIterationItem; }
namespace brstd { template <typename T0, typename T1> class function_ref; }
// clang-format on

namespace Core {

class ThrottledFileSystem : public ::Core::FileSystemImpl {
public:
    // ThrottledFileSystem inner types define
    using CreateBaseFileSystemTransactionFunc =
        ::std::function<::std::unique_ptr<::Core::FileSystemImpl>(::Core::FileAccessType)>;

    using DataLock = ::Bedrock::Threading::UniqueLock<LL_PLATVAL_CA(::std::shared_mutex, ::std::shared_timed_mutex)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkfcb13c;
    ::ll::UntypedStorage<8, 8>                                        mUnkeed62c;
    ::ll::UntypedStorage<8, 16>                                       mUnka47c57;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ThrottledFileSystem() /*override*/ = default;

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

    virtual ::Core::Result _createDirectoryRecursively(::Core::PathView directoryPath) /*override*/;

    virtual bool _directoryExists(::Core::PathView) /*override*/;

    virtual ::Core::Result _deleteEmptyDirectory(::Core::PathView) /*override*/;

    virtual ::Core::Result _renameDirectory(::Core::PathView, ::Core::PathView) /*override*/;

    virtual ::Core::Result _iterateOverDirectory(
        ::Core::PathView,
        ::Core::DirectoryIterationFlags,
        ::brstd::function_ref<::Core::Result(::Core::DirectoryIterationItem const&)>
    ) /*override*/;

    virtual bool _fileOrDirectoryExists(::Core::PathView) /*override*/;

    virtual ::Core::Result _getEntryType(::Core::PathView, ::Core::FileType&) /*override*/;

    virtual ::Core::Result _getLastModificationTime(::Core::PathView, int64*) /*override*/;

    virtual ::Core::Result _copyTimeAndAccessRights(::Core::PathView, ::Core::PathView) /*override*/;

    virtual ::Core::Result _addIgnoredThrottlePath(::Core::PathView) /*override*/;

    virtual ::Core::Result _removeIgnoredThrottlePath(::Core::PathView) /*override*/;

    virtual ::Core::Result _endTransaction() /*override*/;

    virtual bool shouldCommit() /*override*/;

    virtual ::Core::CrossStorageCopyMode getCrossStorageCopyMode() /*override*/;

    virtual ::Core::Result _deleteFilePriority(::Core::PathView filePath) /*override*/;

    virtual void _initializeInternal() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ThrottledFileSystem(
        ::Core::FileAccessType,
        ::std::shared_ptr<::Core::FileStorageArea> const&,
        ::std::shared_ptr<::Core::FlatFileManifestTracker> const&
    );

    ThrottledFileSystem(
        ::Core::FileAccessType,
        ::std::shared_ptr<::Core::FileStorageArea> const&,
        ::std::shared_ptr<::Core::FlatFileManifestTracker> const&,
        ::std::unique_ptr<::Core::FileSystemImpl>,
        ::std::shared_ptr<::Core::ThrottledFileSystemData> const&
    );

    ThrottledFileSystem(
        ::Core::FileAccessType,
        ::std::shared_ptr<::Core::FileStorageArea> const&,
        ::std::shared_ptr<::Core::FlatFileManifestTracker> const&,
        ::std::unique_ptr<::Core::FileSystemImpl>,
        ::std::shared_ptr<::Core::ThrottledFileSystemData> const&,
        ::std::function<::std::unique_ptr<::Core::FileSystemImpl>(::Core::FileAccessType)> const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ThrottledFileSystem& operator=(ThrottledFileSystem const&);
    ThrottledFileSystem();
    ThrottledFileSystem(ThrottledFileSystem const&);
    // NOLINTEND
};

} // namespace Core
