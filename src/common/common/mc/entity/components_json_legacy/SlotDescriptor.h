#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/ActorDefinitionTrigger.h"
#include "mc/world/item/ItemDescriptor.h"

struct SlotDescriptor {
public:
    // member variables
    // NOLINTBEGIN
    int                             mSlot;
    ::std::vector<::ItemDescriptor> mAcceptedItems;
    ::ItemDescriptor                mItemDescriptor;
    ::std::string                   mInteractText;
    ::ActorDefinitionTrigger        mOnEquip;
    ::ActorDefinitionTrigger        mOnUnequip;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~SlotDescriptor();

    MCNAPI void addAcceptedItem(::ItemDescriptor const& itemDescriptor);

#if defined(LL_PLAT_A)
    MCNAPI SlotDescriptor(::SlotDescriptor const&);

    MCNAPI ::SlotDescriptor& operator=(::SlotDescriptor const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SlotDescriptor const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
