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

#if !defined(LL_PLAT_A)
    explicit OnScreenTextureAnimationPacketPayload(uint);
#endif

#if defined(LL_PLAT_A)
    explicit OnScreenTextureAnimationPacketPayload(uint const);
#endif
    // NOLINTEND
};
