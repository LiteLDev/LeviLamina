#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/input/gestures/GestureRecognizerBase.h"
#include "mc/deps/core/math/Vec2.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class IGestureListener; }
namespace OreUI { struct FlingGestureParameters; }
namespace OreUI { struct TouchEventData; }
// clang-format on

namespace OreUI {

class FlingRecognizer : public ::OreUI::GestureRecognizerBase {
public:
    // member variables
    // NOLINTBEGIN
    uint64 const                      mMinimumNumberOfTouches;
    uint64 const                      mMaximumNumberOfTouches;
    ::std::chrono::milliseconds const mMaxFlingIntervalBetweenMoves;
    float const                       mMinDistanceToFlingCm;
    ::Vec2                            mPreviousLocation;
    ::std::chrono::milliseconds       mPreviousTouchTimeForGesture;
    ::std::chrono::milliseconds       mFlingStartTime;
    ::Vec2                            mFlingStart;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~FlingRecognizer() /*override*/;

    virtual void onTouchesBegan(::std::vector<::OreUI::TouchEventData> const& touches) /*override*/;

    virtual void onTouchesMoved(
        ::std::vector<::OreUI::GestureRecognizerBase::TouchEventDataWithCurrentPos> const& touches
    ) /*override*/;

    virtual void onTouchesEnded(
        ::std::vector<::OreUI::GestureRecognizerBase::TouchEventDataWithCurrentPos> const& touches
    ) /*override*/;

    virtual void onGestureRecognized() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FlingRecognizer(::OreUI::FlingRecognizer const&) = default;

    FlingRecognizer(
        ::OreUI::IGestureListener&,
        int,
        ::OreUI::FlingGestureParameters const&,
        float,
        ::std::function<::std::chrono::milliseconds()> const&
    );

    ::OreUI::FlingRecognizer& operator=(::OreUI::FlingRecognizer const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FlingRecognizer();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $onTouchesBegan(::std::vector<::OreUI::TouchEventData> const& touches);

    MCNAPI void
    $onTouchesMoved(::std::vector<::OreUI::GestureRecognizerBase::TouchEventDataWithCurrentPos> const& touches);

    MCNAPI void
    $onTouchesEnded(::std::vector<::OreUI::GestureRecognizerBase::TouchEventDataWithCurrentPos> const& touches);

    MCNAPI void $onGestureRecognized();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace OreUI
