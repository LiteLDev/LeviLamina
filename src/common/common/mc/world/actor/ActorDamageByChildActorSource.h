#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/actor/ActorDamageCause.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/actor/ActorCategory.h"
#include "mc/world/actor/ActorDamageByActorSource.h"
#if defined(LL_PLAT_A)
#include "mc/world/actor/ActorDamageSource.h"
#endif
#include "mc/world/actor/ActorType.h"

// auto generated forward declare list
// clang-format off
class Actor;
#if !defined(LL_PLAT_A)
class ActorDamageSource;
#endif
class BlockSource;
// clang-format on

class ActorDamageByChildActorSource : public ::ActorDamageByActorSource {
public:
    // member variables
    // NOLINTBEGIN
    bool            mDamagingActorIsWorldBuilder;
    bool            mDamagingActorIsCreative;
    ::ActorUniqueID mDamagingActorId;
    ::ActorType     mDamagingActorType;
    ::ActorCategory mDamagingActorCategories;
    ::std::string   mDamagingActorNameTag;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isChildEntitySource() const /*override*/;

    virtual bool getDamagingEntityIsCreative() const /*override*/;

    virtual bool getDamagingEntityIsWorldBuilder() const /*override*/;

    virtual ::ActorUniqueID getDamagingEntityUniqueID() const /*override*/;

    virtual ::ActorType getDamagingEntityType() const /*override*/;

    virtual ::ActorCategory getDamagingEntityCategories() const /*override*/;

    virtual ::std::unique_ptr<::ActorDamageSource> clone() const /*override*/;

    virtual ::std::pair<::std::string, ::std::vector<::std::string>>
    _getDeathMessageInternal(::std::string const& deadName, ::Actor* dead) const /*override*/;

    virtual ~ActorDamageByChildActorSource() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) ActorDamageByChildActorSource(::Actor const& childActor, ::Actor const& actor, ::SharedTypes::Legacy::ActorDamageCause cause);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ActorDamageByChildActorSource(::BlockSource const&, ::SharedTypes::Legacy::ActorDamageCause);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ActorDamageByChildActorSource();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void* $constructor(::Actor const& childActor, ::Actor const& actor, ::SharedTypes::Legacy::ActorDamageCause cause);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isChildEntitySource() const;

    MCNAPI bool $getDamagingEntityIsCreative() const;

    MCNAPI bool $getDamagingEntityIsWorldBuilder() const;

    MCNAPI ::ActorUniqueID $getDamagingEntityUniqueID() const;

    MCNAPI ::ActorType $getDamagingEntityType() const;

    MCNAPI ::ActorCategory $getDamagingEntityCategories() const;

    MCNAPI ::std::unique_ptr<::ActorDamageSource> $clone() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::pair<::std::string, ::std::vector<::std::string>> $_getDeathMessageInternal(
        ::std::string const& deadName,
        ::Actor*             dead
    ) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
