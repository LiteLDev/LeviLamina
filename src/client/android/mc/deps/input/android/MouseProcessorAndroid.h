#pragma once

#include "mc/_HeaderOutputPredefine.h"

class MouseProcessorAndroid {
public:
    // MouseProcessorAndroid inner types declare
    // clang-format off
    struct MouseInputEvent;
    // clang-format on

    // MouseProcessorAndroid inner types define
    enum class MouseType : int {
        Relative = 0,
        Absolute = 1,
    };

    struct MouseInputEvent {
    public:
        // MouseInputEvent inner types define
        enum class Action : uchar {
            Invalid   = 0,
            Scroll    = 1,
            Move      = 2,
            HoverMove = 3,
            Interact  = 4,
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::MouseProcessorAndroid::MouseInputEvent::Action mAction;
        int                                              mButtonState;
        ::glm::vec2                                      mCursorPosition;
        int                                              mExplicitScrollData;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::glm::vec2 mPointerPrevious;
    ::glm::vec2 mTwoFingerPrevious;
    ::glm::vec2 mPositionRounding;
    int         mPreviousButtonState;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MouseProcessorAndroid();

    virtual void absoluteMouseInput(::glm::vec<2, short> const&) const = 0;

    virtual void relativeMouseInput(::glm::vec<2, short> const&) const = 0;

    virtual int buttonFilter(char) const = 0;

    virtual void buttonInput(char, bool, ::glm::vec<2, short> const&) const = 0;

    virtual void scrollInput(char, ::glm::vec<2, short> const&) const = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _handleMotion(
        ::glm::vec2 const&                               pointerPosition,
        int                                              buttonState,
        ::MouseProcessorAndroid::MouseInputEvent::Action action,
        ::MouseProcessorAndroid::MouseType               type,
        bool                                             mouseCaptured
    );

    MCNAPI void _updateMouseButtons(::glm::vec<2, short> const& pointerPosition, int buttonState);

    MCNAPI int processInput(
        ::MouseProcessorAndroid::MouseInputEvent const& event,
        ::MouseProcessorAndroid::MouseType              type,
        bool                                            mouseCaptured
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
