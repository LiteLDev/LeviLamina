#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace SynchedActorDataAdapterUtil { template <typename T0> struct SynchedActorDataAdapter; }
struct ActorDataBoundingBoxComponent;
struct ActorDataControllingSeatIndexComponent;
struct ActorDataFlagComponent;
struct ActorDataHorseFlagComponent;
struct ActorDataJumpDurationComponent;
struct ActorDataSeatOffsetComponent;
// clang-format on

namespace SynchedActorDataAdapterUtil::Singletons {

// static variables
// NOLINTBEGIN
MCNAPI ::SynchedActorDataAdapterUtil::SynchedActorDataAdapter<::ActorDataBoundingBoxComponent> const&
BOUNDING_BOX_HEIGHT();

MCNAPI ::SynchedActorDataAdapterUtil::SynchedActorDataAdapter<::ActorDataBoundingBoxComponent> const&
BOUNDING_BOX_SCALE();

MCNAPI ::SynchedActorDataAdapterUtil::SynchedActorDataAdapter<::ActorDataBoundingBoxComponent> const&
BOUNDING_BOX_WIDTH();

MCNAPI ::SynchedActorDataAdapterUtil::SynchedActorDataAdapter<::ActorDataControllingSeatIndexComponent> const&
CONTROLLING_SEAT_INDEX();

MCNAPI ::SynchedActorDataAdapterUtil::SynchedActorDataAdapter<::ActorDataFlagComponent> const& FLAGS_1();

MCNAPI ::SynchedActorDataAdapterUtil::SynchedActorDataAdapter<::ActorDataFlagComponent> const& FLAGS_2();

MCNAPI ::SynchedActorDataAdapterUtil::SynchedActorDataAdapter<::ActorDataFlagComponent> const& FLAGS_3();

MCNAPI ::SynchedActorDataAdapterUtil::SynchedActorDataAdapter<::ActorDataHorseFlagComponent> const& HORSE_FLAGS();

MCNAPI ::SynchedActorDataAdapterUtil::SynchedActorDataAdapter<::ActorDataJumpDurationComponent> const& JUMP_DURATION();

MCNAPI ::SynchedActorDataAdapterUtil::SynchedActorDataAdapter<::ActorDataSeatOffsetComponent> const& SEAT_OFFSET();
// NOLINTEND

} // namespace SynchedActorDataAdapterUtil::Singletons
