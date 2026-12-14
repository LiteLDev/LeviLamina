#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/ItemInstance.h"
#include "mc/world/item/ItemUseMethod.h"

// auto generated forward declare list
// clang-format off
class Actor;
// clang-format on

struct ActorUseItemEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::Actor&             mActor;
    ::ItemInstance const mItemUsed;
    ::ItemUseMethod      mItemUseMethod;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ActorUseItemEvent& operator=(ActorUseItemEvent const&);
    ActorUseItemEvent();
#endif
    // NOLINTEND
};
