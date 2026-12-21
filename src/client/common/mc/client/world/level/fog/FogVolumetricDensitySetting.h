#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Core { template <typename T0, typename T1> struct Keyframes; }
// clang-format on

struct FogVolumetricDensitySetting {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mMaxDensity;
    ::ll::UntypedStorage<8, 32> mMaxDensityHeight;
    ::ll::UntypedStorage<8, 32> mZeroDensityHeight;
    bool                        mUniform;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI FogVolumetricDensitySetting(
        ::Core::Keyframes<float, float> const& maxDensity,
        ::Core::Keyframes<float, float> const& maxDensityHeight,
        ::Core::Keyframes<float, float> const& zeroDensityHeight
    );

    MCNAPI FogVolumetricDensitySetting(::FogVolumetricDensitySetting const&);

    MCNAPI FogVolumetricDensitySetting(::FogVolumetricDensitySetting&&);

    MCNAPI ~FogVolumetricDensitySetting();

#if defined(LL_PLAT_C)
    MCNAPI ::FogVolumetricDensitySetting& operator=(::FogVolumetricDensitySetting const&);

    MCNAPI ::FogVolumetricDensitySetting& operator=(::FogVolumetricDensitySetting&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FogVolumetricDensitySetting() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    FogVolumetricDensitySetting& operator=(FogVolumetricDensitySetting const&);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::FogVolumetricDensitySetting const& ZERO_SETTING();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Core::Keyframes<float, float> const& maxDensity,
        ::Core::Keyframes<float, float> const& maxDensityHeight,
        ::Core::Keyframes<float, float> const& zeroDensityHeight
    );

    MCNAPI void* $constructor(::FogVolumetricDensitySetting const&);

    MCNAPI void* $constructor(::FogVolumetricDensitySetting&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
