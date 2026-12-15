#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/shared_types/FloatRange.h"
#include "mc/deps/shared_types/v1_26_50/actor/ProjectileOnHitSubcomponent.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

namespace SharedTypes::v1_26_50 {

struct ImpactDamageSubcomponentDefinition : public ::SharedTypes::v1_26_50::ProjectileOnHitSubcomponent {
public:
    // ImpactDamageSubcomponentDefinition inner types define
    enum class DifficultyRandomization : uchar {
        None           = 0,
        Additive       = 1,
        Multiplicative = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::FloatRange                                                            mProjectileDamage;
    ::std::string                                                                        mFilter;
    bool                                                                                 mCatchFire;
    bool                                                                                 mChanneling;
    bool                                                                                 mKnockback;
    ::SharedTypes::v1_26_50::ImpactDamageSubcomponentDefinition::DifficultyRandomization mDifficultyRandomization;
    bool                                                                                 mCeilPreCriticalDamage;
    bool                                                                                 mDestroyOnHit;
    bool                                                                                 mSetLastHurtRequiresDamage;
    bool                                                                                 mDestroyOnHitRequiresDamage;
    bool  mApplyKnockbackToBlockingTargets;
    int   mMaxCriticalDamage;
    int   mMinCriticalDamage;
    float mPowerMultiplier;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::string_view const getName() const /*override*/;

    virtual ~ImpactDamageSubcomponentDefinition() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool operator==(::SharedTypes::v1_26_50::ImpactDamageSubcomponentDefinition const&) const;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::std::string_view const& NAME();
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
    MCNAPI ::std::string_view const $getName() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_50
