#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace cohtml {

struct TouchEventData {
public:
    // TouchEventData inner types define
    enum class EventType : LL_PLATVAL_SC(uint, int){
        TouchMove = 0,
        TouchDown = 1,
        TouchUp   = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk4f9a0d;
    ::ll::UntypedStorage<4, 4> mUnk32518d;
    ::ll::UntypedStorage<4, 4> mUnk57a1fd;
    ::ll::UntypedStorage<4, 4> mUnke64998;
    ::ll::UntypedStorage<1, 7> mUnka67c86;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TouchEventData() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    TouchEventData& operator=(TouchEventData const&);
#endif
    // NOLINTEND
};

} // namespace cohtml
