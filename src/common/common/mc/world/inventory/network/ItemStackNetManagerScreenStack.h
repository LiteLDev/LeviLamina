#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/inventory/network/ItemStackNetManagerScreen.h"

class ItemStackNetManagerScreenStack {
public:
    // member variables
    // NOLINTBEGIN
    ::std::deque<::std::unique_ptr<::ItemStackNetManagerScreen>> mStack;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void foreachScreen(::std::function<bool(::ItemStackNetManagerScreen&)> const callback);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ~ItemStackNetManagerScreenStack() = default;
    // NOLINTEND
};
