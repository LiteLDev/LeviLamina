#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/attribute/AttributeInstanceDelegate.h"

// auto generated forward declare list
// clang-format off
class AttributeInstance;
class AttributeInstanceConstRef;
class Player;
struct AttributeModificationContext;
// clang-format on

class HungerAttributeDelegate : public ::AttributeInstanceDelegate {
public:
    // member variables
    // NOLINTBEGIN
    int       mActionTickTimer;
    int       mTickCounter;
    float     mLastFoodLevel;
    ::Player* mPlayer;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void tick(::AttributeInstance& mutableInstance, ::AttributeModificationContext& context) /*override*/;

    virtual void notify(int64 type, ::AttributeModificationContext& context) /*override*/;

    virtual ~HungerAttributeDelegate() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI HungerAttributeDelegate(::AttributeInstanceConstRef attribute, ::Player* player);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    HungerAttributeDelegate(::AttributeInstanceConstRef attribute, ::Player* player);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    HungerAttributeDelegate();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::AttributeInstanceConstRef attribute, ::Player* player);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $tick(::AttributeInstance& mutableInstance, ::AttributeModificationContext& context);

    MCNAPI void $notify(int64 type, ::AttributeModificationContext& context);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
