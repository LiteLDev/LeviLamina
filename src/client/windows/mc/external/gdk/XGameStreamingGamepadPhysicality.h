#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class XGameStreamingGamepadPhysicality : uint64 {
    None                     = 0,
    DPadUpPhysical           = 1ull << 0,
    DPadDownPhysical         = 1ull << 1,
    DPadLeftPhysical         = 1ull << 2,
    DPadRightPhysical        = 1ull << 3,
    MenuPhysical             = 1ull << 4,
    ViewPhysical             = 1ull << 5,
    LeftThumbstickPhysical   = 1ull << 6,
    RightThumbstickPhysical  = 1ull << 7,
    LeftShoulderPhysical     = 1ull << 8,
    RightShoulderPhysical    = 1ull << 9,
    APhysical                = 1ull << 12,
    BPhysical                = 1ull << 13,
    XPhysical                = 1ull << 14,
    YPhysical                = 1ull << 15,
    LeftTriggerPhysical      = 1ull << 16,
    RightTriggerPhysical     = 1ull << 17,
    LeftThumbstickXPhysical  = 1ull << 18,
    LeftThumbstickYPhysical  = 1ull << 19,
    RightThumbstickXPhysical = 1ull << 20,
    RightThumbstickYPhysical = 1ull << 21,
    ButtonsPhysical          = DPadUpPhysical | DPadDownPhysical | DPadLeftPhysical | DPadRightPhysical | MenuPhysical
        | ViewPhysical | LeftThumbstickPhysical | RightThumbstickPhysical | LeftShoulderPhysical | RightShoulderPhysical
        | APhysical | BPhysical | XPhysical | YPhysical,
    AnalogsPhysical = LeftTriggerPhysical | RightTriggerPhysical | LeftThumbstickXPhysical | LeftThumbstickYPhysical
        | RightThumbstickXPhysical | RightThumbstickYPhysical,
    AllPhysical = DPadUpPhysical | DPadDownPhysical | DPadLeftPhysical | DPadRightPhysical | MenuPhysical | ViewPhysical
        | LeftThumbstickPhysical | RightThumbstickPhysical | LeftShoulderPhysical | RightShoulderPhysical | APhysical
        | BPhysical | XPhysical | YPhysical | LeftTriggerPhysical | RightTriggerPhysical | LeftThumbstickXPhysical
        | LeftThumbstickYPhysical | RightThumbstickXPhysical | RightThumbstickYPhysical,
    DPadUpVirtual           = 1ull << 32,
    DPadDownVirtual         = 1ull << 33,
    DPadLeftVirtual         = 1ull << 34,
    DPadRightVirtual        = 1ull << 35,
    MenuVirtual             = 1ull << 36,
    ViewVirtual             = 1ull << 37,
    LeftThumbstickVirtual   = 1ull << 38,
    RightThumbstickVirtual  = 1ull << 39,
    LeftShoulderVirtual     = 1ull << 40,
    RightShoulderVirtual    = 1ull << 41,
    AVirtual                = 1ull << 44,
    BVirtual                = 1ull << 45,
    XVirtual                = 1ull << 46,
    YVirtual                = 1ull << 47,
    LeftTriggerVirtual      = 1ull << 48,
    RightTriggerVirtual     = 1ull << 49,
    LeftThumbstickXVirtual  = 1ull << 50,
    LeftThumbstickYVirtual  = 1ull << 51,
    RightThumbstickXVirtual = 1ull << 52,
    RightThumbstickYVirtual = 1ull << 53,
    ButtonsVirtual = DPadUpVirtual | DPadDownVirtual | DPadLeftVirtual | DPadRightVirtual | MenuVirtual | ViewVirtual
        | LeftThumbstickVirtual | RightThumbstickVirtual | LeftShoulderVirtual | RightShoulderVirtual | AVirtual
        | BVirtual | XVirtual | YVirtual,
    AnalogsVirtual = LeftTriggerVirtual | RightTriggerVirtual | LeftThumbstickXVirtual | LeftThumbstickYVirtual
        | RightThumbstickXVirtual | RightThumbstickYVirtual,
    AllVirtual = DPadUpVirtual | DPadDownVirtual | DPadLeftVirtual | DPadRightVirtual | MenuVirtual | ViewVirtual
        | LeftThumbstickVirtual | RightThumbstickVirtual | LeftShoulderVirtual | RightShoulderVirtual | AVirtual
        | BVirtual | XVirtual | YVirtual | LeftTriggerVirtual | RightTriggerVirtual | LeftThumbstickXVirtual
        | LeftThumbstickYVirtual | RightThumbstickXVirtual | RightThumbstickYVirtual,
};
