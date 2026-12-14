#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/shared_types/FloatRange.h"
#include "mc/entity/components/KineticEffectConditions.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::v1_21_90 { struct KineticWeaponItemComponent; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

struct KineticDamageSettings {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::KineticEffectConditions> mDamageConditions;
    ::std::optional<::KineticEffectConditions> mKnockbackConditions;
    ::std::optional<::KineticEffectConditions> mDismountConditions;
    ::SharedTypes::FloatRange                  mReach;
    ::std::optional<::SharedTypes::FloatRange> mCreativeReach;
    float                                      mHitboxMargin;
    float                                      mDamageModifier;
    float                                      mDamageMultiplier;
    ushort                                     mDelay;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI KineticDamageSettings();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    explicit KineticDamageSettings(::SharedTypes::v1_21_90::KineticWeaponItemComponent const& data);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    KineticDamageSettings() = default;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::SharedTypes::v1_21_90::KineticWeaponItemComponent const& data);
    // NOLINTEND
};

// free functions
// NOLINTBEGIN
MCNAPI bool operator==(::KineticDamageSettings const&, ::KineticDamageSettings const&);
// NOLINTEND
