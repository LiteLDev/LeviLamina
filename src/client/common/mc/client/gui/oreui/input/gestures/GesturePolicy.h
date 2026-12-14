#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/input/gestures/GestureManager.h"
#include "mc/client/gui/oreui/input/gestures/GestureMode.h"
#if defined(LL_PLAT_C)
#include "mc/client/gui/oreui/input/gestures/GestureRecognizerBase.h"
#endif
#include "mc/client/gui/oreui/interface/IGestureListener.h"
#include "mc/deps/core/math/Vec2.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class ITouchSystem; }
namespace OreUI { struct GestureParameters; }
#if defined(LL_PLAT_C)
namespace OreUI { struct TouchEventData; }
#endif
// clang-format on

namespace OreUI {

class GesturePolicy : public ::OreUI::IGestureListener {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::ITouchSystem&                         mTouchSystem;
    ::OreUI::GestureManager                        mGestureManager;
    ::OreUI::GestureMode                           mMode;
    ::std::function<::std::chrono::milliseconds()> mGetTime;
    ::std::chrono::milliseconds                    mLastTapTime;
    ::Vec2                                         mLastTapPos;
    float const                                    mTapDistanceTolerancePixels;
    ::std::vector<uint>                            mTtsDownTouchesIds;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void
    onPanRecognized(::Vec2 const& gestureBeginPos, ::Vec2 const& currentPos, ::Vec2 const& delta) /*override*/;

    virtual void onPanCompleted(::Vec2 const& endPos) /*override*/;

    virtual void onFlingCompleted(
        ::Vec2 const&               endPos,
        ::Vec2 const&               flingStart,
        ::std::chrono::milliseconds flingDuration
    ) /*override*/;

    virtual void onTapRecognized(::Vec2 const& position) /*override*/;

    virtual ~GesturePolicy() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI GesturePolicy(
        ::OreUI::ITouchSystem&                                touchSystem,
        ::OreUI::GestureParameters const&                     gestureParameters,
        float                                                 pixelsPerCm,
        ::std::function<::std::chrono::milliseconds()> const& getTime,
        bool                                                  isTTSEnabled
    );

#if defined(LL_PLAT_C)
    MCNAPI void onTouchesUpdate(::std::vector<::OreUI::TouchEventData> const& events);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GesturePolicy& operator=(GesturePolicy const&);
    GesturePolicy();
    GesturePolicy(GesturePolicy const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::OreUI::ITouchSystem&                                touchSystem,
        ::OreUI::GestureParameters const&                     gestureParameters,
        float                                                 pixelsPerCm,
        ::std::function<::std::chrono::milliseconds()> const& getTime,
        bool                                                  isTTSEnabled
    );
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
    MCNAPI void $onPanRecognized(::Vec2 const& gestureBeginPos, ::Vec2 const& currentPos, ::Vec2 const& delta);

    MCNAPI void $onPanCompleted(::Vec2 const& endPos);

    MCNAPI void
    $onFlingCompleted(::Vec2 const& endPos, ::Vec2 const& flingStart, ::std::chrono::milliseconds flingDuration);

    MCNAPI void $onTapRecognized(::Vec2 const& position);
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
