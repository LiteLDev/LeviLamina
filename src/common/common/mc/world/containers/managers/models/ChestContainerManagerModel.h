#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/ContainerID.h"
#include "mc/world/containers/managers/models/LevelContainerManagerModel.h"
#include "mc/world/level/block/actor/BlockActorType.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class ContainerScreenContext;
#if !defined(LL_PLAT_S)
class ItemInstance;
#endif
class Player;
struct ActorUniqueID;
// clang-format on

class ChestContainerManagerModel : public ::LevelContainerManagerModel {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockActorType mBlockActorType;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ChestContainerManagerModel() /*override*/;

    virtual bool isValid(float pickRange) /*override*/;

    virtual ::ContainerScreenContext _postInit() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ChestContainerManagerModel(
        ::ContainerID     containerId,
        ::Player&         player,
        ::BlockPos const& blockPos,
        ::BlockActorType  blockActorType
    );

    MCNAPI ChestContainerManagerModel(::ContainerID containerId, ::Player& player, ::ActorUniqueID const uniqueID);

    MCNAPI void fireFullCobbleStoneEvent();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void fireItemAcquiredEvent(::ItemInstance const& itemInstance, int count);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::BlockActorType getBlockActorType() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ChestContainerManagerModel(
        ::ContainerID     containerId,
        ::Player&         player,
        ::BlockPos const& blockPos,
        ::BlockActorType  blockActorType
    );

    ChestContainerManagerModel(::ContainerID containerId, ::Player& player, ::ActorUniqueID const uniqueID);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ChestContainerManagerModel();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::ContainerID     containerId,
        ::Player&         player,
        ::BlockPos const& blockPos,
        ::BlockActorType  blockActorType
    );

    MCNAPI void* $constructor(::ContainerID containerId, ::Player& player, ::ActorUniqueID const uniqueID);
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
    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isValid(float pickRange);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ContainerScreenContext $_postInit();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
