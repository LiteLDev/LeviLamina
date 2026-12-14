#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/ActorDefinitionIdentifier.h"
#include "mc/world/item/HandSlot.h"
#include "mc/world/item/Item.h"

// auto generated forward declare list
// clang-format off
class Actor;
class ActorInfoRegistry;
class Block;
class BlockPos;
class BlockSource;
class CompoundTag;
class Container;
class Experiments;
class HashedString;
class InteractionResult;
class ItemDescriptor;
class ItemRegistryRef;
class ItemStack;
class ItemStackBase;
class Vec3;
namespace brstd { template <typename T0, typename T1> class function_ref; }
struct ItemTintStrategy;
struct ResolvedItemIconInfo;
// clang-format on

class ActorPlacerItem : public ::Item {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorDefinitionIdentifier mActorID;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void tearDown() /*override*/;

    virtual ::ResolvedItemIconInfo getIconInfo(::ItemStackBase const&, int, bool) const /*override*/;

    virtual ::ActorDefinitionIdentifier getActorIdentifier(::ItemStack const&) const /*override*/;

    virtual ::std::string buildDescriptionId(::ItemDescriptor const&, ::CompoundTag const*) const /*override*/;

    virtual bool isLiquidClipItem() const /*override*/;

    virtual bool shouldInteractionWithBlockBypassLiquid(::Block const& block) const /*override*/;

    virtual bool dispense(::BlockSource& region, ::Container& container, int slot, ::Vec3 const& pos, uchar face) const
        /*override*/;

    virtual bool isValidAuxValue(int auxValue) const /*override*/;

    virtual ::ItemTintStrategy getTintStrategy() const /*override*/;

    virtual bool isActorPlacerItem() const /*override*/;

    virtual ::InteractionResult _useOn(
        ::ItemStack&  instance,
        ::Actor&      entity,
        ::BlockPos    pos,
        uchar         face,
        ::HandSlot    handSlot,
        ::Vec3 const& clickPos
    ) const /*override*/;

    virtual ~ActorPlacerItem() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ActorPlacerItem(::std::string const& name, int id, ::ActorDefinitionIdentifier const& actorID);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ActorDefinitionIdentifier _getActorID(::BlockSource& region) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ActorPlacerItem(::std::string const& name, int id, ::ActorDefinitionIdentifier const& actorID);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ActorPlacerItem();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void
    forEachCustomEgg(::ItemRegistryRef itemRegistry, ::brstd::function_ref<void(::Item const&)> callback);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void
    forEachCustomEgg(::ItemRegistryRef const itemRegistry, ::brstd::function_ref<void(::Item const&)> const callback);
#endif

    MCNAPI static ::std::string getCustomSpawnEggName(int runtimeId);

#if !defined(LL_PLAT_S)
    MCNAPI static void initializeIcons(::std::unordered_map<::HashedString, ::ResolvedItemIconInfo> icons);
#endif

    MCNAPI static void registerCustomEggs(
        ::ItemRegistryRef          itemRegistry,
        ::ActorInfoRegistry const& registry,
        ::Experiments const&       experiments
    );

    MCNAPI static ::Actor* spawnOrMoveAgent(::Vec3 const& pos, ::Actor& owner);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::unordered_map<uint, ::std::string>& mCustomSpawnEggs();

    MCNAPI static ::std::unordered_map<::HashedString, ::ResolvedItemIconInfo>& mEggTextureInfoMap();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string const& name, int id, ::ActorDefinitionIdentifier const& actorID);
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
    MCNAPI void $tearDown();

    MCNAPI ::ResolvedItemIconInfo $getIconInfo(::ItemStackBase const&, int, bool) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ActorDefinitionIdentifier $getActorIdentifier(::ItemStack const&) const;

    MCNAPI ::std::string $buildDescriptionId(::ItemDescriptor const&, ::CompoundTag const*) const;

    MCNAPI bool $isLiquidClipItem() const;

    MCNAPI bool $shouldInteractionWithBlockBypassLiquid(::Block const& block) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool $dispense(::BlockSource& region, ::Container& container, int slot, ::Vec3 const& pos, uchar face) const;

    MCNAPI bool $isValidAuxValue(int auxValue) const;

    MCNAPI ::ItemTintStrategy $getTintStrategy() const;

    MCNAPI bool $isActorPlacerItem() const;

    MCNAPI ::InteractionResult $_useOn(
        ::ItemStack&  instance,
        ::Actor&      entity,
        ::BlockPos    pos,
        uchar         face,
        ::HandSlot    handSlot,
        ::Vec3 const& clickPos
    ) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
