#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/UUID.h"
#include "mc/world/attribute/AttributeModifierOperation.h"
#include "mc/world/attribute/AttributeOperands.h"

class AttributeModifier {
public:
    // member variables
    // NOLINTBEGIN
    float                        mAmount;
    ::AttributeModifierOperation mOperation;
    ::AttributeOperands          mOperand;
    ::std::string                mName;
    ::mce::UUID                  mId;
    bool                         mSerialize;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~AttributeModifier();

    virtual bool isInstantaneous() const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI AttributeModifier();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) AttributeModifier(::mce::UUID id, ::std::string const& name, float amount, ::AttributeModifierOperation operation, ::AttributeOperands operand, bool serializable);

    MCNAPI AttributeModifier(
        ::mce::UUID          id,
        ::std::string const& name,
        float                amount,
        int                  operation,
        int                  operand,
        bool                 serializable
    );

#if defined(LL_PLAT_A)
    MCNAPI float getAmount() const;

    MCNAPI ::mce::UUID const& getId() const;
#endif

    MCNAPI ::std::string getIdAsString() const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::string const& getName() const;

    MCNAPI int getOperand() const;

    MCNAPI int getOperation() const;

    MCNAPI bool isSerializable() const;
#endif

    MCNAPI ::AttributeModifier& operator=(::AttributeModifier const& rhs);

#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::AttributeModifier const& rhs) const;

    MCNAPI void setAmount(float amount);
#endif

    MCNAPI void setIdFromString(::std::string const& s);

    MCNAPI void setName(::std::string const& name);

#if defined(LL_PLAT_A)
    MCNAPI void setOperand(int operand);

    MCNAPI void setOperation(int operation);

    MCNAPI void setSerialize(bool serialize);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AttributeModifier() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AttributeModifier(AttributeModifier const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::mce::UUID const& mInvalidUUID();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void* $constructor(
        ::mce::UUID                  id,
        ::std::string const&         name,
        float                        amount,
        ::AttributeModifierOperation operation,
        ::AttributeOperands          operand,
        bool                         serializable
    );

    MCNAPI void* $constructor(
        ::mce::UUID          id,
        ::std::string const& name,
        float                amount,
        int                  operation,
        int                  operand,
        bool                 serializable
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isInstantaneous() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
