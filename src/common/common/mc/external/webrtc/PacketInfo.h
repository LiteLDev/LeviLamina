#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct PacketInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk768061;
    ::ll::UntypedStorage<1, 1> mUnkeb3603;
    ::ll::UntypedStorage<1, 1> mUnkd9a329;
    ::ll::UntypedStorage<4, 4> mUnkd150e9;
    ::ll::UntypedStorage<4, 4> mUnk20cb40;
    ::ll::UntypedStorage<2, 4> mUnkc3718b;
    ::ll::UntypedStorage<8, 8> mUnk392b98;
    ::ll::UntypedStorage<8, 8> mUnkf20715;
    ::ll::UntypedStorage<8, 8> mUnkc92fe8;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PacketInfo();

    MCNAPI PacketInfo(::webrtc::PacketInfo const& info);

    MCNAPI ~PacketInfo();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PacketInfo& operator=(PacketInfo const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::webrtc::PacketInfo const& info);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
