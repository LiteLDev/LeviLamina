#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class SimulcastDescription {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk5a47c0;
    ::ll::UntypedStorage<8, 24> mUnk797616;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~SimulcastDescription();

    MCNAPI bool empty() const;

    MCNAPI ::webrtc::SimulcastDescription& operator=(::webrtc::SimulcastDescription const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SimulcastDescription();
    SimulcastDescription(SimulcastDescription const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
