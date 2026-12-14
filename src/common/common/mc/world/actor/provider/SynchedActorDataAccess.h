#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/platform/brstd/bitset.h"
#endif
#include "mc/world/actor/ActorFlags.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
class Vec2;
#if defined(LL_PLAT_A)
class Vec3;
struct ActorDataBoundingBoxComponent;
struct ActorDataDirtyFlagsComponent;
struct ActorDataFlagComponent;
struct ActorDataHorseFlagComponent;
struct ActorDataJumpDurationComponent;
struct ActorDataSeatOffsetComponent;
#endif
// clang-format on

namespace SynchedActorDataAccess {

// functions
// NOLINTBEGIN
LL_PLATVAL_CA(MCAPI, MCNAPI) bool getActorFlag(::EntityContext const& entity, ::ActorFlags flag);

LL_PLATVAL_CA(MCAPI, MCNAPI)::Vec2 getBoundingBoxSize(::EntityContext const& entity);

LL_PLATVAL_CA(MCAPI, MCNAPI) void setActorFlag(::EntityContext& entity, ::ActorFlags flag, bool value);

LL_PLATVAL_CA(MCAPI, MCNAPI) void setBoundingBoxScale(::EntityContext& entity, float scale);

MCNAPI void setControllingSeatIndex(::EntityContext& entity, schar controllingSeatIndex);

MCNAPI void setHorseType(::EntityContext& entity, int type);

MCNAPI void setJumpDuration(::EntityContext& entity, schar jumpDuration);

MCNAPI void initializeActor(::EntityContext& entityContext);

MCNAPI void initializeHorse(::EntityContext& entityContext);

MCNAPI void initializeMob(::EntityContext& entityContext);

#if !defined(LL_PLAT_S)
MCNAPI float getBoundingBoxScale(::EntityContext const& entity);
#endif

#if defined(LL_PLAT_A)
MCNAPI bool getActorFlag(::ActorDataFlagComponent const& actorDataFlagComponent, ::ActorFlags flag);

MCNAPI int getControllingSeatIndex(::EntityContext const& entity);

MCNAPI int getHorseFlag(::EntityContext const& entity);

MCNAPI int getJumpDuration(::EntityContext const& entity);

MCNAPI ::Vec3 getSeatOffset(::EntityContext const& entity);

MCNAPI void setActorFlag(
    ::ActorDataFlagComponent&       actorDataFlagComponent,
    ::ActorDataDirtyFlagsComponent& dirtyFlags,
    ::ActorFlags                    flag,
    bool                            value
);

MCNAPI void setActorFlags(
    ::ActorDataFlagComponent&           actorDataFlagComponent,
    ::ActorDataDirtyFlagsComponent&     dirtyFlagsComponent,
    ::brstd::bitset<131, uint64> const& newValue
);

MCNAPI void setBoundingBoxScale(
    ::ActorDataBoundingBoxComponent& boundingBoxComponent,
    ::ActorDataDirtyFlagsComponent&  dirtyFlagsComponent,
    float                            scale
);

MCNAPI void setBoundingBoxSize(
    ::ActorDataBoundingBoxComponent& boundingBoxComponent,
    ::ActorDataDirtyFlagsComponent&  dirtyFlagsComponent,
    float                            width,
    float                            height
);

MCNAPI void setHorseFlag(
    ::ActorDataHorseFlagComponent&  horseFlagComponent,
    ::ActorDataDirtyFlagsComponent& dirtyFlagsComponent,
    int                             horseFlag
);

MCNAPI void setJumpDuration(
    ::ActorDataJumpDurationComponent& jumpDurationComponent,
    ::ActorDataDirtyFlagsComponent&   dirtyFlagsComponent,
    schar                             jumpDuration
);

MCNAPI void setSeatOffset(
    ::ActorDataSeatOffsetComponent& seatOffsetComponent,
    ::ActorDataDirtyFlagsComponent& dirtyFlagsComponent,
    ::Vec3 const&                   seatOffset
);

MCNAPI void setValue(
    ::ActorDataBoundingBoxComponent& boundingBoxComponent,
    ::ActorDataDirtyFlagsComponent&  dirtyFlagsComponent,
    ::std::array<float, 3> const&    values
);

MCNAPI void setValue(
    ::ActorDataJumpDurationComponent& jumpDurationComponent,
    ::ActorDataDirtyFlagsComponent&   dirtyFlagsComponent,
    schar                             jumpDuration
);

MCNAPI void setValue(
    ::ActorDataSeatOffsetComponent& seatOffsetComponent,
    ::ActorDataDirtyFlagsComponent& dirtyFlagsComponent,
    ::Vec3 const&                   seatOffset
);
#endif
// NOLINTEND

} // namespace SynchedActorDataAccess
