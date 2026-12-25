#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Core {

class FileStats {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnke69f10;
    ::ll::UntypedStorage<8, 8> mUnk3d23c9;
    ::ll::UntypedStorage<8, 8> mUnk54233d;
    ::ll::UntypedStorage<8, 8> mUnk83b056;
    ::ll::UntypedStorage<8, 8> mUnke2f356;
    ::ll::UntypedStorage<8, 8> mUnk5295fa;
    ::ll::UntypedStorage<8, 8> mUnk71ffc7;
    ::ll::UntypedStorage<8, 8> mUnk4e40c9;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI FileStats();

    MCNAPI void addReadOperation(bool succeeded, uint64 numBytesRead);

    MCNAPI void addReadWriteOperation(bool succeeded, uint64 numBytesRead, uint64 numBytesWritten);

    MCNAPI void addWriteOperation(bool succeeded, uint64 numBytesWritten);

    MCNAPI uint64 getAllocatedUsedFileSystemSize() const;

    MCNAPI uint64 getUsedFileSystemSize() const;

    MCNAPI void notifyChangeInFileSize(int64 changeInSize, int64 changeInAllocatedSize);

    MCNAPI void setFileSystemUsedSize(int64 newSize, int64 newAllocatedSize);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    FileStats() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FileStats& operator=(FileStats const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};

} // namespace Core
