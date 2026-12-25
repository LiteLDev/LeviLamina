#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec2.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
class Option;
namespace OreUI { class GesturePolicy; }
namespace OreUI { class ITouchSystem; }
namespace OreUI { struct TouchEvent; }
// clang-format on

namespace OreUI {

class TouchInputHandler {
public:
    // TouchInputHandler inner types declare
    // clang-format off
    struct ActiveTouch;
    // clang-format on

    // TouchInputHandler inner types define
    struct ActiveTouch {
    public:
        // member variables
        // NOLINTBEGIN
        int    id;
        ::Vec2 origin;
        ::Vec2 currentLocation;
        bool   hasMoved;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::OreUI::ITouchSystem>               mTouchSystem;
    ::Bedrock::PubSub::Subscription                        mTTSOptionObserver;
    ::std::unique_ptr<::OreUI::GesturePolicy>              mGesturePolicy;
    ::std::vector<::OreUI::TouchInputHandler::ActiveTouch> mActiveTouches;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI TouchInputHandler(
        ::std::unique_ptr<::OreUI::ITouchSystem>  touchSystem,
        ::std::unique_ptr<::OreUI::GesturePolicy> gesturePolicy,
        ::Option*                                 ttsOption
    );

    MCNAPI ~TouchInputHandler();

    MCNAPI void handle(::std::vector<::OreUI::TouchEvent> const& rawTouchEvents);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TouchInputHandler();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::unique_ptr<::OreUI::ITouchSystem>  touchSystem,
        ::std::unique_ptr<::OreUI::GesturePolicy> gesturePolicy,
        ::Option*                                 ttsOption
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace OreUI
