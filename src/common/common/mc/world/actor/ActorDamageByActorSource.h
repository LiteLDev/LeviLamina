#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/actor/ActorDamageCause.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/actor/ActorCategory.h"
#include "mc/world/actor/ActorDamageSource.h"
#include "mc/world/actor/ActorType.h"

// auto generated forward declare list
// clang-format off
class Actor;
class BlockSource;
// clang-format on

class ActorDamageByActorSource : public ::ActorDamageSource {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockSource const& mRegion;
    bool                 mIsWorldBuilder;
    bool                 mIsCreative;
    ::ActorUniqueID      mEntityID;
    ::ActorType          mEntityType;
    ::ActorCategory      mEntityCategories;
    ::std::string        mEntityNameTag;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isEntitySource() const /*override*/;

    virtual bool getIsCreative() const /*override*/;

    virtual bool getIsWorldBuilder() const /*override*/;

    virtual ::ActorUniqueID getEntityUniqueID() const /*override*/;

    virtual ::ActorType getEntityType() const /*override*/;

    virtual ::ActorCategory getEntityCategories() const /*override*/;

    virtual ::ActorUniqueID getDamagingEntityUniqueID() const /*override*/;

    virtual ::ActorType getDamagingEntityType() const /*override*/;

    virtual ::std::unique_ptr<::ActorDamageSource> clone() const /*override*/;

    virtual ::std::pair<::std::string, ::std::vector<::std::string>>
    _getDeathMessageInternal(::std::string const& deadName, ::Actor* dead) const /*override*/;

#if !defined(LL_PLAT_A)
    virtual ~ActorDamageByActorSource() /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ~ActorDamageByActorSource() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) ActorDamageByActorSource(::Actor const& actor, ::SharedTypes::Legacy::ActorDamageCause cause);

#if defined(LL_PLAT_A)
    MCNAPI ActorDamageByActorSource(::BlockSource const& region, ::SharedTypes::Legacy::ActorDamageCause cause);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ActorDamageByActorSource(::BlockSource const& region, ::SharedTypes::Legacy::ActorDamageCause cause);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ActorDamageByActorSource& operator=(ActorDamageByActorSource const&);
    ActorDamageByActorSource();
    ActorDamageByActorSource(ActorDamageByActorSource const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void* $constructor(::Actor const& actor, ::SharedTypes::Legacy::ActorDamageCause cause);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::BlockSource const& region, ::SharedTypes::Legacy::ActorDamageCause cause);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isEntitySource() const;

    MCNAPI bool $getIsCreative() const;

    MCNAPI bool $getIsWorldBuilder() const;

    MCNAPI ::ActorUniqueID $getEntityUniqueID() const;

    MCNAPI ::ActorType $getEntityType() const;

    MCNAPI ::ActorCategory $getEntityCategories() const;

    MCNAPI ::ActorUniqueID $getDamagingEntityUniqueID() const;

    MCNAPI ::ActorType $getDamagingEntityType() const;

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
