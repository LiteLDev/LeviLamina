#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Core { template <typename T0, typename T1> struct Keyframes; }
namespace SharedTypes { struct ColorNormRGB; }
// clang-format on

struct FogVolumetricCoefficientSetting {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mScattering;
    ::ll::UntypedStorage<8, 32> mAbsorption;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI FogVolumetricCoefficientSetting(
        ::Core::Keyframes<float, ::SharedTypes::ColorNormRGB> const& scattering,
        ::Core::Keyframes<float, ::SharedTypes::ColorNormRGB> const& absorption
    );

    MCNAPI FogVolumetricCoefficientSetting(::FogVolumetricCoefficientSetting const&);

    MCNAPI FogVolumetricCoefficientSetting(::FogVolumetricCoefficientSetting&&);

    MCNAPI ~FogVolumetricCoefficientSetting();

#if defined(LL_PLAT_C)
    MCNAPI ::FogVolumetricCoefficientSetting& operator=(::FogVolumetricCoefficientSetting const&);

    MCNAPI ::FogVolumetricCoefficientSetting& operator=(::FogVolumetricCoefficientSetting&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FogVolumetricCoefficientSetting() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    FogVolumetricCoefficientSetting& operator=(FogVolumetricCoefficientSetting const&);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::FogVolumetricCoefficientSetting const& ZERO_SETTING();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Core::Keyframes<float, ::SharedTypes::ColorNormRGB> const& scattering,
        ::Core::Keyframes<float, ::SharedTypes::ColorNormRGB> const& absorption
    );

    MCNAPI void* $constructor(::FogVolumetricCoefficientSetting const&);

    MCNAPI void* $constructor(::FogVolumetricCoefficientSetting&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
