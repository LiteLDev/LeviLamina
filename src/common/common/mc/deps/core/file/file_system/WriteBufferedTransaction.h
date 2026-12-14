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
namespace Core { class FileImpl; }
namespace Core { class FileOpenMode; }
namespace Core { class MemoryFileSystem; }
namespace Core { class PathView; }
namespace Core { class Result; }
namespace Core { class WriteBufferedFileStorageArea; }
namespace Core { struct DirectoryIterationItem; }
namespace brstd { template <typename T0, typename T1> class function_ref; }
// clang-format on

namespace Core {

class WriteBufferedTransaction : public ::Core::FileSystemImpl {
public:
    // WriteBufferedTransaction inner types declare
    // clang-format off
    struct DirectoryItem;
    // clang-format on

    // WriteBufferedTransaction inner types define
    struct DirectoryItem {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 1032> mUnkc0ceec;
        ::ll::UntypedStorage<8, 8>    mUnk4e123c;
        ::ll::UntypedStorage<4, 4>    mUnk5dae89;
        ::ll::UntypedStorage<8, 1032> mUnk9d74f3;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        DirectoryItem& operator=(DirectoryItem const&);
        DirectoryItem();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk9ce1fc;
    ::ll::UntypedStorage<8, 8>  mUnkd62188;
    ::ll::UntypedStorage<8, 24> mUnkb3cea9;
    ::ll::UntypedStorage<8, 16> mUnkf4a6c4;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Core::CrossStorageCopyMode getCrossStorageCopyMode() /*override*/;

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

    virtual ::Core::Result _createOneDirectory(::Core::PathView) /*override*/;

    virtual bool _directoryExists(::Core::PathView) /*override*/;

    virtual ::Core::Result _deleteEmptyDirectory(::Core::PathView) /*override*/;

    virtual ::Core::Result _deleteDirectoryAndContentsRecursively(::Core::PathView directoryPath) /*override*/;

    virtual ::Core::Result _getFileOrDirectorySize(::Core::PathView entryName, uint64* pFileSizeOut) /*override*/;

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

    virtual ::Core::Result _endTransaction() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WriteBufferedTransaction(
        ::Core::FileAccessType,
        ::std::shared_ptr<::Core::WriteBufferedFileStorageArea>,
        ::std::shared_ptr<::Core::MemoryFileSystem>,
        ::std::unique_ptr<::Core::FileSystemImpl>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WriteBufferedTransaction& operator=(WriteBufferedTransaction const&);
    WriteBufferedTransaction();
    WriteBufferedTransaction(WriteBufferedTransaction const&);
    // NOLINTEND
};

} // namespace Core
