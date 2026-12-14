#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/shared_types/legacy/actor/ActorDamageCause.h"
#endif
#include "mc/world/actor/HurtEffectsSettings.h"
#include "mc/world/attribute/AttributeBuffType.h"

// auto generated forward declare list
// clang-format off
class Actor;
class ActorDamageSource;
class Amplifier;
// clang-format on

class AttributeBuff {
public:
    // member variables
    // NOLINTBEGIN
    float                                  mAmount;
    ::AttributeBuffType                    mType;
    ::std::shared_ptr<::ActorDamageSource> mSource;
    ::std::optional<::HurtEffectsSettings> mHurtEffectsSettings;
    ::std::shared_ptr<::Amplifier>         mValueAmplifier;
    ::std::shared_ptr<::Amplifier>         mDurationAmplifier;
    float                                  mScale;
    int                                    mAmplification;
    uint64                                 mId;
    int                                    mOperand;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~AttributeBuff();

    virtual bool isInstantaneous() const = 0;

    virtual bool isSerializable() const = 0;

    virtual void setDurationAmplifier(::std::shared_ptr<::Amplifier> amplifier);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI AttributeBuff(
        float                                         amount,
        int                                           operand,
        ::ActorDamageSource const&                    source,
        ::AttributeBuffType                           type,
        ::std::optional<::HurtEffectsSettings> const& hurtEffectsSettings
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI) AttributeBuff(float amount, int operand, ::AttributeBuffType type);

#if defined(LL_PLAT_A)
    MCNAPI float getAmount() const;

    MCNAPI ::SharedTypes::Legacy::ActorDamageCause getCause() const;

    MCNAPI ::std::optional<::HurtEffectsSettings> const& getHurtEffectsSettings() const;

    MCNAPI uint64 getId() const;

    MCNAPI int getOperand() const;

    MCNAPI ::ActorDamageSource const& getSource() const;

    MCNAPI ::AttributeBuffType getType() const;
#endif

    MCNAPI ::AttributeBuff& operator=(::AttributeBuff const&);

#if defined(LL_PLAT_A)
    MCNAPI void setAmplificationAmount(int amplification, float scale);

    MCNAPI void setId(uint64 val);

    MCNAPI void setOperand(int val);
#endif

    MCNAPI void setSource(::Actor* source);

#if defined(LL_PLAT_A)
    MCNAPI void setValueAmplifier(::std::shared_ptr<::Amplifier> amplifier);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AttributeBuff();
    AttributeBuff(AttributeBuff const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        float                                         amount,
        int                                           operand,
        ::ActorDamageSource const&                    source,
        ::AttributeBuffType                           type,
        ::std::optional<::HurtEffectsSettings> const& hurtEffectsSettings
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(float amount, int operand, ::AttributeBuffType type);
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
    MCNAPI void $setDurationAmplifier(::std::shared_ptr<::Amplifier> amplifier);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
