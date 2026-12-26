#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class srtp_event_t : LL_PLATVAL_CA(int, uint){
    SsrcCollision    = 0,
    KeySoftLimit     = 1,
    KeyHardLimit     = 2,
    PacketIndexLimit = 3,
};
