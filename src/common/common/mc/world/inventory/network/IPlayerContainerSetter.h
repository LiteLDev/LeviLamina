#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ItemStack;
// clang-format on

class IPlayerContainerSetter {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~IPlayerContainerSetter() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~IPlayerContainerSetter();
#endif

    virtual void setArmor(int slot, ::ItemStack const& item) = 0;

    virtual void setOffhandSlot(::ItemStack const& item) = 0;

    virtual void setPlayerUIItem(int slot, ::ItemStack const& item) = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
