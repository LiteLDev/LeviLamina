#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/packet/MissingBlobData.h"

struct ClientCacheMissResponsePacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::MissingBlobData> mBlobs;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ClientCacheMissResponsePacketPayload();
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
