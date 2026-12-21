#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Core { template <typename T0, typename T1> struct Keyframes; }
// clang-format on

struct FogVolumetricHenyeyGreensteinGSetting {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mHenyeyGreensteinG;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~FogVolumetricHenyeyGreensteinGSetting();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FogVolumetricHenyeyGreensteinGSetting() = default;

    explicit FogVolumetricHenyeyGreensteinGSetting(::Core::Keyframes<float, float> const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::FogVolumetricHenyeyGreensteinGSetting const& ZERO_SETTING();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
