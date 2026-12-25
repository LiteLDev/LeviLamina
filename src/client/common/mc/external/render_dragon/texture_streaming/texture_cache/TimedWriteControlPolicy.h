#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace dragon::texturestreaming {

struct TimedWriteControlPolicy {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk5494fd;
    ::ll::UntypedStorage<8, 8> mUnkb20073;
    ::ll::UntypedStorage<8, 8> mUnkbe56f2;
    ::ll::UntypedStorage<4, 4> mUnk1f7783;
    ::ll::UntypedStorage<4, 4> mUnkacd8d9;
    ::ll::UntypedStorage<8, 8> mUnkb77f1f;
    ::ll::UntypedStorage<4, 4> mUnk6980e8;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI TimedWriteControlPolicy(uint flushIntervalSeconds, uint maxBytesPerInterval);

#if defined(LL_PLAT_A)
    MCNAPI bool canWrite(uint size);

    MCNAPI void recordWrite(uint bytesWritten);

    MCNAPI bool shouldWrite(uint size) const;

    MCNAPI bool tryFlush();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TimedWriteControlPolicy& operator=(TimedWriteControlPolicy const&);
    TimedWriteControlPolicy();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(uint flushIntervalSeconds, uint maxBytesPerInterval);
    // NOLINTEND
};

} // namespace dragon::texturestreaming
