#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { struct DataBuffer; }
// clang-format on

namespace webrtc {

class PacketQueue {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 48)> mUnkebf655;
    ::ll::UntypedStorage<8, 8>                     mUnkf0b2ce;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~PacketQueue();
#endif

    MCNAPI void Clear();

    MCNAPI bool Empty() const;

    MCNAPI ::std::unique_ptr<::webrtc::DataBuffer> PopFront();

    MCNAPI void PushBack(::std::unique_ptr<::webrtc::DataBuffer> packet);

#if defined(LL_PLAT_A)
    MCNAPI void PushFront(::std::unique_ptr<::webrtc::DataBuffer> packet);

    MCNAPI void Swap(::webrtc::PacketQueue* other);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PacketQueue& operator=(PacketQueue const&);
    PacketQueue();
    PacketQueue(PacketQueue const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace webrtc
