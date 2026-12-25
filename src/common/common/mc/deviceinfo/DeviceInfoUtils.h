#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deviceinfo/DeviceMemoryTier.h"

// auto generated forward declare list
// clang-format off
class BaseGameVersion;
// clang-format on

class DeviceInfoUtils {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    DeviceInfoUtils() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::DeviceMemoryTier determineMemoryTier(::BaseGameVersion const& version);

#if defined(LL_PLAT_A)
    MCNAPI static ::DeviceMemoryTier determineMemoryTier(
        ::BaseGameVersion const&            version,
        ::std::optional<::DeviceMemoryTier> optionalMemoryTierOverride
    );
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::DeviceMemoryTier& mDefaultMemoryTier();
    // NOLINTEND
};
