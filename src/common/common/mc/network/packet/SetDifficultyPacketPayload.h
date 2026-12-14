#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/Difficulty.h"

struct SetDifficultyPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::Legacy::Difficulty mDifficulty;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SetDifficultyPacketPayload() = default;

    explicit SetDifficultyPacketPayload(::SharedTypes::Legacy::Difficulty);
    // NOLINTEND
};
