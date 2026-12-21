#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct SendPacketToOwnerInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk5ed678;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~SendPacketToOwnerInfo();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SendPacketToOwnerInfo& operator=(SendPacketToOwnerInfo const&);
    SendPacketToOwnerInfo();
    SendPacketToOwnerInfo(SendPacketToOwnerInfo const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
