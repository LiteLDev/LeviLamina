#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/DiffServCodePoint.h"

namespace webrtc {

struct AsyncSocketPacketOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk12b8de;
    ::ll::UntypedStorage<1, 1>  mUnk6c1a1a;
    ::ll::UntypedStorage<8, 8>  mUnkec5ce3;
    ::ll::UntypedStorage<8, 48> mUnk3087e2;
    ::ll::UntypedStorage<8, 40> mUnkefbf9e;
    ::ll::UntypedStorage<1, 1>  mUnkebaa23;
    ::ll::UntypedStorage<1, 1>  mUnk9e1227;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI AsyncSocketPacketOptions();

    MCNAPI explicit AsyncSocketPacketOptions(::webrtc::DiffServCodePoint dscp);

    MCNAPI AsyncSocketPacketOptions(::webrtc::AsyncSocketPacketOptions const& other);

    MCNAPI ~AsyncSocketPacketOptions();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AsyncSocketPacketOptions& operator=(AsyncSocketPacketOptions const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::webrtc::DiffServCodePoint dscp);

    MCNAPI void* $constructor(::webrtc::AsyncSocketPacketOptions const& other);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
