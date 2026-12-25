#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/shared_types/v1_21_130/actor/brain/MemoryIdentifierDefinition.h"
#include "mc/deps/shared_types/v1_21_20/filter_groups/FilterGroupData.h"
#include "mc/deps/shared_types/v1_26_0/actor/brain/ResultSensorEntryDefinition.h"
#include "mc/deps/shared_types/v1_26_20/actor/brain/SensorResponseDefinition.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::Brain { struct EntityRef; }
namespace cereal { struct ReflectionCtx; }
struct WorldBlockPosition;
// clang-format on

namespace SharedTypes::v1_26_20::Brain::MemorySensors {

struct FindNearestEntitySensorEntryDefinition
: public ::SharedTypes::v1_26_0::Brain::ResultSensorEntryDefinition<
      ::SharedTypes::v1_26_20::Brain::MemorySensors::FindNearestEntitySensorEntryDefinition> {
public:
    // FindNearestEntitySensorEntryDefinition inner types define
    using FilterGroupData = ::SharedTypes::v1_21_20::FilterGroupData;

public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_21_130::Brain::MemoryIdentifierDefinition<::SharedTypes::Brain::EntityRef> mFoundEntityMemory;
    ::std::optional<::SharedTypes::v1_21_130::Brain::MemoryIdentifierDefinition<::WorldBlockPosition>> mSearchPosMemory;
    ::std::optional<::SharedTypes::v1_26_20::Brain::MemorySensors::SensorResponseDefinition>           mSuccessResponse;
    ::std::optional<::SharedTypes::v1_26_20::Brain::MemorySensors::SensorResponseDefinition>           mFailureResponse;
    ::SharedTypes::v1_21_20::FilterGroupData                                                           mTargetFilters;
    ::Vec3                                                                                             mSearchRange;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI FindNearestEntitySensorEntryDefinition(
        ::SharedTypes::v1_26_20::Brain::MemorySensors::FindNearestEntitySensorEntryDefinition const&
    );

    MCNAPI FindNearestEntitySensorEntryDefinition(
        ::SharedTypes::v1_26_20::Brain::MemorySensors::FindNearestEntitySensorEntryDefinition&&
    );

    MCNAPI ~FindNearestEntitySensorEntryDefinition();

    MCNAPI ::SharedTypes::v1_26_20::Brain::MemorySensors::FindNearestEntitySensorEntryDefinition&
    operator=(::SharedTypes::v1_26_20::Brain::MemorySensors::FindNearestEntitySensorEntryDefinition const&);

    MCNAPI ::SharedTypes::v1_26_20::Brain::MemorySensors::FindNearestEntitySensorEntryDefinition&
    operator=(::SharedTypes::v1_26_20::Brain::MemorySensors::FindNearestEntitySensorEntryDefinition&&);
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
    MCNAPI static ::std::string_view const& FAILURE_RESPONSE_NAME();

    MCNAPI static ::std::string_view const& FOUND_ENTITY_MEMORY_NAME();

    MCNAPI static ::std::string_view const& SEARCH_POS_MEMORY_NAME();

    MCNAPI static ::std::string_view const& SEARCH_RANGE_NAME();

    MCNAPI static ::std::string_view const& SUCCESS_RESPONSE_NAME();

    MCNAPI static ::std::string_view const& TARGET_FILTERS();

    MCNAPI static ::std::string_view const& TYPE_NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void*
    $constructor(::SharedTypes::v1_26_20::Brain::MemorySensors::FindNearestEntitySensorEntryDefinition const&);

    MCNAPI void* $constructor(::SharedTypes::v1_26_20::Brain::MemorySensors::FindNearestEntitySensorEntryDefinition&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_20::Brain::MemorySensors
