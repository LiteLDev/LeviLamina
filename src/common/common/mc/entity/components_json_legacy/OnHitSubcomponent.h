#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
class ProjectileComponent;
namespace Json { class Value; }
namespace SharedTypes::v1_26_50 { struct ProjectileOnHitSubcomponent; }
// clang-format on

class OnHitSubcomponent {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~OnHitSubcomponent() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~OnHitSubcomponent();
#endif

    virtual void initFromDefinition(::SharedTypes::v1_26_50::ProjectileOnHitSubcomponent const& component) = 0;

    virtual void writetoJSON(::Json::Value& component) const = 0;

    virtual void doOnHitEffect(::Actor& owner, ::ProjectileComponent& component) = 0;

    virtual char const* getName() const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool _canAttack(::Actor* projectileOwnerActor, ::Actor* hitActor) const;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static bool _canAttack(::Actor* projectileOwnerActor, ::Actor* hitActor);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
