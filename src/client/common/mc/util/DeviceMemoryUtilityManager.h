#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class HardwareMemoryTierUtil;
#endif
// clang-format on

namespace DeviceMemoryUtilityManager {

// functions
// NOLINTBEGIN
MCNAPI bool isDeviceLowMemory();

#if defined(LL_PLAT_A)
MCNAPI bool doesDeviceSupportSpecificSearch(::HardwareMemoryTierUtil const& memoryTierUtil);

MCNAPI bool isDeviceLowMemory(::HardwareMemoryTierUtil const& memoryTierUtil);

MCNAPI bool isDeviceSupportAnimation(::HardwareMemoryTierUtil const& memoryTierUtil);
#endif
// NOLINTEND

} // namespace DeviceMemoryUtilityManager
