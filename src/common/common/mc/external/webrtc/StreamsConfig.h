#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct StreamsConfig {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnke76eb4;
    ::ll::UntypedStorage<1, 2>  mUnk8bf191;
    ::ll::UntypedStorage<1, 2>  mUnk91e867;
    ::ll::UntypedStorage<8, 16> mUnk6eec0b;
    ::ll::UntypedStorage<8, 16> mUnkaf16e8;
    ::ll::UntypedStorage<8, 16> mUnkae0f6c;
    ::ll::UntypedStorage<8, 16> mUnkb5848c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI StreamsConfig();

    MCNAPI StreamsConfig(::webrtc::StreamsConfig const&);

    MCNAPI ~StreamsConfig();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StreamsConfig& operator=(StreamsConfig const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::webrtc::StreamsConfig const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
