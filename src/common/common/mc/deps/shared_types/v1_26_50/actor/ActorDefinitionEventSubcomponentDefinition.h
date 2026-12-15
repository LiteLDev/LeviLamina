#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_21_120/actor/ActorDefinitionTrigger.h"
#include "mc/deps/shared_types/v1_26_50/actor/ProjectileOnHitSubcomponent.h"

namespace SharedTypes::v1_26_50 {

struct ActorDefinitionEventSubcomponentDefinition : public ::SharedTypes::v1_26_50::ProjectileOnHitSubcomponent {
public:
    // member variables
    // NOLINTBEGIN
    bool                                             mAffectShooter;
    bool                                             mAffectProjectile;
    bool                                             mAffectTarget;
    bool                                             mAffectSplashArea;
    float                                            mSplashArea;
    ::SharedTypes::v1_21_120::ActorDefinitionTrigger mTrigger;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::string_view const getName() const /*override*/;

    virtual ~ActorDefinitionEventSubcomponentDefinition() /*override*/ = default;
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
