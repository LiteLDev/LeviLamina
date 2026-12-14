#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_26_0/actor/brain/BaseSensorEntryDefinition.h"
#include "mc/deps/shared_types/v1_26_0/actor/brain/SensorRunMethod.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::v1_26_20::Brain::MemorySensors { struct FindNearestEntitySensorEntryDefinition; }
namespace SharedTypes::v1_26_20::Brain::MemorySensors { struct FindNearestPoiSensorEntryDefinition; }
namespace SharedTypes::v1_26_30::Brain::MemorySensors { struct FindJumpableBlockSensorEntryDefinition; }
namespace SharedTypes::v1_26_30::Brain::MemorySensors { struct FindNearestAttackableEntitySensorEntryDefinition; }
namespace SharedTypes::v1_26_30::Brain::MemorySensors { struct FindNearestBlockSensorEntryDefinition; }
namespace SharedTypes::v1_26_30::Brain::MemorySensors { struct FindNearestTemptingPlayerSensorEntryDefinition; }
namespace SharedTypes::v1_26_30::Brain::MemorySensors { struct RandomLandPositionSensorEntryDefinition; }
namespace SharedTypes::v1_26_50::Brain::MemorySensors { struct FindRamChargePositionSensorEntryDefinition; }
// clang-format on

namespace SharedTypes::v1_26_0::Brain {

template <typename T0>
struct ResultSensorEntryDefinition {};

template <>
struct ResultSensorEntryDefinition<
    ::SharedTypes::v1_26_20::Brain::MemorySensors::FindNearestEntitySensorEntryDefinition>
: public ::SharedTypes::v1_26_0::Brain::BaseSensorEntryDefinition<
      ::SharedTypes::v1_26_20::Brain::MemorySensors::FindNearestEntitySensorEntryDefinition> {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_26_0::Brain::MemorySensors::SensorRunMethod mRunMethod;
    // NOLINTEND
};

template <>
struct ResultSensorEntryDefinition<::SharedTypes::v1_26_20::Brain::MemorySensors::FindNearestPoiSensorEntryDefinition>
: public ::SharedTypes::v1_26_0::Brain::BaseSensorEntryDefinition<
      ::SharedTypes::v1_26_20::Brain::MemorySensors::FindNearestPoiSensorEntryDefinition> {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_26_0::Brain::MemorySensors::SensorRunMethod mRunMethod;
    // NOLINTEND
};

template <>
struct ResultSensorEntryDefinition<
    ::SharedTypes::v1_26_30::Brain::MemorySensors::FindJumpableBlockSensorEntryDefinition>
: public ::SharedTypes::v1_26_0::Brain::BaseSensorEntryDefinition<
      ::SharedTypes::v1_26_30::Brain::MemorySensors::FindJumpableBlockSensorEntryDefinition> {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_26_0::Brain::MemorySensors::SensorRunMethod mRunMethod;
    // NOLINTEND
};

template <>
struct ResultSensorEntryDefinition<
    ::SharedTypes::v1_26_30::Brain::MemorySensors::FindNearestAttackableEntitySensorEntryDefinition>
: public ::SharedTypes::v1_26_0::Brain::BaseSensorEntryDefinition<
      ::SharedTypes::v1_26_30::Brain::MemorySensors::FindNearestAttackableEntitySensorEntryDefinition> {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_26_0::Brain::MemorySensors::SensorRunMethod mRunMethod;
    // NOLINTEND
};

template <>
struct ResultSensorEntryDefinition<::SharedTypes::v1_26_30::Brain::MemorySensors::FindNearestBlockSensorEntryDefinition>
: public ::SharedTypes::v1_26_0::Brain::BaseSensorEntryDefinition<
      ::SharedTypes::v1_26_30::Brain::MemorySensors::FindNearestBlockSensorEntryDefinition> {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_26_0::Brain::MemorySensors::SensorRunMethod mRunMethod;
    // NOLINTEND
};

template <>
struct ResultSensorEntryDefinition<
    ::SharedTypes::v1_26_30::Brain::MemorySensors::FindNearestTemptingPlayerSensorEntryDefinition>
: public ::SharedTypes::v1_26_0::Brain::BaseSensorEntryDefinition<
      ::SharedTypes::v1_26_30::Brain::MemorySensors::FindNearestTemptingPlayerSensorEntryDefinition> {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_26_0::Brain::MemorySensors::SensorRunMethod mRunMethod;
    // NOLINTEND
};

template <>
struct ResultSensorEntryDefinition<
    ::SharedTypes::v1_26_30::Brain::MemorySensors::RandomLandPositionSensorEntryDefinition>
: public ::SharedTypes::v1_26_0::Brain::BaseSensorEntryDefinition<
      ::SharedTypes::v1_26_30::Brain::MemorySensors::RandomLandPositionSensorEntryDefinition> {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_26_0::Brain::MemorySensors::SensorRunMethod mRunMethod;
    // NOLINTEND
};

template <>
struct ResultSensorEntryDefinition<
    ::SharedTypes::v1_26_50::Brain::MemorySensors::FindRamChargePositionSensorEntryDefinition>
: public ::SharedTypes::v1_26_0::Brain::BaseSensorEntryDefinition<
      ::SharedTypes::v1_26_50::Brain::MemorySensors::FindRamChargePositionSensorEntryDefinition> {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_26_0::Brain::MemorySensors::SensorRunMethod mRunMethod;
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_0::Brain
