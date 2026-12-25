#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/shared_types/v1_21_130/actor/brain/MemoryIdentifierDefinition.h"
#include "mc/deps/shared_types/v1_26_0/actor/brain/BaseSensorEntryDefinition.h"
#include "mc/deps/shared_types/v1_26_20/actor/brain/SensorResponseDefinition.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::Brain { struct EntityRef; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_20::Brain::MemorySensors {

struct InRangeOfEntitySensorEntryDefinition
: public ::SharedTypes::v1_26_0::Brain::BaseSensorEntryDefinition<
      ::SharedTypes::v1_26_20::Brain::MemorySensors::InRangeOfEntitySensorEntryDefinition> {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_21_130::Brain::MemoryIdentifierDefinition<::SharedTypes::Brain::EntityRef> mTargetEntityMemory;
    ::std::optional<::SharedTypes::v1_26_20::Brain::MemorySensors::SensorResponseDefinition>     mEnteredRangeResponse;
    ::std::optional<::SharedTypes::v1_26_20::Brain::MemorySensors::SensorResponseDefinition>     mExitedRangeResponse;
    ::std::optional<::SharedTypes::v1_26_20::Brain::MemorySensors::SensorResponseDefinition>     mWithinRangeResponse;
    ::std::optional<::SharedTypes::v1_26_20::Brain::MemorySensors::SensorResponseDefinition>     mOutOfRangeResponse;
    ::Vec3                                                                                       mSearchRange;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI InRangeOfEntitySensorEntryDefinition(
        ::SharedTypes::v1_26_20::Brain::MemorySensors::InRangeOfEntitySensorEntryDefinition const&
    );

    MCNAPI InRangeOfEntitySensorEntryDefinition(
        ::SharedTypes::v1_26_20::Brain::MemorySensors::InRangeOfEntitySensorEntryDefinition&&
    );

    MCNAPI ~InRangeOfEntitySensorEntryDefinition();

#if !defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::v1_26_20::Brain::MemorySensors::InRangeOfEntitySensorEntryDefinition&
    operator=(::SharedTypes::v1_26_20::Brain::MemorySensors::InRangeOfEntitySensorEntryDefinition const&);
#endif

    MCNAPI ::SharedTypes::v1_26_20::Brain::MemorySensors::InRangeOfEntitySensorEntryDefinition&
    operator=(::SharedTypes::v1_26_20::Brain::MemorySensors::InRangeOfEntitySensorEntryDefinition&&);

    MCNAPI bool
    operator==(::SharedTypes::v1_26_20::Brain::MemorySensors::InRangeOfEntitySensorEntryDefinition const&) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    InRangeOfEntitySensorEntryDefinition& operator=(InRangeOfEntitySensorEntryDefinition const&);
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
    MCNAPI static ::std::string_view const& ENTERED_RANGE_RESPONSE_NAME();

    MCNAPI static ::std::string_view const& EXITED_RANGE_RESPONSE_NAME();

    MCNAPI static ::std::string_view const& OUT_OF_RANGE_RESPONSE_NAME();

    MCNAPI static ::std::string_view const& SEARCH_RANGE_NAME();

    MCNAPI static ::std::string_view const& TARGET_ENTITY_MEMORY_NAME();

    MCNAPI static ::std::string_view const& TYPE_NAME();

    MCNAPI static ::std::string_view const& WITHIN_RANGE_RESPONSE_NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void*
    $constructor(::SharedTypes::v1_26_20::Brain::MemorySensors::InRangeOfEntitySensorEntryDefinition const&);

    MCNAPI void* $constructor(::SharedTypes::v1_26_20::Brain::MemorySensors::InRangeOfEntitySensorEntryDefinition&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_20::Brain::MemorySensors
