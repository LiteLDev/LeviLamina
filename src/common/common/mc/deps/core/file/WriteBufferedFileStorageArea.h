#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/FileAccessType.h"
#include "mc/deps/core/file/FileStorageArea.h"

// auto generated forward declare list
// clang-format off
namespace Core { class FileSystemImpl; }
namespace Core { class PathView; }
namespace Core { class Result; }
namespace Core { template <typename T0> class PathBuffer; }
// clang-format on

namespace Core {

class WriteBufferedFileStorageArea : public ::Core::FileStorageArea {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>                                      mUnk4e1b57;
    ::ll::UntypedStorage<8, 16>                                      mUnkc59520;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)>                   mUnkd81de8;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnkb10e3e;
    ::ll::UntypedStorage<8, 24>                                      mUnk93e363;
    ::ll::UntypedStorage<1, 1>                                       mUnk13aec3;
    ::ll::UntypedStorage<1, 1>                                       mUnk61c0ed;
    ::ll::UntypedStorage<1, 1>                                       mUnkafc03c;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WriteBufferedFileStorageArea() /*override*/ = default;

    virtual ::std::unique_ptr<::Core::FileSystemImpl> createTransaction(::Core::FileAccessType) /*override*/;

    virtual bool supportsSizeQuery() const /*override*/;

    virtual uint64 getTotalSize() const /*override*/;

    virtual ::Core::Result getUsedSize(uint64&) /*override*/;

    virtual uint64 getTransactionWriteSizeLimit() const /*override*/;

    virtual bool handlesPendingWrites() const /*override*/;

#if !defined(LL_PLAT_A)
    virtual void informPendingWriteSize(uint64, bool) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void informPendingWriteSize(uint64, bool const) /*override*/;
#endif

    virtual uint64 estimatePendingWriteDiskSize(uint64 rawFileSize) const /*override*/;

    virtual void informStorageAreaCopy(uint64) /*override*/;

    virtual ::Core::Result setSaveDataIcon(::Core::PathView) /*override*/;

    virtual ::Core::FileStorageArea::FlushableLevelDbEnvType getFlushableLevelDbEnvType() const /*override*/;

    virtual void flushImmediately(::Core::PathView flushPath) /*override*/;

    virtual void enableFlushToDisk(bool) /*override*/;

    virtual bool checkCorrupt(bool) /*override*/;

    virtual void _onTeardown() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WriteBufferedFileStorageArea(::Core::PathView, ::std::vector<::Core::PathBuffer<::std::string>> const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WriteBufferedFileStorageArea& operator=(WriteBufferedFileStorageArea const&);
    WriteBufferedFileStorageArea();
    WriteBufferedFileStorageArea(WriteBufferedFileStorageArea const&);
    // NOLINTEND
};

} // namespace Core
