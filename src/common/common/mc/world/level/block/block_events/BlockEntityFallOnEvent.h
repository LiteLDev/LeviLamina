#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/world/level/BlockPos.h"
#endif
#include "mc/world/level/block/block_events/BlockEventBase.h"

// auto generated forward declare list
// clang-format off
class Actor;
class ActorDamageSource;
#if defined(LL_PLAT_A)
class Block;
class BlockPos;
#endif
class BlockSource;
#if defined(LL_PLAT_A)
class RenderParams;
#endif
// clang-format on

namespace BlockEvents {

class BlockEntityFallOnEvent : public ::BlockEvents::BlockEventBase {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockSource& mRegion;
    ::Actor&       mEntity;
    float          mFallDistance;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::BlockSource const& getBlockSource() const /*override*/;

    virtual ~BlockEntityFallOnEvent() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BlockEntityFallOnEvent(::BlockSource& region, ::BlockPos const pos, ::Actor& entity, float fallDistance);

    MCNAPI void callFallOnFor(::Block const& block);

    MCNAPI void cancelOutFallDistance();

    MCNAPI void configureRenderParamsForTrigger(::RenderParams& params) const;

    MCNAPI ::Actor const& getActor() const;

    MCNAPI float getFallDistance() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void handleActorFallDamage(float distance, float multiplier, ::ActorDamageSource source);

#if defined(LL_PLAT_A)
    MCNAPI bool isClientSide() const;

    MCNAPI void postFallOnGameEvent();

    MCNAPI void scaleFallDistance(float scalar);

    MCNAPI void setActorFallDistance(float val);

    MCNAPI void spawnDustParticles(uint particleCount) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BlockEntityFallOnEvent(::BlockSource& region, ::BlockPos const pos, ::Actor& entity, float fallDistance);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockEntityFallOnEvent& operator=(BlockEntityFallOnEvent const&);
    BlockEntityFallOnEvent();
    BlockEntityFallOnEvent(BlockEntityFallOnEvent const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::BlockSource& region, ::BlockPos const pos, ::Actor& entity, float fallDistance);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::BlockSource const& $getBlockSource() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace BlockEvents
