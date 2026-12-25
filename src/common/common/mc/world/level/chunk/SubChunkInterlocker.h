#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/threading/SpinLockImpl.h"

// auto generated forward declare list
// clang-format off
class SpinLockImpl;
class SubChunkPos;
// clang-format on

class SubChunkInterlocker {
public:
    // member variables
    // NOLINTBEGIN
    ::SpinLockImpl               mSpinLock;
    ::std::vector<::SubChunkPos> mLocked3x3x3SubChunks;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI bool tryLock3x3x3(::SubChunkPos const& center);
#endif

    MCNAPI bool tryLock3x3xN(::SubChunkPos const& bottom, int top);

#if !defined(LL_PLAT_S)
    MCNAPI void unlock3x3x3(::SubChunkPos const& center);
#endif

    MCNAPI void unlock3x3xN(::SubChunkPos const& bottom, int top);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SubChunkInterlocker() = default;

    ~SubChunkInterlocker() = default;
    // NOLINTEND
};
