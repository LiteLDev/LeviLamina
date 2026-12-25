#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Container;
class ItemStack;
// clang-format on

class ISparseContainerSetListener {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~ISparseContainerSetListener() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~ISparseContainerSetListener();
#endif

    virtual void preSetItem(::Container* container, int slot, bool isEmptyItem, ::ItemStack* item) = 0;

    virtual bool postSetItem(::Container* container, ::ItemStack& item) = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
