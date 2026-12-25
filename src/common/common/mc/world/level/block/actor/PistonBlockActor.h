#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/container/EnumSet.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/safety/RedactableString.h"
#include "mc/world/actor/ActorTerrainInterlockData.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/block/actor/BlockActor.h"
#include "mc/world/level/block/actor/BlockActorRendererId.h"
#include "mc/world/level/block/actor/BlockPushResult.h"
#include "mc/world/level/block/actor/PistonState.h"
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
class BlockSource;
class CompoundTag;
class DataLoadHelper;
class IConstBlockSource;
class ILevel;
class SaveContext;
// clang-format on

class PistonBlockActor : public ::VanillaBlockActor {
public:
    // member variables
    // NOLINTBEGIN
    bool                                       mSticky;
    float                                      mProgress;
    float                                      mLastProgress;
    bool                                       mWasPushedBackwardByANonStickyPiston;
    bool                                       mWasPulledForwardByAStickyPiston;
    ::PistonState                              mOldState;
    ::PistonState                              mState;
    ::PistonState                              mNewState;
    bool                                       mVerifyArm;
    bool                                       mShouldVerifyArmType;
    ::std::vector<::BlockPos>                  mAttachedBlocks;
    ::std::optional<::std::vector<::BlockPos>> mFutureClientAttachedBlocks;
    ::std::vector<::BlockPos>                  mBreakBlocks;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void load(::ILevel& level, ::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper) /*override*/;

    virtual bool save(::CompoundTag& tag, ::SaveContext const& saveContext) const /*override*/;

    virtual bool saveItemInstanceData(::CompoundTag& tag) const /*override*/;

    virtual void tick(::BlockSource& region) /*override*/;

    virtual void onRemoved(::BlockSource& region) /*override*/;

    virtual ::std::unique_ptr<::BlockActorDataPacket> _getUpdatePacket(::BlockSource&) /*override*/;

    virtual void _onUpdatePacket(::CompoundTag const& data, ::BlockSource& region) /*override*/;

    virtual ~PistonBlockActor() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PistonBlockActor(::BlockPos const& pos, bool isSticky);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool _attachedBlockWalker(
        ::BlockSource&    region,
        ::BlockPos const& curPos,
        uchar             curBranchFacing,
        uchar             pistonMoveFacing
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool _checkAttachedBlocks(::BlockSource& region);

#if !defined(LL_PLAT_A)
    MCNAPI bool _hasBlockAttached(::BlockPos const& blockPos);
#endif

    MCNAPI void _moveCollidedEntities(::BlockSource& region);

    MCNAPI void _moveCollidedEntitiesHelper(
        ::BlockSource&    region,
        ::AABB const&     insideBlockAABB,
        ::BlockPos const& facingDir,
        ::Actor*          ignore,
        uint              searchHeight
    );

#if defined(LL_PLAT_A)
    MCNAPI void _sortAttachedBlocks(::BlockSource& region);
#endif

    MCNAPI void _spawnBlocks(::BlockSource& region);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void _spawnMovingBlock(::BlockSource& region, ::BlockPos const& blockPos);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void _spawnMovingBlocks(::BlockSource& region);

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::BlockPos> const& getAttachedBlocks() const;
#endif

    MCNAPI ::Block const* getCorrectArmBlock() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::BlockPos const& getFacingDir(::IConstBlockSource const& region) const;

#if defined(LL_PLAT_A)
    MCNAPI float getProgress(float a) const;

    MCNAPI bool isExpanded() const;

    MCNAPI bool isExpanding() const;

    MCNAPI bool isMoving() const;

    MCNAPI bool isRetracted() const;

    MCNAPI bool isRetracting() const;

    MCNAPI bool isSticky() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void moveEntityLastProgress(::Actor& entity, ::Vec3 delta);

    MCNAPI ::BlockPushResult pushOrHurtCollidedEntity(::Actor& entity, ::Vec3 const& pushDelta);

    MCNAPI void
    resetAfterCommandStateChange(::BlockSource& region, ::BlockPos const& pos, ::Block const& previousPiston);

    MCNAPI void resetToRetracted();

#if defined(LL_PLAT_A)
    MCNAPI void setShouldVerifyArmType(bool shouldVerify);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PistonBlockActor(::BlockPos const& pos, bool isSticky);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PistonBlockActor();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::PistonBlockActor const* getOwningPiston(::BlockActor const& blockActor, ::BlockSource& region);

    MCNAPI static ::PistonBlockActor* getOwningPiston(::BlockActor& blockActor, ::BlockSource& region);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::BlockPos const& pos, bool isSticky);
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
    MCNAPI void $load(::ILevel& level, ::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper);

    MCNAPI bool $save(::CompoundTag& tag, ::SaveContext const& saveContext) const;

    MCNAPI bool $saveItemInstanceData(::CompoundTag& tag) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $tick(::BlockSource& region);

    MCNAPI void $onRemoved(::BlockSource& region);

    MCNAPI ::std::unique_ptr<::BlockActorDataPacket> $_getUpdatePacket(::BlockSource&);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $_onUpdatePacket(::CompoundTag const& data, ::BlockSource& region);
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

// virtual function this bases
// NOLINTBEGIN
// clang-format off
#if !defined(LL_PLAT_A)
LL_VIRTUAL_THIS_BASE(::PistonBlockActor, $tick, void(::BlockSource&), ::IVanillaTickBlockActorComponent);
#endif
// clang-format on
// NOLINTEND
