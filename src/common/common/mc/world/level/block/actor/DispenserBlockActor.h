#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/ItemStack.h"
#include "mc/world/level/block/actor/BlockActorType.h"
#include "mc/world/level/block/actor/RandomizableBlockActorContainer.h"

// auto generated forward declare list
// clang-format off
class Actor;
class BlockActorDataPacket;
class BlockPos;
class BlockSource;
class CompoundTag;
class Container;
class DataLoadHelper;
class ILevel;
#if defined(LL_PLAT_A)
class Random;
#endif
class SaveContext;
// clang-format on

class DispenserBlockActor : public ::RandomizableBlockActorContainer {
public:
    // member variables
    // NOLINTBEGIN
    ::ItemStack mItems[9];
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isTypeOrDerived(::BlockActorType type) const /*override*/;

    virtual int getContainerSize() const /*override*/;

    virtual ::Container* getContainer() /*override*/;

    virtual ::Container const* getContainer() const /*override*/;

    virtual ::ItemStack const& getItem(int slot) const /*override*/;

    virtual void setItem(int slot, ::ItemStack const& item) /*override*/;

    virtual int getMaxStackSize() const /*override*/;

    virtual ::std::string getName() const /*override*/;

    virtual void startOpen(::Actor& actor) /*override*/;

    virtual void stopOpen(::Actor& actor) /*override*/;

    virtual void load(::ILevel& level, ::CompoundTag const& base, ::DataLoadHelper& dataLoadHelper) /*override*/;

    virtual bool save(::CompoundTag& tag, ::SaveContext const& saveContext) const /*override*/;

    virtual void onMove() /*override*/;

    virtual void serverInitItemStackIds(
        int                                            containerSlot,
        int                                            count,
        ::std::function<void(int, ::ItemStack const&)> onNetIdChanged
    ) /*override*/;

    virtual ::std::unique_ptr<::BlockActorDataPacket> _getUpdatePacket(::BlockSource& region) /*override*/;

    virtual void _onUpdatePacket(::CompoundTag const& data, ::BlockSource& region) /*override*/;

    virtual ~DispenserBlockActor() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) explicit DispenserBlockActor(::BlockPos pos);

    MCNAPI DispenserBlockActor(::BlockPos pos, ::BlockActorType type);

#if defined(LL_PLAT_A)
    MCNAPI int getRandomSlot(::Random& random);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DispenserBlockActor();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::BlockPos pos);

    MCNAPI void* $constructor(::BlockPos pos, ::BlockActorType type);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isTypeOrDerived(::BlockActorType type) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) int $getContainerSize() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::Container* $getContainer();

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::Container const* $getContainer() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ItemStack const& $getItem(int slot) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $setItem(int slot, ::ItemStack const& item);

    MCNAPI int $getMaxStackSize() const;

    MCNAPI ::std::string $getName() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $startOpen(::Actor& actor);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $stopOpen(::Actor& actor);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $load(::ILevel& level, ::CompoundTag const& base, ::DataLoadHelper& dataLoadHelper);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $save(::CompoundTag& tag, ::SaveContext const& saveContext) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $onMove();

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $serverInitItemStackIds(
        int                                            containerSlot,
        int                                            count,
        ::std::function<void(int, ::ItemStack const&)> onNetIdChanged
    );

    MCNAPI ::std::unique_ptr<::BlockActorDataPacket> $_getUpdatePacket(::BlockSource& region);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $_onUpdatePacket(::CompoundTag const& data, ::BlockSource& region);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    MCNAPI static void** $vftable();
#endif

#if defined(LL_PLAT_S)
    MCNAPI static void** $vftableForBlockActor();
#endif

#if !defined(LL_PLAT_C)
    MCNAPI static void** $vftableForIVanillaMainBlockActorComponent();

    MCNAPI static void** $vftableForIVanillaRenderBlockActorComponent();

    MCNAPI static void** $vftableForIVanillaTickBlockActorComponent();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftableForContainer();
#endif
    // NOLINTEND
};

// virtual function this bases
// NOLINTBEGIN
// clang-format off
#if !defined(LL_PLAT_A)
LL_VIRTUAL_THIS_BASE(::DispenserBlockActor, $getContainerSize, int() const, ::Container);
LL_VIRTUAL_THIS_BASE(::DispenserBlockActor, $getContainer, ::Container*(), ::IVanillaMainBlockActorComponent);
LL_VIRTUAL_THIS_BASE(::DispenserBlockActor, $getContainer, ::Container const*() const, ::IVanillaMainBlockActorComponent);
LL_VIRTUAL_THIS_BASE(::DispenserBlockActor, $getItem, ::ItemStack const&(int) const, ::Container);
LL_VIRTUAL_THIS_BASE(::DispenserBlockActor, $setItem, void(int, ::ItemStack const&), ::Container);
LL_VIRTUAL_THIS_BASE(::DispenserBlockActor, $startOpen, void(::Actor&), ::Container);
LL_VIRTUAL_THIS_BASE(::DispenserBlockActor, $stopOpen, void(::Actor&), ::Container);
LL_VIRTUAL_THIS_BASE(::DispenserBlockActor, $serverInitItemStackIds, void(int, int, ::std::function<void(int, ::ItemStack const&)>), ::Container);
#endif
// clang-format on
// NOLINTEND
