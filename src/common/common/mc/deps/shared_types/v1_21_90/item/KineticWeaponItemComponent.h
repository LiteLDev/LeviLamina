#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/shared_types/FloatRange.h"
#include "mc/deps/shared_types/v1_21_90/item/KineticEffectConditions.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_21_90 {

struct KineticWeaponItemComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::SharedTypes::v1_21_90::KineticEffectConditions> mDamageConditions;
    ::std::optional<::SharedTypes::v1_21_90::KineticEffectConditions> mKnockbackConditions;
    ::std::optional<::SharedTypes::v1_21_90::KineticEffectConditions> mDismountConditions;
    ::SharedTypes::FloatRange                                         mReach;
    ::std::optional<::SharedTypes::FloatRange>                        mCreativeReach;
    float                                                             mHitboxMargin;
    float                                                             mDamageModifier;
    float                                                             mDamageMultiplier;
    short                                                             mDelay;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool operator==(::SharedTypes::v1_21_90::KineticWeaponItemComponent const&) const;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_90
