#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"

namespace SharedTypes::v1_26_0::Brain::MemorySensors {

template <typename T0, typename T1>
struct BaseSensorComponentDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::HashedString, T1> mSensorEntries;
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_0::Brain::MemorySensors
