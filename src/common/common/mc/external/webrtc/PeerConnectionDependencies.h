#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class PeerConnectionObserver; }
// clang-format on

namespace webrtc {

struct PeerConnectionDependencies {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnka3d2da;
    ::ll::UntypedStorage<8, 8> mUnk230285;
    ::ll::UntypedStorage<8, 8> mUnk9490c8;
    ::ll::UntypedStorage<8, 8> mUnk2c25d9;
    ::ll::UntypedStorage<8, 8> mUnk875520;
    ::ll::UntypedStorage<8, 8> mUnkce6829;
    ::ll::UntypedStorage<8, 8> mUnkef0506;
    ::ll::UntypedStorage<8, 8> mUnka1f899;
    ::ll::UntypedStorage<8, 8> mUnk55a561;
    ::ll::UntypedStorage<8, 8> mUnk9386f7;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit PeerConnectionDependencies(::webrtc::PeerConnectionObserver* observer_in);

    MCNAPI PeerConnectionDependencies(::webrtc::PeerConnectionDependencies&&);

    MCNAPI ~PeerConnectionDependencies();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PeerConnectionDependencies(::webrtc::PeerConnectionDependencies const&) = default;

    ::webrtc::PeerConnectionDependencies& operator=(::webrtc::PeerConnectionDependencies const&) = default;

    ::webrtc::PeerConnectionDependencies& operator=(::webrtc::PeerConnectionDependencies&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PeerConnectionDependencies();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::webrtc::PeerConnectionObserver* observer_in);

    MCNAPI void* $constructor(::webrtc::PeerConnectionDependencies&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
