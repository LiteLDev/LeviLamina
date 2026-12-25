#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/attribute/AttributeInstanceHandle.h"

// auto generated forward declare list
// clang-format off
class AttributeBuff;
class AttributeInstance;
class AttributeInstanceConstRef;
#if defined(LL_PLAT_C)
class AttributeInstanceRef;
#endif
struct AttributeModificationContext;
// clang-format on

class AttributeInstanceDelegate {
public:
    // member variables
    // NOLINTBEGIN
    ::AttributeInstanceHandle mAttributeHandle;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~AttributeInstanceDelegate();

    virtual void tick(::AttributeInstance& mutableInstance, ::AttributeModificationContext& context);

    virtual void notify(int64 type, ::AttributeModificationContext& context);

    virtual bool willChange(float oldValue, float newValue, ::AttributeBuff const& buff);

    virtual ::std::optional<float> change(float oldValue, float newValue, ::AttributeBuff const& buff);

    virtual float getBuffValueWithModifiers(::AttributeBuff const& buff) const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ::AttributeInstanceRef _getMutableInstance(::AttributeModificationContext& context) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit AttributeInstanceDelegate(::AttributeInstanceConstRef);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AttributeInstanceDelegate();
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
    MCNAPI void $tick(::AttributeInstance& mutableInstance, ::AttributeModificationContext& context);

    MCNAPI void $notify(int64 type, ::AttributeModificationContext& context);

    MCNAPI bool $willChange(float oldValue, float newValue, ::AttributeBuff const& buff);

    MCNAPI ::std::optional<float> $change(float oldValue, float newValue, ::AttributeBuff const& buff);

    MCNAPI float $getBuffValueWithModifiers(::AttributeBuff const& buff) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
