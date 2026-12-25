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
    MCNAPI SlotDescriptor(::SlotDescriptor const&);

#if !defined(LL_PLAT_A)
    MCNAPI SlotDescriptor(::SlotDescriptor&&);
#endif

    MCNAPI ~SlotDescriptor();

    MCNAPI void addAcceptedItem(::ItemDescriptor const& itemDescriptor);

    MCNAPI ::SlotDescriptor& operator=(::SlotDescriptor const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SlotDescriptor const&);

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SlotDescriptor&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
