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
struct ResultSensorEntryDefinition : public ::SharedTypes::v1_26_0::Brain::BaseSensorEntryDefinition<T0> {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_26_0::Brain::MemorySensors::SensorRunMethod mRunMethod;
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_0::Brain
