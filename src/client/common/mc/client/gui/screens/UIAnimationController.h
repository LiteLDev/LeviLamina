#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/AnimationStatus.h"

// auto generated forward declare list
// clang-format off
class UIControl;
namespace mce { struct TimeStep; }
struct ScreenEvent;
// clang-format on

class UIAnimationController {
public:
    // UIAnimationController inner types declare
    // clang-format off
    struct AnimationUIControlFunctionCallback;
    // clang-format on

    // UIAnimationController inner types define
    enum class tickType : int {
        Fixed  = 0,
        Render = 1,
    };

    using animationFunction_t = ::std::function<::ui::AnimationStatus(::mce::TimeStep const&)>;

    using animationList_t = ::std::vector<::UIAnimationController::AnimationUIControlFunctionCallback>;

    struct AnimationUIControlFunctionCallback {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::weak_ptr<::UIControl>                                   control;
        ::std::function<::ui::AnimationStatus(::mce::TimeStep const&)> function;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~AnimationUIControlFunctionCallback();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::UIAnimationController::AnimationUIControlFunctionCallback> animationListFixedTimestep;
    ::std::vector<::UIAnimationController::AnimationUIControlFunctionCallback> animationListRenderTimestep;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI UIAnimationController();

    MCNAPI ~UIAnimationController();

    MCNAPI ::std::weak_ptr<::UIControl> _getWeakFromPtr(::UIControl* control);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    UIAnimationController() = default;

    ~UIAnimationController() = default;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static bool _tick(
        ::std::vector<::UIAnimationController::AnimationUIControlFunctionCallback>& animationList,
        ::mce::TimeStep const&                                                      timeStep,
        ::std::vector<::ScreenEvent>&                                               screenEvents
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
