#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/containers/ContainerEnumName.h"
#include "mc/world/containers/models/ContainerCategory.h"
#include "mc/world/containers/models/ContainerModel.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/block/actor/BlockActorType.h"

// auto generated forward declare list
// clang-format off
class Container;
class ContainerWeakRef;
class ItemStack;
class Player;
// clang-format on

class LevelContainerModel : public ::ContainerModel {
public:
    // member variables
    // NOLINTBEGIN
    ::Player&                       mPlayer;
    ::BlockPos                      mBlockPos;
    ::BlockActorType                mBlockEntityType;
    ::ActorUniqueID                 mEntityUniqueId;
    ::Bedrock::PubSub::Subscription mContainerRemovedSubscription;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~LevelContainerModel() /*override*/;

    virtual void releaseResources() /*override*/;

    virtual void containerContentChanged(int slot) /*override*/;

    virtual bool isValid() /*override*/;

    virtual ::ContainerWeakRef getContainerWeakRef() const /*override*/;

    virtual void postInit() /*override*/;

    virtual bool isSlotDisabled(int slot) const /*override*/;

    virtual int _getContainerOffset() const /*override*/;

    virtual void _onItemChanged(int modelSlot, ::ItemStack const& oldItem, ::ItemStack const& newItem) /*override*/;

    virtual ::Container* _getContainer() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI LevelContainerModel(
        ::ContainerEnumName containerName,
        int                 containerSize,
        ::Player&           player,
        ::BlockActorType    type,
        ::BlockPos const&   blockPos,
        ::ContainerCategory category
    );

    MCNAPI LevelContainerModel(
        ::ContainerEnumName containerName,
        int                 containerSize,
        ::Player&           player,
        ::ActorUniqueID     entityId,
        ::ContainerCategory category
    );
#endif

    MCNAPI void containerRemoved();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    LevelContainerModel(
        ::ContainerEnumName containerName,
        int                 containerSize,
        ::Player&           player,
        ::BlockActorType    type,
        ::BlockPos const&   blockPos,
        ::ContainerCategory category
    );

    LevelContainerModel(
        ::ContainerEnumName containerName,
        int                 containerSize,
        ::Player&           player,
        ::ActorUniqueID     entityId,
        ::ContainerCategory category
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LevelContainerModel& operator=(LevelContainerModel const&);
    LevelContainerModel();
    LevelContainerModel(LevelContainerModel const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Container*
    getContainerHelper(::Player& player, ::BlockActorType blockActorType, ::BlockPos const& blockPos);

    MCNAPI static ::Container* getContainerHelper(::Player& player, ::ActorUniqueID const& actorUniqueId);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::ContainerEnumName containerName,
        int                 containerSize,
        ::Player&           player,
        ::BlockActorType    type,
        ::BlockPos const&   blockPos,
        ::ContainerCategory category
    );

    MCNAPI void* $constructor(
        ::ContainerEnumName containerName,
        int                 containerSize,
        ::Player&           player,
        ::ActorUniqueID     entityId,
        ::ContainerCategory category
    );
#endif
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
    MCNAPI void $releaseResources();

    MCNAPI void $containerContentChanged(int slot);

    MCNAPI bool $isValid();

    MCNAPI ::ContainerWeakRef $getContainerWeakRef() const;

    MCNAPI void $postInit();

    MCNAPI bool $isSlotDisabled(int slot) const;

    MCNAPI int $_getContainerOffset() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $_onItemChanged(int modelSlot, ::ItemStack const& oldItem, ::ItemStack const& newItem);

    MCNAPI ::Container* $_getContainer() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) static void** $vftable();
    // NOLINTEND
};
