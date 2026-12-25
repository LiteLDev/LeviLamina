#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/bhave/BehaviorStatus.h"
#include "mc/world/actor/bhave/node/BehaviorNode.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Item;
// clang-format on

class SelectItemNode : public ::BehaviorNode {
public:
    // SelectItemNode inner types define
    enum class State : LL_PLATVAL_CA(int, uint){
        Preconditions      = 0,
        MoveToolToHotbar   = 1,
        SelectToolInHotbar = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::string           mItemName;
    ::Item const*           mItem;
    int                     mItemSlot;
    ::SelectItemNode::State mState;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::BehaviorStatus tick(::Actor&) /*override*/;

    virtual void initializeFromDefinition(::Actor& owner) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SelectItemNode() = default;
    // NOLINTEND
};
