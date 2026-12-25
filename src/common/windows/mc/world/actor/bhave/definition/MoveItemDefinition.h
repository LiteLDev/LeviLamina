#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/bhave/definition/BehaviorDefinition.h"

// auto generated forward declare list
// clang-format off
class BehaviorFactory;
namespace Json { class Value; }
// clang-format on

class MoveItemDefinition : public ::BehaviorDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mFromContainer;
    ::std::string mFromContainerId;
    int           mFromSlot;
    ::std::string mFromSlotId;
    ::std::string mToContainer;
    ::std::string mToContainerId;
    int           mToSlot;
    ::std::string mToSlotId;
    int           mItemCount;
    ::std::string mItemCountId;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void load(::Json::Value value, ::BehaviorFactory const& factory) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MoveItemDefinition() = default;
    // NOLINTEND
};
