#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/actor/ActorDamageCause.h"
#include "mc/deps/shared_types/legacy/actor/DealsDamage.h"
#include "mc/world/actor/ActorDefinitionTrigger.h"

struct DamageSensorTrigger {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                           mOnDamageSound;
    ::ActorDefinitionTrigger                mOnDamage;
    ::SharedTypes::Legacy::ActorDamageCause mCause;
    float                                   mDamageMultipler;
    float                                   mDamageModifier;
    ::SharedTypes::Legacy::DealsDamage      mDealsDamage;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~DamageSensorTrigger();

#if !defined(LL_PLAT_A)
    MCNAPI ::DamageSensorTrigger& operator=(::DamageSensorTrigger const&);
#endif

    MCNAPI void setCause(::std::string const& causeName);

    MCNAPI void setDealsDamage(::std::string const& value);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DamageSensorTrigger();
    DamageSensorTrigger(DamageSensorTrigger const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
