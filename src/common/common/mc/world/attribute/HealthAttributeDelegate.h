#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/attribute/AttributeInstanceDelegate.h"

// auto generated forward declare list
// clang-format off
class AttributeBuff;
class AttributeInstance;
class AttributeInstanceConstRef;
class Mob;
struct AttributeModificationContext;
// clang-format on

class HealthAttributeDelegate : public ::AttributeInstanceDelegate {
public:
    // member variables
    // NOLINTBEGIN
    int    mTickCounter;
    ::Mob* mMob;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void tick(::AttributeInstance& mutableInstance, ::AttributeModificationContext& context) /*override*/;

    virtual bool willChange(float oldValue, float newValue, ::AttributeBuff const& buff) /*override*/;

    virtual ::std::optional<float> change(float oldValue, float newValue, ::AttributeBuff const& buff) /*override*/;

    virtual float getBuffValueWithModifiers(::AttributeBuff const& buff) const /*override*/;

    virtual ~HealthAttributeDelegate() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI HealthAttributeDelegate(::AttributeInstanceConstRef attribute, ::Mob* mob);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    HealthAttributeDelegate(::AttributeInstanceConstRef attribute, ::Mob* mob);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    HealthAttributeDelegate();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::AttributeInstanceConstRef attribute, ::Mob* mob);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $tick(::AttributeInstance& mutableInstance, ::AttributeModificationContext& context);

    MCNAPI bool $willChange(float oldValue, float newValue, ::AttributeBuff const& buff);

    LL_PLATVAL_CA(
        MCAPI,
        MCNAPI
    )::std::optional<float> $change(float oldValue, float newValue, ::AttributeBuff const& buff);

    LL_PLATVAL_CA(MCAPI, MCNAPI) float $getBuffValueWithModifiers(::AttributeBuff const& buff) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
