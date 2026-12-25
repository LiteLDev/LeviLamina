#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/ActorFilterGroup.h"
#include "mc/world/actor/ai/util/ExpiringTick.h"
#include "mc/world/effect/EffectDuration.h"

// auto generated forward declare list
// clang-format off
class Actor;
class CompoundTag;
class DataLoadHelper;
// clang-format on

class MobEffectComponent {
public:
    // member variables
    // NOLINTBEGIN
    float                           mEffectRange;
    int                             mEffectId;
    ::EffectDuration                mEffectTime;
    ushort                          mCooldownTicks;
    ::ActorFilterGroup              mEntityFilter;
    bool                            mIsAmbient;
    ::std::optional<::ExpiringTick> mCooldown;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI MobEffectComponent();
#endif

    MCNAPI void addAdditionalSaveData(::CompoundTag& tag, ::Actor const& owner) const;

    MCNAPI void readAdditionalSaveData(::Actor& owner, ::CompoundTag const& tag, ::DataLoadHelper&);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void tick(::Actor& owner);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MobEffectComponent() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};
