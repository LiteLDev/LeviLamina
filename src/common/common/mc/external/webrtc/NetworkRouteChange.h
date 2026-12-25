#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct NetworkRouteChange {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk426c5d;
    ::ll::UntypedStorage<8, 56> mUnk78e198;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI NetworkRouteChange();

    MCNAPI NetworkRouteChange(::webrtc::NetworkRouteChange const&);

    MCNAPI ~NetworkRouteChange();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NetworkRouteChange& operator=(NetworkRouteChange const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::webrtc::NetworkRouteChange const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
