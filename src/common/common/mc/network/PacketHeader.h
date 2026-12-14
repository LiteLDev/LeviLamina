#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/common/SubClientId.h"
#include "mc/network/MinecraftPacketIds.h"

class PacketHeader : public ::ll::IndirectReturn<PacketHeader> {
public:
    // member variables
    // NOLINTBEGIN
    uint mHeaderData;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PacketHeader() = default;

    PacketHeader(::SubClientId, ::MinecraftPacketIds, ::SubClientId);
    // NOLINTEND
};
