#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct PeerConnectionFactoryDependencies {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk1a2abd;
    ::ll::UntypedStorage<8, 8>  mUnk602a14;
    ::ll::UntypedStorage<8, 8>  mUnk21af5c;
    ::ll::UntypedStorage<8, 8>  mUnkc42de2;
    ::ll::UntypedStorage<8, 48> mUnk1dd06b;
    ::ll::UntypedStorage<8, 8>  mUnk460bf9;
    ::ll::UntypedStorage<8, 8>  mUnk45bcac;
    ::ll::UntypedStorage<8, 8>  mUnk8fde95;
    ::ll::UntypedStorage<8, 8>  mUnk2a5478;
    ::ll::UntypedStorage<8, 8>  mUnkc2538b;
    ::ll::UntypedStorage<8, 8>  mUnkfeeb02;
    ::ll::UntypedStorage<8, 8>  mUnkadd26a;
    ::ll::UntypedStorage<8, 8>  mUnk67c6b2;
    ::ll::UntypedStorage<8, 8>  mUnk985885;
    ::ll::UntypedStorage<8, 8>  mUnka8f7a8;
    ::ll::UntypedStorage<8, 8>  mUnk3af67f;
    ::ll::UntypedStorage<8, 8>  mUnkd8c60a;
    ::ll::UntypedStorage<8, 8>  mUnk680f60;
    ::ll::UntypedStorage<8, 8>  mUnkba1feb;
    ::ll::UntypedStorage<8, 8>  mUnk408654;
    ::ll::UntypedStorage<8, 8>  mUnk7a21f3;
    ::ll::UntypedStorage<8, 8>  mUnkc782e0;
    ::ll::UntypedStorage<8, 8>  mUnk725798;
    ::ll::UntypedStorage<8, 8>  mUnk193d06;
    ::ll::UntypedStorage<8, 8>  mUnkaefc8c;
    ::ll::UntypedStorage<8, 8>  mUnkf73301;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PeerConnectionFactoryDependencies();

    MCNAPI PeerConnectionFactoryDependencies(::webrtc::PeerConnectionFactoryDependencies&&);

    MCNAPI ~PeerConnectionFactoryDependencies();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PeerConnectionFactoryDependencies(::webrtc::PeerConnectionFactoryDependencies const&) = default;

    ::webrtc::PeerConnectionFactoryDependencies&
    operator=(::webrtc::PeerConnectionFactoryDependencies const&) = default;

    ::webrtc::PeerConnectionFactoryDependencies& operator=(::webrtc::PeerConnectionFactoryDependencies&&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::webrtc::PeerConnectionFactoryDependencies&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
