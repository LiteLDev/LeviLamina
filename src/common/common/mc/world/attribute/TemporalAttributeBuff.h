#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/attribute/AttributeBuff.h"
#include "mc/world/attribute/AttributeBuffType.h"
#include "mc/world/effect/EffectDuration.h"

// auto generated forward declare list
// clang-format off
class Amplifier;
// clang-format on

class TemporalAttributeBuff : public ::AttributeBuff {
public:
    // member variables
    // NOLINTBEGIN
    ::EffectDuration mDuration;
    int              mLifeTimer;
    float            mBaseAmount;
    bool             mIsSerializable;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~TemporalAttributeBuff() /*override*/;

    virtual bool shouldBuff() const;

    virtual bool isComplete() const;

    virtual bool isInstantaneous() const /*override*/;

    virtual bool isSerializable() const /*override*/;

    virtual void setDurationAmplifier(::std::shared_ptr<::Amplifier> amplifier) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI TemporalAttributeBuff(
        float                amount,
        ::EffectDuration     duration,
        ::AttributeBuffType  type,
        bool                 serialize,
        ::std::string const& name
    );

    MCNAPI float getBaseAmount() const;

    MCNAPI ::EffectDuration getDuration() const;

    MCNAPI int getLifeTimer() const;

    MCNAPI void serializationSetLifeTime(int lifetime);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TemporalAttributeBuff(
        float                amount,
        ::EffectDuration     duration,
        ::AttributeBuffType  type,
        bool                 serialize,
        ::std::string const& name
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TemporalAttributeBuff();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        float                amount,
        ::EffectDuration     duration,
        ::AttributeBuffType  type,
        bool                 serialize,
        ::std::string const& name
    );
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
    MCNAPI bool $shouldBuff() const;

    MCNAPI bool $isComplete() const;

    MCNAPI bool $isInstantaneous() const;

    MCNAPI bool $isSerializable() const;

    MCNAPI void $setDurationAmplifier(::std::shared_ptr<::Amplifier> amplifier);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
