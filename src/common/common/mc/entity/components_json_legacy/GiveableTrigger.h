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
    MCNAPI ~GiveableTrigger();

    MCNAPI void addItem(::ItemDescriptor const& itemDescriptor);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
