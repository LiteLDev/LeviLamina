#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/deps/input/FloatControlOption.h"
#include "mc/deps/input/PointControlOption.h"

// auto generated forward declare list
// clang-format off
class ControlOption;
class FloatControlOption;
class PointControlOption;
// clang-format on

class ControlConfiguration {
public:
    // member variables
    // NOLINTBEGIN
    uint                                              mConfigId;
    uint                                              mConfigCategory;
    uint                                              mConfigGroup;
    ::std::unique_ptr<::PointControlOption>           mPosition;
    ::std::unique_ptr<::FloatControlOption>           mScale;
    ::std::vector<::std::unique_ptr<::ControlOption>> mSubOptions;
    ::std::function<bool()>                           mEnabled;
    bool                                              mOverlapping;
    bool                                              mActive;
    float                                             mBaseWidth;
    float                                             mBaseHeight;
    float                                             mAspectRatio;
    bool                                              mKeepAspectRatio;
    float                                             mInitialDx;
    float                                             mInitialDy;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ControlConfiguration(
        uint                                    id,
        uint                                    configCategory,
        uint                                    configGroup,
        ::std::function<bool()>                 enabled,
        ::std::unique_ptr<::PointControlOption> position,
        ::std::unique_ptr<::FloatControlOption> scale,
        float                                   baseWidth,
        float                                   baseHeight,
        float                                   aspectRatio,
        bool                                    keepAspectRatio
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI ~ControlConfiguration();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void addSubOption(::std::unique_ptr<::ControlOption> subOption);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ControlConfiguration(::ControlConfiguration const&) = default;

#if defined(LL_PLAT_C)
    ControlConfiguration(
        uint                                    id,
        uint                                    configCategory,
        uint                                    configGroup,
        ::std::function<bool()>                 enabled,
        ::std::unique_ptr<::PointControlOption> position,
        ::std::unique_ptr<::FloatControlOption> scale,
        float                                   baseWidth,
        float                                   baseHeight,
        float                                   aspectRatio,
        bool                                    keepAspectRatio
    );
#endif

    ::ControlConfiguration& operator=(::ControlConfiguration const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ControlConfiguration();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        uint                                    id,
        uint                                    configCategory,
        uint                                    configGroup,
        ::std::function<bool()>                 enabled,
        ::std::unique_ptr<::PointControlOption> position,
        ::std::unique_ptr<::FloatControlOption> scale,
        float                                   baseWidth,
        float                                   baseHeight,
        float                                   aspectRatio,
        bool                                    keepAspectRatio
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
