#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/ContainerType.h"
#include "mc/world/Container.h"
#include "mc/world/level/block/actor/BlockActorRendererId.h"
#include "mc/world/level/block/actor/BlockActorType.h"
#include "mc/world/level/block/actor/RandomizableBlockActorContainerBase.h"

// auto generated forward declare list
// clang-format off
class Actor;
class BlockPos;
class BlockSource;
class Vec3;
// clang-format on

class RandomizableBlockActorContainer : public ::RandomizableBlockActorContainerBase, public ::Container {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RandomizableBlockActorContainer() /*override*/;

    virtual void setContainerChanged(int slot) /*override*/;

    virtual void startOpen(::Actor& actor) /*override*/;

    virtual void dropSlotContent(::BlockSource& region, ::Vec3 const& pos, bool randomizeDrop, int slot) /*override*/;

    virtual void dropContents(::BlockSource& region, ::Vec3 const& pos, bool randomizeDrop) /*override*/;

    virtual void onRemoved(::BlockSource& region) /*override*/;

    virtual void initializeContainerContents(::BlockSource& region) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RandomizableBlockActorContainer(
        ::BlockActorType  blockEntityType,
        ::BlockPos const& pos,
        ::SharedTypes::Legacy::ContainerType,
        ::BlockActorRendererId rendererId
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RandomizableBlockActorContainer();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::BlockActorType  blockEntityType,
        ::BlockPos const& pos,
        ::SharedTypes::Legacy::ContainerType,
        ::BlockActorRendererId rendererId
    );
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
    MCNAPI void $setContainerChanged(int slot);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $startOpen(::Actor& actor);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    void $dropSlotContent(::BlockSource& region, ::Vec3 const& pos, bool randomizeDrop, int slot);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $dropContents(::BlockSource& region, ::Vec3 const& pos, bool randomizeDrop);

    MCNAPI void $onRemoved(::BlockSource& region);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $initializeContainerContents(::BlockSource& region);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();

#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForBlockActor();
#endif

    MCNAPI static void** $vftableForIVanillaMainBlockActorComponent();

    MCNAPI static void** $vftableForIVanillaRenderBlockActorComponent();

    MCNAPI static void** $vftableForIVanillaTickBlockActorComponent();

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftableForContainer();
#endif
    // NOLINTEND
};

// virtual function this bases
// NOLINTBEGIN
// clang-format off
#if !defined(LL_PLAT_A)
LL_VIRTUAL_THIS_BASE(::RandomizableBlockActorContainer, $startOpen, void(::Actor&), ::Container);
LL_VIRTUAL_THIS_BASE(::RandomizableBlockActorContainer, $dropSlotContent, void(::BlockSource&, ::Vec3 const&, bool, int), ::Container);
LL_VIRTUAL_THIS_BASE(::RandomizableBlockActorContainer, $dropContents, void(::BlockSource&, ::Vec3 const&, bool), ::Container);
LL_VIRTUAL_THIS_BASE(::RandomizableBlockActorContainer, $initializeContainerContents, void(::BlockSource&), ::Container);
#endif
// clang-format on
// NOLINTEND
