#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/bhave/BehaviorStatus.h"
#include "mc/world/actor/bhave/BehaviorTreeDefinitionPtr.h"

// auto generated forward declare list
// clang-format off
class Actor;
class BehaviorComponent;
class BehaviorData;
class BehaviorDefinition;
// clang-format on

class BehaviorNode {
public:
    // member variables
    // NOLINTBEGIN
    ::BehaviorDefinition const* mNodeDefinition;
    ::BehaviorTreeDefinitionPtr mTreeDefinition;
    ::BehaviorNode*             mParent;
    ::BehaviorComponent*        mComponent;
    ::BehaviorData*             mTreeData;
    ::BehaviorStatus            mStatus;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BehaviorNode();

    virtual ::BehaviorStatus tick(::Actor& owner) = 0;

    virtual void initializeFromDefinition(::Actor& owner);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BehaviorNode();

    MCNAPI ::BehaviorData& getBehaviorData();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BehaviorNode() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $initializeFromDefinition(::Actor& owner);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
