#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/raknet/InternalPacketFixedSizeTransmissionHeader.h"

namespace RakNet {

struct InternalPacket : public ::RakNet::InternalPacketFixedSizeTransmissionHeader {
public:
    // InternalPacket inner types define
    enum class AllocationScheme : LL_PLATVAL_CA(int, uint){
        NORMAL      = 0,
        REF_COUNTED = 1,
        STACK       = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>   mUnk53f7a1;
    ::ll::UntypedStorage<1, 1>   mUnkf5dc1a;
    ::ll::UntypedStorage<8, 8>   mUnk60021b;
    ::ll::UntypedStorage<8, 8>   mUnkfc1947;
    ::ll::UntypedStorage<8, 8>   mUnka7fed7;
    ::ll::UntypedStorage<4, 4>   mUnk779a8e;
    ::ll::UntypedStorage<8, 8>   mUnk5a062b;
    ::ll::UntypedStorage<4, 4>   mUnk72b3a0;
    ::ll::UntypedStorage<8, 8>   mUnkf9fefa;
    ::ll::UntypedStorage<1, 1>   mUnk8c09ea;
    ::ll::UntypedStorage<4, 4>   mUnk9a9440;
    ::ll::UntypedStorage<4, 4>   mUnkb66c29;
    ::ll::UntypedStorage<8, 8>   mUnke837ef;
    ::ll::UntypedStorage<8, 8>   mUnk6b2e7f;
    ::ll::UntypedStorage<8, 8>   mUnk218422;
    ::ll::UntypedStorage<8, 8>   mUnk42efb9;
    ::ll::UntypedStorage<1, 128> mUnk64ad9b;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    InternalPacket& operator=(InternalPacket const&);
    InternalPacket();
#endif
    // NOLINTEND
};

} // namespace RakNet
