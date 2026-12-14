#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/comprehensive/ParticleType.h"
#include "mc/entity/components_json_legacy/OnHitSubcomponent.h"
#include "mc/platform/brstd/flat_map.h"
#if !defined(LL_PLAT_A)
#include "mc/world/actor/ActorFilterGroup.h"
#include "mc/world/filters/FilterGroup.h"
#endif

// auto generated forward declare list
// clang-format off
class Actor;
#if defined(LL_PLAT_A)
class ActorFilterGroup;
#endif
class ProjectileComponent;
namespace Json { class Value; }
namespace SharedTypes::v1_26_50 { struct ProjectileOnHitSubcomponent; }
// clang-format on

class ParticleOnHitSubcomponent : public ::OnHitSubcomponent {
public:
    // member variables
    // NOLINTBEGIN
    ::brstd::flat_map<
        ::std::string,
        ::ActorFilterGroup,
        ::std::less<::std::string>,
        ::std::vector<::std::string>,
        ::std::vector<::ActorFilterGroup>>
                   mParticleItemName;
    ::ParticleType mParticleType;
    int            mNumParticles;
    bool           mOnEntityHit;
    bool           mOnOtherHit;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void initFromDefinition(::SharedTypes::v1_26_50::ProjectileOnHitSubcomponent const& component) /*override*/;

    virtual void writetoJSON(::Json::Value& component) const /*override*/;

    virtual void doOnHitEffect(::Actor& owner, ::ProjectileComponent& component) /*override*/;

    virtual char const* getName() const /*override*/;

    virtual ~ParticleOnHitSubcomponent() /*override*/ = default;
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
    MCNAPI void $initFromDefinition(::SharedTypes::v1_26_50::ProjectileOnHitSubcomponent const& component);

    MCNAPI void $writetoJSON(::Json::Value& component) const;

    MCNAPI void $doOnHitEffect(::Actor& owner, ::ProjectileComponent& component);

    MCNAPI char const* $getName() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
