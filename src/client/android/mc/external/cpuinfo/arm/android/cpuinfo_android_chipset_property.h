#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class cpuinfo_android_chipset_property : uint {
    cpuinfo_android_chipset_property_proc_cpuinfo_hardware = 0,
    cpuinfo_android_chipset_property_ro_product_board      = 1,
    cpuinfo_android_chipset_property_ro_board_platform     = 2,
    cpuinfo_android_chipset_property_ro_mediatek_platform  = 3,
    cpuinfo_android_chipset_property_ro_arch               = 4,
    cpuinfo_android_chipset_property_ro_chipname           = 5,
    cpuinfo_android_chipset_property_ro_hardware_chipname  = 6,
    cpuinfo_android_chipset_property_max                   = 7,
};
