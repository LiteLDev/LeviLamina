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
#if defined(LL_PLAT_A)
    MCNAPI ~SendPacketToOwnerInfo();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SendPacketToOwnerInfo& operator=(SendPacketToOwnerInfo const&);
    SendPacketToOwnerInfo();
#endif

#if defined(LL_PLAT_A)
    SendPacketToOwnerInfo& operator=(SendPacketToOwnerInfo const&);
    SendPacketToOwnerInfo();
    SendPacketToOwnerInfo(SendPacketToOwnerInfo const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
