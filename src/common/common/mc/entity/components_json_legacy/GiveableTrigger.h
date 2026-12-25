#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/ActorDefinitionTrigger.h"

// auto generated forward declare list
// clang-format off
class ItemDescriptor;
// clang-format on

struct GiveableTrigger {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ItemDescriptor> mGiveableItems;
    ::ActorDefinitionTrigger        mOnGive;
    float                           mCooldown;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI GiveableTrigger(::GiveableTrigger&&);
#endif

    MCNAPI ~GiveableTrigger();

    MCNAPI void addItem(::ItemDescriptor const& itemDescriptor);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    GiveableTrigger& operator=(GiveableTrigger const&);
    GiveableTrigger();
    GiveableTrigger(GiveableTrigger const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::GiveableTrigger&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
