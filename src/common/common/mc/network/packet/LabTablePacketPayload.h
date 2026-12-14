#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/block/actor/LabTableReactionType.h"

struct LabTablePacketPayload {
public:
    // LabTablePacketPayload inner types define
    enum class Type : uchar {
        StartCombine  = 0,
        StartReaction = 1,
        Reset         = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::LabTablePacketPayload::Type mType;
    ::BlockPos                    mPos;
    ::LabTableReactionType        mReaction;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LabTablePacketPayload() = default;

    LabTablePacketPayload(::BlockPos const&, ::LabTableReactionType);

    LabTablePacketPayload(::LabTablePacketPayload::Type, ::BlockPos const&);
    // NOLINTEND
};
