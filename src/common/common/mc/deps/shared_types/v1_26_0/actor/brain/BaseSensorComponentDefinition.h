#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::v1_26_20::Brain::MemorySensors { struct FindNearestEntityComponentDefinition; }
namespace SharedTypes::v1_26_20::Brain::MemorySensors { struct FindNearestEntitySensorEntryDefinition; }
namespace SharedTypes::v1_26_20::Brain::MemorySensors { struct FindNearestPoiComponentDefinition; }
namespace SharedTypes::v1_26_20::Brain::MemorySensors { struct FindNearestPoiSensorEntryDefinition; }
namespace SharedTypes::v1_26_20::Brain::MemorySensors { struct GameEventComponentDefinition; }
namespace SharedTypes::v1_26_20::Brain::MemorySensors { struct GameEventSensorEntryDefinition; }
namespace SharedTypes::v1_26_20::Brain::MemorySensors { struct InRangeOfEntityComponentDefinition; }
namespace SharedTypes::v1_26_20::Brain::MemorySensors { struct InRangeOfEntitySensorEntryDefinition; }
namespace SharedTypes::v1_26_30::Brain::MemorySensors { struct FindJumpableBlockComponentDefinition; }
namespace SharedTypes::v1_26_30::Brain::MemorySensors { struct FindJumpableBlockSensorEntryDefinition; }
namespace SharedTypes::v1_26_30::Brain::MemorySensors { struct FindNearestAttackableEntityComponentDefinition; }
namespace SharedTypes::v1_26_30::Brain::MemorySensors { struct FindNearestAttackableEntitySensorEntryDefinition; }
namespace SharedTypes::v1_26_30::Brain::MemorySensors { struct FindNearestBlockComponentDefinition; }
namespace SharedTypes::v1_26_30::Brain::MemorySensors { struct FindNearestBlockSensorEntryDefinition; }
namespace SharedTypes::v1_26_30::Brain::MemorySensors { struct FindNearestTemptingPlayerComponentDefinition; }
namespace SharedTypes::v1_26_30::Brain::MemorySensors { struct FindNearestTemptingPlayerSensorEntryDefinition; }
namespace SharedTypes::v1_26_30::Brain::MemorySensors { struct HurtByComponentDefinition; }
namespace SharedTypes::v1_26_30::Brain::MemorySensors { struct HurtBySensorEntryDefinition; }
namespace SharedTypes::v1_26_30::Brain::MemorySensors { struct InRangeOfBlockComponentDefinition; }
namespace SharedTypes::v1_26_30::Brain::MemorySensors { struct InRangeOfBlockSensorEntryDefinition; }
namespace SharedTypes::v1_26_30::Brain::MemorySensors { struct RandomLandPositionComponentDefinition; }
namespace SharedTypes::v1_26_30::Brain::MemorySensors { struct RandomLandPositionSensorEntryDefinition; }
namespace SharedTypes::v1_26_50::Brain::MemorySensors { struct FindRamChargePositionComponentDefinition; }
namespace SharedTypes::v1_26_50::Brain::MemorySensors { struct FindRamChargePositionSensorEntryDefinition; }
// clang-format on

namespace SharedTypes::v1_26_0::Brain::MemorySensors {

template <typename T0, typename T1>
struct BaseSensorComponentDefinition {};

template <>
struct BaseSensorComponentDefinition<
    ::SharedTypes::v1_26_20::Brain::MemorySensors::FindNearestEntityComponentDefinition,
    ::SharedTypes::v1_26_20::Brain::MemorySensors::FindNearestEntitySensorEntryDefinition> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<
        ::HashedString,
        ::SharedTypes::v1_26_20::Brain::MemorySensors::FindNearestEntitySensorEntryDefinition>
        mSensorEntries;
    // NOLINTEND
};

template <>
struct BaseSensorComponentDefinition<
    ::SharedTypes::v1_26_20::Brain::MemorySensors::FindNearestPoiComponentDefinition,
    ::SharedTypes::v1_26_20::Brain::MemorySensors::FindNearestPoiSensorEntryDefinition> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<
        ::HashedString,
        ::SharedTypes::v1_26_20::Brain::MemorySensors::FindNearestPoiSensorEntryDefinition>
        mSensorEntries;
    // NOLINTEND
};

template <>
struct BaseSensorComponentDefinition<
    ::SharedTypes::v1_26_20::Brain::MemorySensors::GameEventComponentDefinition,
    ::SharedTypes::v1_26_20::Brain::MemorySensors::GameEventSensorEntryDefinition> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::HashedString, ::SharedTypes::v1_26_20::Brain::MemorySensors::GameEventSensorEntryDefinition>
        mSensorEntries;
    // NOLINTEND
};

template <>
struct BaseSensorComponentDefinition<
    ::SharedTypes::v1_26_20::Brain::MemorySensors::InRangeOfEntityComponentDefinition,
    ::SharedTypes::v1_26_20::Brain::MemorySensors::InRangeOfEntitySensorEntryDefinition> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<
        ::HashedString,
        ::SharedTypes::v1_26_20::Brain::MemorySensors::InRangeOfEntitySensorEntryDefinition>
        mSensorEntries;
    // NOLINTEND
};

template <>
struct BaseSensorComponentDefinition<
    ::SharedTypes::v1_26_30::Brain::MemorySensors::FindJumpableBlockComponentDefinition,
    ::SharedTypes::v1_26_30::Brain::MemorySensors::FindJumpableBlockSensorEntryDefinition> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<
        ::HashedString,
        ::SharedTypes::v1_26_30::Brain::MemorySensors::FindJumpableBlockSensorEntryDefinition>
        mSensorEntries;
    // NOLINTEND
};

template <>
struct BaseSensorComponentDefinition<
    ::SharedTypes::v1_26_30::Brain::MemorySensors::FindNearestAttackableEntityComponentDefinition,
    ::SharedTypes::v1_26_30::Brain::MemorySensors::FindNearestAttackableEntitySensorEntryDefinition> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<
        ::HashedString,
        ::SharedTypes::v1_26_30::Brain::MemorySensors::FindNearestAttackableEntitySensorEntryDefinition>
        mSensorEntries;
    // NOLINTEND
};

template <>
struct BaseSensorComponentDefinition<
    ::SharedTypes::v1_26_30::Brain::MemorySensors::FindNearestBlockComponentDefinition,
    ::SharedTypes::v1_26_30::Brain::MemorySensors::FindNearestBlockSensorEntryDefinition> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<
        ::HashedString,
        ::SharedTypes::v1_26_30::Brain::MemorySensors::FindNearestBlockSensorEntryDefinition>
        mSensorEntries;
    // NOLINTEND
};

template <>
struct BaseSensorComponentDefinition<
    ::SharedTypes::v1_26_30::Brain::MemorySensors::FindNearestTemptingPlayerComponentDefinition,
    ::SharedTypes::v1_26_30::Brain::MemorySensors::FindNearestTemptingPlayerSensorEntryDefinition> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<
        ::HashedString,
        ::SharedTypes::v1_26_30::Brain::MemorySensors::FindNearestTemptingPlayerSensorEntryDefinition>
        mSensorEntries;
    // NOLINTEND
};

template <>
struct BaseSensorComponentDefinition<
    ::SharedTypes::v1_26_30::Brain::MemorySensors::HurtByComponentDefinition,
    ::SharedTypes::v1_26_30::Brain::MemorySensors::HurtBySensorEntryDefinition> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::HashedString, ::SharedTypes::v1_26_30::Brain::MemorySensors::HurtBySensorEntryDefinition>
        mSensorEntries;
    // NOLINTEND
};

template <>
struct BaseSensorComponentDefinition<
    ::SharedTypes::v1_26_30::Brain::MemorySensors::InRangeOfBlockComponentDefinition,
    ::SharedTypes::v1_26_30::Brain::MemorySensors::InRangeOfBlockSensorEntryDefinition> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<
        ::HashedString,
        ::SharedTypes::v1_26_30::Brain::MemorySensors::InRangeOfBlockSensorEntryDefinition>
        mSensorEntries;
    // NOLINTEND
};

template <>
struct BaseSensorComponentDefinition<
    ::SharedTypes::v1_26_30::Brain::MemorySensors::RandomLandPositionComponentDefinition,
    ::SharedTypes::v1_26_30::Brain::MemorySensors::RandomLandPositionSensorEntryDefinition> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<
        ::HashedString,
        ::SharedTypes::v1_26_30::Brain::MemorySensors::RandomLandPositionSensorEntryDefinition>
        mSensorEntries;
    // NOLINTEND
};

template <>
struct BaseSensorComponentDefinition<
    ::SharedTypes::v1_26_50::Brain::MemorySensors::FindRamChargePositionComponentDefinition,
    ::SharedTypes::v1_26_50::Brain::MemorySensors::FindRamChargePositionSensorEntryDefinition> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<
        ::HashedString,
        ::SharedTypes::v1_26_50::Brain::MemorySensors::FindRamChargePositionSensorEntryDefinition>
        mSensorEntries;
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_0::Brain::MemorySensors
