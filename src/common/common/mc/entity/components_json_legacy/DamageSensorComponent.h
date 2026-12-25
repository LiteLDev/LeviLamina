#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/actor/ActorDamageCause.h"
#include "mc/deps/shared_types/legacy/actor/DealsDamage.h"

// auto generated forward declare list
// clang-format off
class Actor;
class ActorDamageSource;
class BlockPos;
struct DamageSensorTrigger;
struct VariantParameterList;
// clang-format on

class DamageSensorComponent {
public:
    // member variables
    // NOLINTBEGIN
    int                                  mDamageAmount;
    bool                                 mDamageIsFatal;
    int                                  mDamageCause;
    ::std::vector<::DamageSensorTrigger> mTriggers;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI DamageSensorComponent();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::SharedTypes::Legacy::DealsDamage _recordDamageAndCheckIfDealt(
        ::Actor&                                       owner,
        ::Actor*                                       sender,
        ::SharedTypes::Legacy::ActorDamageCause const& cause,
        ::Actor*                                       damager,
        float                                          amount,
        float                                          preDamageHealth,
        ::VariantParameterList                         parameters,
        bool                                           willTrigger
    );

    MCNAPI float getAdjustedDamage(::Actor& owner, ::ActorDamageSource const& source, float amount) const;

#if defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::Legacy::ActorDamageCause getCause() const;

    MCNAPI bool isFatal() const;
#endif

    MCNAPI ::SharedTypes::Legacy::DealsDamage recordBlockDamageAndCheckIfDealt(
        ::Actor&                                owner,
        ::SharedTypes::Legacy::ActorDamageCause cause,
        float                                   amount,
        ::BlockPos                              standingOnPos
    );

#if defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::Legacy::DealsDamage recordGenericDamageAndCheckIfDealt(
        ::Actor&                                owner,
        ::Actor*                                sender,
        ::SharedTypes::Legacy::ActorDamageCause cause,
        float                                   amount,
        ::VariantParameterList                  parameters
    );
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::SharedTypes::Legacy::DealsDamage recordGenericDamageAndCheckIfDealt(
        ::Actor&                   owner,
        ::ActorDamageSource const& source,
        float                      amount,
        float                      preDamageHealth,
        ::VariantParameterList     parameters,
        bool                       willTrigger
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DamageSensorComponent() = default;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void
    _fillParameters(::VariantParameterList& inOutParameters, ::Actor& owner, ::Actor* sender, ::Actor* damager);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};
