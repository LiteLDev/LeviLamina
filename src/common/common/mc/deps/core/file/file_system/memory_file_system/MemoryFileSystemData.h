#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Core {

struct MemoryFileSystemData {
public:
    // MemoryFileSystemData inner types declare
    // clang-format off
    struct WriteOp;
    // clang-format on

    // MemoryFileSystemData inner types define
    struct WriteOp {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk41b3f6;
        ::ll::UntypedStorage<8, 8>                     mUnka2604c;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        WriteOp& operator=(WriteOp const&);
        WriteOp();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)>    mUnk39e1d8;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(160, 288)> mUnk738942;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)>    mUnk6b550e;
    ::ll::UntypedStorage<8, 24>                                         mUnke2f358;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit MemoryFileSystemData(::std::function<int64()>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MemoryFileSystemData& operator=(MemoryFileSystemData const&);
    MemoryFileSystemData();
    // NOLINTEND
};

} // namespace Core
