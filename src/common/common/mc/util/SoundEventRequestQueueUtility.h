#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"
#include "mc/deps/shared_types/legacy/actor/ActorLocation.h"

// auto generated forward declare list
// clang-format off
class StrictEntityContext;
class Vec3;
struct ActorDataFlagComponent;
struct ActorDefinitionIdentifierComponent;
struct ActorUniqueIDComponent;
struct DimensionTypeComponent;
struct SoundEventRequestQueueComponent;
// clang-format on

namespace SoundEventRequestQueueUtility {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI bool tryQueueFromSystem(
    ::SoundEventRequestQueueComponent&          requestQueue,
    ::StrictEntityContext const&                entity,
    ::ActorDataFlagComponent const&             actorFlags,
    ::ActorDefinitionIdentifierComponent const& actorIdentifier,
    ::ActorUniqueIDComponent const&             actorUniqueID,
    ::DimensionTypeComponent const&             dimensionType,
    ::SharedTypes::Legacy::LevelSoundEvent      soundEvent,
    ::SharedTypes::Legacy::ActorLocation        location,
    int                                         soundData
);
#endif

#if defined(LL_PLAT_A)
MCNAPI bool tryQueueFromSystem(
    ::SoundEventRequestQueueComponent&           requestQueue,
    ::StrictEntityContext const&                 entity,
    ::ActorDataFlagComponent const&              actorFlags,
    ::ActorDefinitionIdentifierComponent const&  actorIdentifier,
    ::ActorUniqueIDComponent const&              actorUniqueID,
    ::DimensionTypeComponent const&              dimensionType,
    ::SharedTypes::Legacy::LevelSoundEvent const soundEvent,
    ::SharedTypes::Legacy::ActorLocation const   location,
    int const                                    soundData
);
#endif

#if !defined(LL_PLAT_A)
MCNAPI bool tryQueueSynchronizedFromSystem(
    ::SoundEventRequestQueueComponent&          requestQueue,
    ::StrictEntityContext const&                entity,
    ::ActorDataFlagComponent const&             actorFlags,
    ::ActorDefinitionIdentifierComponent const& actorIdentifier,
    ::ActorUniqueIDComponent const&             actorUniqueID,
    ::DimensionTypeComponent const&             dimensionType,
    ::SharedTypes::Legacy::LevelSoundEvent      soundEvent,
    ::SharedTypes::Legacy::ActorLocation        location,
    int                                         soundData,
    bool                                        isGlobal
);
#endif

#if defined(LL_PLAT_A)
MCNAPI bool tryQueueSynchronizedFromSystem(
    ::SoundEventRequestQueueComponent&           requestQueue,
    ::StrictEntityContext const&                 entity,
    ::ActorDataFlagComponent const&              actorFlags,
    ::ActorDefinitionIdentifierComponent const&  actorIdentifier,
    ::ActorUniqueIDComponent const&              actorUniqueID,
    ::DimensionTypeComponent const&              dimensionType,
    ::SharedTypes::Legacy::LevelSoundEvent const soundEvent,
    ::SharedTypes::Legacy::ActorLocation const   location,
    int const                                    soundData,
    bool const                                   isGlobal
);
#endif

#if !defined(LL_PLAT_A)
MCNAPI bool tryQueueSynchronizedFromSystem(
    ::SoundEventRequestQueueComponent&          requestQueue,
    ::ActorDataFlagComponent const&             actorFlags,
    ::ActorDefinitionIdentifierComponent const& actorIdentifier,
    ::ActorUniqueIDComponent const&             actorUniqueID,
    ::DimensionTypeComponent const&             dimensionType,
    ::SharedTypes::Legacy::LevelSoundEvent      soundEvent,
    ::Vec3 const&                               location,
    int                                         soundData,
    bool                                        isGlobal
);
#endif

#if defined(LL_PLAT_A)
MCNAPI bool tryQueueSynchronizedFromSystem(
    ::SoundEventRequestQueueComponent&           requestQueue,
    ::ActorDataFlagComponent const&              actorFlags,
    ::ActorDefinitionIdentifierComponent const&  actorIdentifier,
    ::ActorUniqueIDComponent const&              actorUniqueID,
    ::DimensionTypeComponent const&              dimensionType,
    ::SharedTypes::Legacy::LevelSoundEvent const soundEvent,
    ::Vec3 const&                                location,
    int const                                    soundData,
    bool const                                   isGlobal
);
#endif
// NOLINTEND

} // namespace SoundEventRequestQueueUtility
