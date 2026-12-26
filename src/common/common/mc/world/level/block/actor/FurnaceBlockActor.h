#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/container/EnumSet.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/shared_types/legacy/ContainerType.h"
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/safety/RedactableString.h"
#include "mc/world/Container.h"
#include "mc/world/actor/ActorTerrainInterlockData.h"
#include "mc/world/inventory/network/ItemStackNetIdVariant.h"
#include "mc/world/inventory/network/TypedClientNetId.h"
#include "mc/world/inventory/network/TypedServerNetId.h"
#include "mc/world/item/ItemInstance.h"
#include "mc/world/item/ItemStack.h"
#include "mc/world/item/ItemStackBase.h"
#include "mc/world/level/block/actor/BlockActor.h"
#include "mc/world/level/block/actor/BlockActorRendererId.h"
#include "mc/world/level/block/actor/BlockActorType.h"
#include "mc/world/level/block/actor/VanillaBlockActor.h"
#include "mc/world/level/block/actor/component/IVanillaMainBlockActorComponent.h"
#include "mc/world/level/block/actor/component/IVanillaRenderBlockActorComponent.h"
#include "mc/world/level/block/actor/component/IVanillaTickBlockActorComponent.h"
#include "mc/world/phys/AABB.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Block;
class BlockActorDataPacket;
class BlockPos;
class BlockSource;
class CompoundTag;
class DataLoadHelper;
class ILevel;
class Item;
class LevelChunk;
class Recipes;
class SaveContext;
struct ItemStackNetIdTag;
// clang-format on

class FurnaceBlockActor : public ::VanillaBlockActor, public ::Container {
public:
    // FurnaceBlockActor inner types define
    enum : LL_PLATVAL_CA(int, uint){
        SlotIngredient = 0,
        SlotFuel       = 1,
        SlotResult     = 2,
        NumItems       = 3,
    };

public:
    // member variables
    // NOLINTBEGIN
    int                                    mLitTime;
    int                                    mLitDuration;
    int                                    mCookingProgress;
    uint                                   mStoredXP;
    ::ItemStack                            mItems[3];
    bool                                   mDirty[3];
    ::std::unordered_set<::ActorUniqueID>  mActors;
    ::HashedString const                   mRecipeTag;
    int const                              mBurnInterval;
    bool                                   mOpenByLocalPlayer;
    ::SharedTypes::Legacy::LevelSoundEvent mSmeltSoundEvent;
    int                                    mSoundTick;
    int                                    mSoundTickTarget;
    ::Block const&                         mUnlitFurnace;
    ::Block const&                         mLitFurnace;
    ::ItemInstance                         mLastFuelItem;
    bool                                   mNoDrop;
    bool                                   mNeedsLitStateFixup;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isTypeOrDerived(::BlockActorType type) const /*override*/;

    virtual ::ItemStack const& getItem(int slot) const /*override*/;

    virtual void setItem(int slot, ::ItemStack const& item) /*override*/;

    virtual ::std::string getName() const /*override*/;

    virtual int getMaxStackSize() const /*override*/;

    virtual int getContainerSize() const /*override*/;

    virtual void onRemoved(::BlockSource&) /*override*/;

    virtual void startOpen(::Actor& actor) /*override*/;

    virtual void stopOpen(::Actor& actor) /*override*/;

    virtual bool canPushInItem(int slot, int face, ::ItemStack const& item) const /*override*/;

    virtual bool canPullOutItem(int slot, int face, ::ItemStack const& item) const /*override*/;

    virtual ::Container* getContainer() /*override*/;

    virtual ::Container const* getContainer() const /*override*/;

    virtual void load(::ILevel& level, ::CompoundTag const& base, ::DataLoadHelper& dataLoadHelper) /*override*/;

    virtual void onCustomTagLoadDone(::BlockSource& region) /*override*/;

    virtual bool save(::CompoundTag& tag, ::SaveContext const& saveContext) const /*override*/;

    virtual void tick(::BlockSource& region) /*override*/;

    virtual void onNeighborChanged(::BlockSource& region, ::BlockPos const& position) /*override*/;

    virtual void onMove() /*override*/;

    virtual void serverInitItemStackIds(
        int                                            containerSlot,
        int                                            count,
        ::std::function<void(int, ::ItemStack const&)> onNetIdChanged
    ) /*override*/;

    virtual void fixupOnLoad(::LevelChunk& lc) /*override*/;

    virtual ::std::unique_ptr<::BlockActorDataPacket> _getUpdatePacket(::BlockSource& region) /*override*/;

    virtual void _onUpdatePacket(::CompoundTag const& data, ::BlockSource& region) /*override*/;

    virtual ~FurnaceBlockActor() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit FurnaceBlockActor(::BlockPos const& pos);

    MCNAPI FurnaceBlockActor(
        ::BlockActorType                       blockActorType,
        ::BlockPos const&                      pos,
        ::HashedString const&                  recipeTag,
        ::SharedTypes::Legacy::LevelSoundEvent smeltSound,
        ::SharedTypes::Legacy::ContainerType   containerType,
        int                                    burnInterval,
        ::Block const&                         unlitFurnace,
        ::Block const&                         litFurnace
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool canBurn(::Recipes const& recipes);

    MCNAPI void checkForSmeltEverythingAchievement(::BlockSource& region);

#if defined(LL_PLAT_A)
    MCNAPI int getBurnProgress(int max);

    MCNAPI int getCookingProgress() const;

    MCNAPI ::ItemInstance const& getLastFuelItem() const;

    MCNAPI int getLitDuration() const;

    MCNAPI int getLitProgress(int max);

    MCNAPI int getLitTime() const;

    MCNAPI int getStoredXP() const;
#endif

    MCNAPI bool isEmptiedByHopper(::BlockSource& region);

    MCNAPI void onFurnaceBlockRemoved(::BlockSource& region);

#if defined(LL_PLAT_A)
    MCNAPI void setCookingProgress(int value);

    MCNAPI void setLitDuration(int value);

    MCNAPI void setLitTime(int value);

    MCNAPI void setOpenByLocalPlayer(bool open);

    MCNAPI void setStoredXP(int value);

    MCNAPI void storeXPRewardForRemovingWithHopper(::ItemStackBase const& item, int const numItemsSmelted);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) int withdrawStoredXPReward();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FurnaceBlockActor& operator=(FurnaceBlockActor const&);
    FurnaceBlockActor();
    FurnaceBlockActor(FurnaceBlockActor const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) static float _getXPRewardMultiplier(::ItemStackBase const& item);

    MCNAPI static int getAvailableFuelSetCount(int slot, ::ItemStackBase const& item);

    LL_PLATVAL_CA(MCAPI, MCNAPI) static float getItemBurnDuration(::Item const& item, float burnInterval);

#if !defined(LL_PLAT_A)
    MCNAPI static int getXPRewardFromSmeltingItems(::ItemStackBase const& item, int numItemsSmelted);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static int getXPRewardFromSmeltingItems(::ItemStackBase const& item, int const numItemsSmelted);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) static bool isItemAllowedInFuelSlot(int slot, ::ItemStackBase const& item, int amount);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::string const& BURN_DURATION_KEY();

    MCNAPI static ::std::string const& BURN_TIME_KEY();

    MCNAPI static ::std::string const& COOK_TIME_KEY();

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string const& FILTERED_CUSTOM_NAME_KEY();
#endif

    MCNAPI static ::std::string const& ITEMS_LIST_KEY();

    MCNAPI static ::std::string const& LAST_FUEL_KEY();

    MCNAPI static ::std::string const& SLOT_KEY();

    MCNAPI static ::std::string const& STORED_XP_DEPRECATED_KEY();

    MCNAPI static ::std::string const& STORED_XP_KEY();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::BlockPos const& pos);

    MCNAPI void* $constructor(
        ::BlockActorType                       blockActorType,
        ::BlockPos const&                      pos,
        ::HashedString const&                  recipeTag,
        ::SharedTypes::Legacy::LevelSoundEvent smeltSound,
        ::SharedTypes::Legacy::ContainerType   containerType,
        int                                    burnInterval,
        ::Block const&                         unlitFurnace,
        ::Block const&                         litFurnace
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isTypeOrDerived(::BlockActorType type) const;

    MCNAPI ::ItemStack const& $getItem(int slot) const;

    MCNAPI void $setItem(int slot, ::ItemStack const& item);

    MCNAPI ::std::string $getName() const;

    MCNAPI int $getMaxStackSize() const;

    MCNAPI int $getContainerSize() const;

    MCNAPI void $onRemoved(::BlockSource&);

    MCNAPI void $startOpen(::Actor& actor);

    MCNAPI void $stopOpen(::Actor& actor);

    MCNAPI bool $canPushInItem(int slot, int face, ::ItemStack const& item) const;

    MCNAPI bool $canPullOutItem(int slot, int face, ::ItemStack const& item) const;

    MCNAPI ::Container* $getContainer();

    MCNAPI ::Container const* $getContainer() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $load(::ILevel& level, ::CompoundTag const& base, ::DataLoadHelper& dataLoadHelper);

    MCNAPI void $onCustomTagLoadDone(::BlockSource& region);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $save(::CompoundTag& tag, ::SaveContext const& saveContext) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $tick(::BlockSource& region);

    MCNAPI void $onNeighborChanged(::BlockSource& region, ::BlockPos const& position);

    MCNAPI void $onMove();

    MCNAPI void $serverInitItemStackIds(
        int                                            containerSlot,
        int                                            count,
        ::std::function<void(int, ::ItemStack const&)> onNetIdChanged
    );

    MCNAPI void $fixupOnLoad(::LevelChunk& lc);

    MCNAPI ::std::unique_ptr<::BlockActorDataPacket> $_getUpdatePacket(::BlockSource& region);

    MCNAPI void $_onUpdatePacket(::CompoundTag const& data, ::BlockSource& region);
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
LL_VIRTUAL_THIS_BASE(::FurnaceBlockActor, $tick, void(::BlockSource&), ::IVanillaTickBlockActorComponent);
#endif
// clang-format on
// NOLINTEND
