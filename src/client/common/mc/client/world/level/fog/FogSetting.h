#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/world/level/fog/FogDistanceSetting.h"
#include "mc/client/world/level/fog/FogTransitionSetting.h"

struct FogSetting {
public:
    // member variables
    // NOLINTBEGIN
    ::FogDistanceSetting   mDistanceSetting;
    ::FogTransitionSetting mTransitionSetting;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI FogSetting(
        ::std::optional<::FogDistanceSetting>&&   distanceSetting,
        ::std::optional<::FogTransitionSetting>&& transitionSetting
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FogSetting() = default;

#if defined(LL_PLAT_C)
    FogSetting(
        ::std::optional<::FogDistanceSetting>&&   distanceSetting,
        ::std::optional<::FogTransitionSetting>&& transitionSetting
    );
#endif

    FogSetting(::FogDistanceSetting const&, ::FogTransitionSetting const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::FogSetting const& ZERO_SETTING();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::optional<::FogDistanceSetting>&&   distanceSetting,
        ::std::optional<::FogTransitionSetting>&& transitionSetting
    );
#endif
    // NOLINTEND
};
