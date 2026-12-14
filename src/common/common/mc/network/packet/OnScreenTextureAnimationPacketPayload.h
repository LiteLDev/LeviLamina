#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct OnScreenTextureAnimationPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    uint mEffectID;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OnScreenTextureAnimationPacketPayload() = default;

    explicit OnScreenTextureAnimationPacketPayload(uint const);
    // NOLINTEND
};
