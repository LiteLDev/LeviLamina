#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class PacketReliability : LL_PLATVAL_CA(int, uint){
    Unreliable                    = 0,
    UnreliableSequenced           = 1,
    Reliable                      = 2,
    ReliableOrdered               = 3,
    ReliableSequenced             = 4,
    UnreliableWithAckReceipt      = 5,
    ReliableWithAckReceipt        = 6,
    ReliableOrderedWithAckReceipt = 7,
    NumberOfReliabilities         = 8,
};
