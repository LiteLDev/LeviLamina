#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct NetworkControlUpdate {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk35b185;
    ::ll::UntypedStorage<8, 40> mUnkca7ed9;
    ::ll::UntypedStorage<8, 24> mUnkcaa766;
    ::ll::UntypedStorage<8, 72> mUnk40e609;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI NetworkControlUpdate();

    MCNAPI NetworkControlUpdate(::webrtc::NetworkControlUpdate const&);

    MCNAPI ~NetworkControlUpdate();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NetworkControlUpdate& operator=(NetworkControlUpdate const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::webrtc::NetworkControlUpdate const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
