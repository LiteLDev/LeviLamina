#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/input/gestures/GestureRecognizerBase.h"
#include "mc/deps/core/math/Vec2.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class IGestureListener; }
namespace OreUI { struct PanGestureParameters; }
namespace OreUI { struct TouchEventData; }
// clang-format on

namespace OreUI {

class PanRecognizer : public ::OreUI::GestureRecognizerBase {
public:
    // member variables
    // NOLINTBEGIN
    uint64 const mMinimumNumberOfTouches;
    uint64 const mMaximumNumberOfTouches;
    float const  mMinDistanceToPanCm;
    float        mTotalDeltaMovementInCm;
    ::Vec2       mPreviousLocation;
    ::Vec2       mStartPoint;
    ::Vec2       mEndPoint;
    ::Vec2       mDeltaTranslation;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PanRecognizer() /*override*/;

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
    PanRecognizer(
        ::OreUI::IGestureListener&,
        int,
        ::OreUI::PanGestureParameters const&,
        float,
        ::std::function<::std::chrono::milliseconds()> const&
    );

    PanRecognizer(::OreUI::PanRecognizer const&) = default;

    ::OreUI::PanRecognizer& operator=(::OreUI::PanRecognizer const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PanRecognizer();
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
