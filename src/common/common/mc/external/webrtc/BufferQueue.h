#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class BufferQueue {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<1, 1>  mUnk314e7d;
    ::ll::UntypedStorage<8, 8>  mUnk640b01;
    ::ll::UntypedStorage<8, 8>  mUnk3aa751;
    ::ll::UntypedStorage<8, 40> mUnk9b4032;
    ::ll::UntypedStorage<8, 24> mUnkd54fdf;
#else
    union {
        ::ll::UntypedStorage<1, 1> mUnk314e7d;
        ::ll::UntypedStorage<8, 8> mUnk640b01;
    };
    ::ll::UntypedStorage<8, 8>  mUnk3aa751;
    ::ll::UntypedStorage<8, 48> mUnk9b4032;
    ::ll::UntypedStorage<8, 24> mUnkd54fdf;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI BufferQueue(uint64 capacity, uint64 default_size);

    MCNAPI ~BufferQueue();

    MCNAPI void Clear();

    MCNAPI bool ReadFront(void* buffer, uint64 bytes, uint64* bytes_read);

    MCNAPI bool WriteBack(void const* buffer, uint64 bytes, uint64* bytes_written);

    MCNAPI uint64 size() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BufferQueue(::webrtc::BufferQueue const&) = default;

    ::webrtc::BufferQueue& operator=(::webrtc::BufferQueue const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BufferQueue();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(uint64 capacity, uint64 default_size);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
