#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/block/actor/VanillaBlockActor.h"
#include "mc/world/phys/AABB.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockActor;
class BlockActorDataPacket;
class BlockSource;
class CompoundTag;
class DataLoadHelper;
class IConstBlockSource;
class ILevel;
class PistonBlockActor;
class SaveContext;
#if !defined(LL_PLAT_S)
class Vec3;
#endif
// clang-format on

class MovingBlockActor : public ::VanillaBlockActor {
public:
    // member variables
    // NOLINTBEGIN
    ::Block const*                  mWrappedBlock;
    ::Block const*                  mWrappedExtraBlock;
    ::std::shared_ptr<::BlockActor> mWrappedBlockActor;
    ::BlockPos                      mPistonBlockPos;
    bool                            mPistonBlockExpanding;
    ::AABB                          mCollisionShape;
    bool                            mPreserved;
    int                             mPreservedLifespan;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MovingBlockActor() /*override*/;

    virtual void load(::ILevel& level, ::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper) /*override*/;

    virtual bool save(::CompoundTag& tag, ::SaveContext const& saveContext) const /*override*/;

    virtual void tick(::BlockSource& region) /*override*/;

    virtual ::std::unique_ptr<::BlockActorDataPacket> _getUpdatePacket(::BlockSource&) /*override*/;

    virtual void _onUpdatePacket(::CompoundTag const& data, ::BlockSource& region) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) explicit MovingBlockActor(::BlockPos const& pos);

#if defined(LL_PLAT_A)
    MCNAPI ::PistonBlockActor const* _getPistonBlock(::IConstBlockSource const& region) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::pair<::AABB, ::AABB> _getWrappedBlockCollisionShapes(
        ::IConstBlockSource const& region
    ) const;

    MCNAPI bool _shouldPreserve(::BlockSource& region);

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)::Vec3 getDrawPos(::IConstBlockSource const& region, float a) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Block const& getWrappedBlock() const;

    MCNAPI ::BlockActor* getWrappedBlockActor();

    MCNAPI ::Block const& getWrappedExtraBlock();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void moveCollidedEntities(::PistonBlockActor& pistonBlock, ::BlockSource& region);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MovingBlockActor();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static bool isPreserved(::BlockActor const& blockActor, ::BlockSource& region);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static bool shouldPreserve(::BlockActor& blockActor, ::BlockSource& region);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::BlockPos const& pos);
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

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $save(::CompoundTag& tag, ::SaveContext const& saveContext) const;

    MCNAPI void $tick(::BlockSource& region);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::std::unique_ptr<::BlockActorDataPacket> $_getUpdatePacket(::BlockSource&);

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
