#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::v1_26_20::Brain { struct MemorySetterDefinition; }
// clang-format on

namespace SharedTypes::v1_26_20::Brain::MemorySensors {

struct SensorResponseProxy {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::std::string>                                        mEventName;
    ::std::vector<::SharedTypes::v1_26_20::Brain::MemorySetterDefinition> mSetters;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~SensorResponseProxy();

#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::SharedTypes::v1_26_20::Brain::MemorySensors::SensorResponseProxy const&) const;

    MCNAPI SensorResponseProxy(::SharedTypes::v1_26_20::Brain::MemorySensors::SensorResponseProxy const&);

    MCNAPI ::SharedTypes::v1_26_20::Brain::MemorySensors::SensorResponseProxy&
    operator=(::SharedTypes::v1_26_20::Brain::MemorySensors::SensorResponseProxy&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    SensorResponseProxy& operator=(SensorResponseProxy const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_26_20::Brain::MemorySensors::SensorResponseProxy const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_20::Brain::MemorySensors
