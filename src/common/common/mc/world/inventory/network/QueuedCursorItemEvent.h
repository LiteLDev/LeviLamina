#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/ItemStack.h"

struct QueuedCursorItemEvent {
public:
    // QueuedCursorItemEvent inner types define
    enum class DispatchPolicy : uchar {
        DeferDuringCursorDrag    = 0,
        DispatchDuringCursorDrag = 1,
    };

    enum class Type : uchar {
        Grab    = 0,
        Release = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::QueuedCursorItemEvent::Type           mType;
    ::ItemStack                             mItem;
    ::QueuedCursorItemEvent::DispatchPolicy mDispatchPolicy;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~QueuedCursorItemEvent();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
