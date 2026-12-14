#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/interface/ITouchSystem.h"

// auto generated forward declare list
// clang-format off
class Vec2;
namespace OreUI { struct GestureEventData; }
namespace OreUI { struct TouchEventData; }
namespace cohtml { struct GestureEventData; }
namespace cohtml { struct MouseEventData; }
namespace cohtml { struct TouchEventData; }
// clang-format on

namespace OreUI {

class TouchSystemWrapper : public ::OreUI::ITouchSystem {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<void(::std::vector<::cohtml::TouchEventData>&)> mTouchEventsCallback;
    ::std::function<void(::cohtml::GestureEventData&)>              mGestureEventCallback;
    ::std::function<void(::cohtml::MouseEventData const&)>          mMouseEventCallback;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void sendTouchEvents(::std::vector<::OreUI::TouchEventData> const& events) /*override*/;

    virtual void sendGestureEvent(::OreUI::GestureEventData const& event) /*override*/;

    virtual void sendMouseMoveEvent(::Vec2 const& pos) /*override*/;

    virtual ~TouchSystemWrapper() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI TouchSystemWrapper(
        ::std::function<void(::std::vector<::cohtml::TouchEventData>&)> const& touchEventsCallback,
        ::std::function<void(::cohtml::GestureEventData&)> const&              gestureEventCallback,
        ::std::function<void(::cohtml::MouseEventData const&)> const&          mouseEventCallback
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TouchSystemWrapper();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::function<void(::std::vector<::cohtml::TouchEventData>&)> const& touchEventsCallback,
        ::std::function<void(::cohtml::GestureEventData&)> const&              gestureEventCallback,
        ::std::function<void(::cohtml::MouseEventData const&)> const&          mouseEventCallback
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
    MCNAPI void $sendTouchEvents(::std::vector<::OreUI::TouchEventData> const& events);

    MCNAPI void $sendGestureEvent(::OreUI::GestureEventData const& event);

    MCNAPI void $sendMouseMoveEvent(::Vec2 const& pos);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace OreUI
