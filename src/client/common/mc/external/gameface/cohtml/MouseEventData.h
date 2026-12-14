#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace cohtml {

struct MouseEventData {
public:
    // MouseEventData inner types define
    enum class EventType : LL_PLATVAL_SC(uint, int){
        MouseMove  = 0,
        MouseDown  = 1,
        MouseUp    = 2,
        MouseWheel = 3,
        MouseLeave = 4,
    };

    enum class MouseButton : LL_PLATVAL_SC(uint, int){
        ButtonNone    = 0,
        ButtonLeft    = 0,
        ButtonMiddle  = 1,
        ButtonRight   = 2,
        ButtonBack    = 3,
        ButtonForward = 4,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk839fd4;
    ::ll::UntypedStorage<4, 4> mUnkf880d6;
    ::ll::UntypedStorage<4, 4> mUnk7db066;
    ::ll::UntypedStorage<4, 4> mUnk7d23bc;
    ::ll::UntypedStorage<4, 4> mUnkac90dd;
    ::ll::UntypedStorage<4, 4> mUnk632086;
    ::ll::UntypedStorage<4, 4> mUnk2b7973;
    ::ll::UntypedStorage<4, 4> mUnk71d4b1;
    ::ll::UntypedStorage<1, 7> mUnk861a7d;
    ::ll::UntypedStorage<1, 5> mUnk30bf36;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MouseEventData() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MouseEventData& operator=(MouseEventData const&);
#endif
    // NOLINTEND
};

} // namespace cohtml
