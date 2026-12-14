#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/input/gestures/GestureRecognizerBase.h"
#include "mc/deps/core/math/Vec2.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class IGestureListener; }
namespace OreUI { struct TapGestureParameters; }
namespace OreUI { struct TouchEventData; }
// clang-format on

namespace OreUI {

class TapRecognizer : public ::OreUI::GestureRecognizerBase {
public:
    // member variables
    // NOLINTBEGIN
    uint const                        mMaximumNumberOfTouches;
    ::std::chrono::milliseconds const mTimeTolerance;
    float const                       mTapDistanceToleranceCm;
    ::Vec2                            mStartPoint;
    ::std::chrono::milliseconds       mLastTouchTimestamp;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~TapRecognizer() /*override*/;

    virtual void onTouchesBegan(::std::vector<::OreUI::TouchEventData> const& touches) /*override*/;

    virtual void onTouchesEnded(
        ::std::vector<::OreUI::GestureRecognizerBase::TouchEventDataWithCurrentPos> const& touches
    ) /*override*/;

    virtual void onGestureRecognized() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TapRecognizer(
        ::OreUI::IGestureListener&,
        int,
        ::OreUI::TapGestureParameters const&,
        float,
        ::std::function<::std::chrono::milliseconds()> const&
    );

    TapRecognizer(::OreUI::TapRecognizer const&) = default;

    ::OreUI::TapRecognizer& operator=(::OreUI::TapRecognizer const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TapRecognizer();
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
