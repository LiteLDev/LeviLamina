#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/packet/ServerboundLoadingScreenPacketType.h"
#include "mc/util/LoadingScreenId.h"

struct ServerboundLoadingScreenPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::ServerboundLoadingScreenPacketType mServerboundLoadingScreenPacketType;
    ::LoadingScreenId                    mLoadingScreenId;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ServerboundLoadingScreenPacketPayload() = default;

    ServerboundLoadingScreenPacketPayload(::ServerboundLoadingScreenPacketType, ::LoadingScreenId);
    // NOLINTEND
};
