#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class cpuinfo_android_chipset_property : uint {
    ProcCpuinfoHardware = 0,
    RoProductBoard      = 1,
    RoBoardPlatform     = 2,
    RoMediatekPlatform  = 3,
    RoArch              = 4,
    RoChipname          = 5,
    RoHardwareChipname  = 6,
    Max                 = 7,
};
