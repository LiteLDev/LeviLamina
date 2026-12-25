#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace cohtml {

struct GestureEventData {
public:
    // GestureEventData inner types define
    enum class EventType : LL_PLATVAL_SC(uint, int){
        Unknown  = 0,
        Fling    = 1,
        PanStart = 2,
        PanEnd   = 3,
        Tap      = 4,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 12> mUnk392138;
    ::ll::UntypedStorage<4, 4>  mUnkb86029;
    ::ll::UntypedStorage<4, 4>  mUnk880f22;
    ::ll::UntypedStorage<4, 4>  mUnkda099e;
    ::ll::UntypedStorage<4, 4>  mUnkc5e086;
    ::ll::UntypedStorage<4, 4>  mUnk4d4d55;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GestureEventData() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    GestureEventData& operator=(GestureEventData const&);
#endif
    // NOLINTEND
};

} // namespace cohtml
