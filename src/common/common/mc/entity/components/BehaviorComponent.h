#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/bhave/BehaviorData.h"
#include "mc/world/actor/bhave/BehaviorTreeDefinitionPtr.h"

// auto generated forward declare list
// clang-format off
class BehaviorNode;
// clang-format on

class BehaviorComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::BehaviorTreeDefinitionPtr       mTreeDefinition;
    ::std::unique_ptr<::BehaviorNode> mRoot;
    ::BehaviorData                    mBehaviorData;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BehaviorComponent() = default;
    // NOLINTEND
};
