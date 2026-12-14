#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/core/container/EnumSet.h"
#include "mc/deps/core/math/Vec3.h"
#endif
#include "mc/deps/ecs/WeakEntityRef.h"
#if defined(LL_PLAT_A)
#include "mc/deps/ecs/gamerefs_entity/GameRefsEntity.h"
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/safety/RedactableString.h"
#include "mc/world/actor/ActorTerrainInterlockData.h"
#endif
#include "mc/world/item/ClockSpriteCalculator.h"
#include "mc/world/item/CompassSpriteCalculator.h"
#include "mc/world/item/ItemInstance.h"
#if defined(LL_PLAT_A)
#include "mc/world/item/ItemStackBase.h"
#include "mc/world/level/block/actor/BlockActor.h"
#include "mc/world/level/block/actor/BlockActorRendererId.h"
#endif
#include "mc/world/level/block/actor/BlockActorType.h"
#include "mc/world/level/block/actor/VanillaBlockActor.h"
#if defined(LL_PLAT_A)
#include "mc/world/level/block/actor/component/IVanillaMainBlockActorComponent.h"
#include "mc/world/level/block/actor/component/IVanillaRenderBlockActorComponent.h"
#include "mc/world/level/block/actor/component/IVanillaTickBlockActorComponent.h"
#include "mc/world/phys/AABB.h"
#endif

// auto generated forward declare list
// clang-format off
class Actor;
class BlockActorDataPacket;
class BlockPos;
class BlockSource;
class CompoundTag;
class DataLoadHelper;
class HashedString;
class ILevel;
class SaveContext;
template <typename T0> class BlockStateVariant;
// clang-format on

class ItemFrameBlockActor : public ::VanillaBlockActor {
public:
    // member variables
    // NOLINTBEGIN
    ::ClockSpriteCalculator   mClockSpriteCalc;
    ::CompassSpriteCalculator mCompassSpriteCalc;
    ::CompassSpriteCalculator mRecoveryCompassSpriteCalc;
    bool                      mInstantClockCalculatorUpdate;
    ::ItemInstance            mItem;
    float                     mDropChance;
    float                     mRotation;
    bool                      mUpgradeMapBit;
    bool                      mUpgradePhotoBit;
    bool                      mRefreshMap;
    ::WeakEntityRef           mDisplayEntity;
    bool                      mIgnoreLighting;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isTypeOrDerived(::BlockActorType type) const /*override*/;

    virtual void tick(::BlockSource& region) /*override*/;

    virtual void load(::ILevel& level, ::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper) /*override*/;

    virtual bool save(::CompoundTag& tag, ::SaveContext const& saveContext) const /*override*/;

    virtual float getShadowRadius(::BlockSource&) const /*override*/;

    virtual void onChanged(::BlockSource& region) /*override*/;

    virtual void onRemoved(::BlockSource& region) /*override*/;

    virtual ::std::unique_ptr<::BlockActorDataPacket> _getUpdatePacket(::BlockSource&) /*override*/;

    virtual void _onUpdatePacket(::CompoundTag const& data, ::BlockSource& region) /*override*/;

#if !defined(LL_PLAT_A)
    virtual ~ItemFrameBlockActor() /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ~ItemFrameBlockActor() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ItemFrameBlockActor(::BlockPos const& pos);
#endif

    MCNAPI ItemFrameBlockActor(::BlockPos const& pos, ::BlockActorType type);

    MCNAPI void
    _updateBit(::BlockSource& region, ::BlockStateVariant<bool> const& vanillaState, ::HashedString const& itemName);

    MCNAPI void actuallyDropItem(::BlockSource& region, bool dropItem, ::Actor* entitySource);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void dropFramedItem(::BlockSource& region, bool dropItem, ::Actor* entitySource);

#if defined(LL_PLAT_A)
    MCNAPI ::ClockSpriteCalculator& getClockCalculator();

    MCNAPI ::CompassSpriteCalculator& getCompassCalculator();

    MCNAPI ::ItemInstance const& getFramedItem() const;

    MCNAPI ::CompassSpriteCalculator& getRecoveryCompassCalculator();

    MCNAPI float getRotation();

    MCNAPI bool const ignoreLighting() const;

    MCNAPI void rotateFramedItem(::BlockSource& region, ::Actor& entitySource);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setItem(::BlockSource& region, ::ItemInstance const& item, ::Actor* entitySource);

#if defined(LL_PLAT_A)
    MCNAPI ::Actor* tryGetOrCreateDisplayEntity(::BlockSource& region);
#endif

    MCNAPI void updateNameTag();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit ItemFrameBlockActor(::BlockPos const& pos);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ItemFrameBlockActor();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::BlockPos const& pos);
#endif

    MCNAPI void* $constructor(::BlockPos const& pos, ::BlockActorType type);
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

    MCNAPI void $tick(::BlockSource& region);

    MCNAPI void $load(::ILevel& level, ::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper);

    MCNAPI bool $save(::CompoundTag& tag, ::SaveContext const& saveContext) const;

    MCNAPI float $getShadowRadius(::BlockSource&) const;

    MCNAPI void $onChanged(::BlockSource& region);

    MCNAPI void $onRemoved(::BlockSource& region);

    MCNAPI ::std::unique_ptr<::BlockActorDataPacket> $_getUpdatePacket(::BlockSource&);

    MCNAPI void $_onUpdatePacket(::CompoundTag const& data, ::BlockSource& region);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForBlockActor();
#endif

    MCNAPI static void** $vftableForIVanillaMainBlockActorComponent();

    MCNAPI static void** $vftableForIVanillaRenderBlockActorComponent();

    MCNAPI static void** $vftableForIVanillaTickBlockActorComponent();

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
