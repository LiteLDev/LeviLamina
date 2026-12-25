#pragma once

#include "mc/_HeaderOutputPredefine.h"

class ActorHurtResult {
public:
    // ActorHurtResult inner types define
    enum class Type : int {
        NotHurt         = 0,
        EffectsOnly     = 1,
        DamageProcessed = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ActorHurtResult::Type mType;
    ::std::optional<float>  mDamageAmount;
    bool                    mShouldAllowKnockback;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::ActorHurtResult& setHurt(bool wasHurt);

    MCAPI ::ActorHurtResult& setShouldAllowKnockback(bool shouldDoKnockback);

    MCNAPI bool shouldAllowKnockback() const;

    MCNAPI bool wasDamageProcessed() const;

    MCNAPI bool wasDealtDamage() const;

    MCNAPI bool wasHurt() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ActorHurtResult(::ActorHurtResult::Type, ::std::optional<float>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ActorHurtResult() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::ActorHurtResult createHurt(::std::optional<float> damageDealt);

    MCNAPI static ::ActorHurtResult createHurtNoDamage();

    MCAPI static ::ActorHurtResult createNotHurt();
#endif
    // NOLINTEND

    // TODO: check
    operator bool() const { return mDamageAmount.value_or(0.0f) > 0; }
};
