#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_21_20/filter_groups/FilterGroupData.h"
#include "mc/deps/shared_types/v1_26_0/actor/brain/BaseSensorEntryDefinition.h"
#include "mc/deps/shared_types/v1_26_20/actor/brain/GameEventType.h"
#include "mc/deps/shared_types/v1_26_20/actor/brain/SensorResponseDefinition.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_20::Brain::MemorySensors {

struct GameEventSensorEntryDefinition
: public ::SharedTypes::v1_26_0::Brain::BaseSensorEntryDefinition<
      ::SharedTypes::v1_26_20::Brain::MemorySensors::GameEventSensorEntryDefinition> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(56, 48)>                                           mSourceEntityMemory;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(56, 48)>                                           mEventPositionMemory;
    ::SharedTypes::v1_21_20::FilterGroupData                                                 mSourceEntityFilters;
    uint                                                                                     mRadius;
    ::SharedTypes::v1_26_20::Brain::MemorySensors::GameEvents::GameEventType                 mEventType;
    ::std::optional<::SharedTypes::v1_26_20::Brain::MemorySensors::SensorResponseDefinition> mOnGameEventResponse;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI GameEventSensorEntryDefinition(
        ::SharedTypes::v1_26_20::Brain::MemorySensors::GameEventSensorEntryDefinition const&
    );

    MCNAPI ~GameEventSensorEntryDefinition();

    MCNAPI bool operator==(::SharedTypes::v1_26_20::Brain::MemorySensors::GameEventSensorEntryDefinition const&) const;

#if defined(LL_PLAT_A)
    MCNAPI
    GameEventSensorEntryDefinition(::SharedTypes::v1_26_20::Brain::MemorySensors::GameEventSensorEntryDefinition&&);

    MCNAPI ::SharedTypes::v1_26_20::Brain::MemorySensors::GameEventSensorEntryDefinition&
    operator=(::SharedTypes::v1_26_20::Brain::MemorySensors::GameEventSensorEntryDefinition const&);

    MCNAPI ::SharedTypes::v1_26_20::Brain::MemorySensors::GameEventSensorEntryDefinition&
    operator=(::SharedTypes::v1_26_20::Brain::MemorySensors::GameEventSensorEntryDefinition&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    GameEventSensorEntryDefinition& operator=(GameEventSensorEntryDefinition const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& TYPE_NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_26_20::Brain::MemorySensors::GameEventSensorEntryDefinition const&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_26_20::Brain::MemorySensors::GameEventSensorEntryDefinition&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_20::Brain::MemorySensors
