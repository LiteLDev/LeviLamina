#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/interface/TouchEventData.h"
#include "mc/deps/core/math/Vec2.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class IGestureListener; }
// clang-format on

namespace OreUI {

class GestureRecognizerBase {
public:
    // GestureRecognizerBase inner types declare
    // clang-format off
    struct TouchEventDataWithCurrentPos;
    // clang-format on

    // GestureRecognizerBase inner types define
    enum class GestureRecognizerState : int {
        Possible                      = 0,
        Began                         = 1,
        CanceledOrDone                = 2,
        Recognized                    = 3,
        RecognizedAndStillRecognizing = 4,
    };

    struct TouchEventDataWithCurrentPos {
    public:
        // member variables
        // NOLINTBEGIN
        ::OreUI::TouchEventData touchEventData;
        ::Vec2                  currentPos;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit TouchEventDataWithCurrentPos(::OreUI::TouchEventData const&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        TouchEventDataWithCurrentPos();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::IGestureListener&                                                  mGestureListener;
    ::std::vector<::OreUI::GestureRecognizerBase::TouchEventDataWithCurrentPos> mTrackingTouches;
    ::std::vector<::OreUI::GestureRecognizerBase::TouchEventDataWithCurrentPos> mTrackedTouchesWithinTouchesToRecognize;
    float                                                                       mPixelsPerCm;
    ::std::function<::std::chrono::milliseconds()>                              mGetTime;
    ::OreUI::GestureRecognizerBase::GestureRecognizerState                      mState;
    bool                                                                        mEnabled;
    bool                                                                        mSentTouchesBegan;
    bool                                                                        mSentTouchesMoved;
    bool                                                                        mSentTouchesEnded;
    int                                                                         mPriority;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~GestureRecognizerBase();

    virtual void onTouchesBegan(::std::vector<::OreUI::TouchEventData> const& touches);

    virtual void
    onTouchesMoved(::std::vector<::OreUI::GestureRecognizerBase::TouchEventDataWithCurrentPos> const& touches);

    virtual void
    onTouchesEnded(::std::vector<::OreUI::GestureRecognizerBase::TouchEventDataWithCurrentPos> const& touches);

    virtual void onGestureRecognized();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool filterOnlyTrackedTouchesAndUpdate(::std::vector<::OreUI::TouchEventData> const& touches);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GestureRecognizerBase(::OreUI::GestureRecognizerBase const&) = default;

    GestureRecognizerBase(
        ::OreUI::IGestureListener&,
        int,
        float,
        ::std::function<::std::chrono::milliseconds()> const&
    );

    ::OreUI::GestureRecognizerBase& operator=(::OreUI::GestureRecognizerBase const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GestureRecognizerBase();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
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
