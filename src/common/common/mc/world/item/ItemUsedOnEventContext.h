#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/NotifyItemUsedOnEvent.h"

struct ItemUsedOnEventContext {
public:
    // member variables
    // NOLINTBEGIN
    ::NotifyItemUsedOnEvent mNotify;
    bool                    mIsFirstEvent;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ItemUsedOnEventContext() = default;

    ItemUsedOnEventContext(::NotifyItemUsedOnEvent, bool);
    // NOLINTEND
};
