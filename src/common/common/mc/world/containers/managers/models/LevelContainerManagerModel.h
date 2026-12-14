#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/ContainerID.h"
#include "mc/world/containers/managers/models/ContainerManagerModel.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/block/actor/BlockActorType.h"

// auto generated forward declare list
// clang-format off
class BlockActor;
#if defined(LL_PLAT_A)
class Container;
#endif
class ContainerScreenContext;
class ItemStack;
class Player;
// clang-format on

class LevelContainerManagerModel : public ::ContainerManagerModel {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockPos       mBlockPos;
    ::ActorUniqueID  mEntityUniqueID;
    ::BlockActorType mBlockActorType;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~LevelContainerManagerModel() /*override*/;

    virtual ::std::vector<::ItemStack> getItemCopies() const /*override*/;

    virtual void setSlot(int slot, ::ItemStack const& item, bool fromNetwork) /*override*/;

    virtual ::ItemStack const& getSlot(int slot) const /*override*/;

    virtual void setData(int id, int value) /*override*/;

    virtual void broadcastChanges() /*override*/;

    virtual bool isValid(float pickRange) /*override*/;

    virtual ::ContainerScreenContext _postInit() /*override*/;

    virtual void _onDynamicContainerContentsChanged() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI LevelContainerManagerModel(
        ::ContainerID     containerId,
        ::Player&         player,
        ::BlockPos const& pos,
        ::BlockActorType  blockEntityType
    );

    MCNAPI LevelContainerManagerModel(::ContainerID containerId, ::Player& player, ::ActorUniqueID const uniqueID);
#endif

    MCNAPI ::BlockActor* _getBlockEntity();

#if defined(LL_PLAT_A)
    MCNAPI ::Container* _getRawContainer();

    MCNAPI ::BlockPos const& getBlockPos() const;

    MCNAPI ::ActorUniqueID getEntityUniqueID() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    LevelContainerManagerModel(
        ::ContainerID     containerId,
        ::Player&         player,
        ::BlockPos const& pos,
        ::BlockActorType  blockEntityType
    );

    LevelContainerManagerModel(::ContainerID containerId, ::Player& player, ::ActorUniqueID const uniqueID);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LevelContainerManagerModel();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void*
    $constructor(::ContainerID containerId, ::Player& player, ::BlockPos const& pos, ::BlockActorType blockEntityType);

    MCNAPI void* $constructor(::ContainerID containerId, ::Player& player, ::ActorUniqueID const uniqueID);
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
    MCNAPI ::std::vector<::ItemStack> $getItemCopies() const;

    MCNAPI void $setSlot(int slot, ::ItemStack const& item, bool fromNetwork);

    MCNAPI ::ItemStack const& $getSlot(int slot) const;

    MCNAPI void $setData(int id, int value);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $broadcastChanges();

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isValid(float pickRange);

    MCNAPI ::ContainerScreenContext $_postInit();

    MCNAPI void $_onDynamicContainerContentsChanged();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
