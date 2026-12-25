#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct SendPacketInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkcf4bd0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~SendPacketInfo();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SendPacketInfo& operator=(SendPacketInfo const&);
    SendPacketInfo();
    SendPacketInfo(SendPacketInfo const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
