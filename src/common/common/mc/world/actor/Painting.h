#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/Actor.h"
#include "mc/world/actor/HangingActor.h"

// auto generated forward declare list
// clang-format off
class ActorDefinitionGroup;
class BlockSource;
class CompoundTag;
class DataLoadHelper;
class EntityContext;
class Motif;
class Packet;
struct ActorDefinitionIdentifier;
// clang-format on

class Painting : public ::HangingActor {
public:
    // member variables
    // NOLINTBEGIN
    ::Motif const* mMotif;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual float getShadowRadius() const /*override*/;

    virtual ::std::unique_ptr<::Packet> tryCreateAddActorPacket() /*override*/;

    virtual int getWidth() const /*override*/;

    virtual int getHeight() const /*override*/;

    virtual void dropItem() /*override*/;

    virtual void remove() /*override*/;

    virtual bool placeHangingEntity(::BlockSource& region, int direction) /*override*/;

    virtual void addAdditionalSaveData(::CompoundTag& tag) const /*override*/;

    virtual void readAdditionalSaveData(::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper) /*override*/;

    virtual ~Painting() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Painting(
        ::ActorDefinitionGroup*            definitions,
        ::ActorDefinitionIdentifier const& definitionName,
        ::EntityContext&                   entityContext
    );

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) void clientInitialize(int dir, ::std::string const& motifName);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Motif const& getCurrentMotif() const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Painting();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::ActorDefinitionGroup*            definitions,
        ::ActorDefinitionIdentifier const& definitionName,
        ::EntityContext&                   entityContext
    );
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI float $getShadowRadius() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::unique_ptr<::Packet> $tryCreateAddActorPacket();

    MCNAPI int $getWidth() const;

    MCNAPI int $getHeight() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $dropItem();

    MCNAPI void $remove();

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $placeHangingEntity(::BlockSource& region, int direction);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $addAdditionalSaveData(::CompoundTag& tag) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $readAdditionalSaveData(::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
