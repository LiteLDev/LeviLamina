#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/shared_types/v1_21_130/actor/brain/MemoryIdentifierDefinition.h"
#include "mc/deps/shared_types/v1_21_20/filter_groups/FilterGroupData.h"
#include "mc/deps/shared_types/v1_26_0/actor/brain/ResultSensorEntryDefinition.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::Brain { struct EntityRef; }
namespace SharedTypes::Legacy { struct ItemDescriptor; }
namespace cereal { struct ReflectionCtx; }
struct WorldBlockPosition;
// clang-format on

namespace SharedTypes::v1_26_30::Brain::MemorySensors {

struct FindNearestTemptingPlayerSensorEntryDefinition
: public ::SharedTypes::v1_26_0::Brain::ResultSensorEntryDefinition<
      ::SharedTypes::v1_26_30::Brain::MemorySensors::FindNearestTemptingPlayerSensorEntryDefinition> {
public:
    // FindNearestTemptingPlayerSensorEntryDefinition inner types define
    using FilterGroupData = ::SharedTypes::v1_21_20::FilterGroupData;

public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_21_130::Brain::MemoryIdentifierDefinition<::SharedTypes::Brain::EntityRef> mTemptingPlayerMemory;
    ::std::optional<::SharedTypes::v1_21_130::Brain::MemoryIdentifierDefinition<::WorldBlockPosition>> mSearchPosMemory;
    ::SharedTypes::v1_21_20::FilterGroupData                                                           mTargetFilters;
    ::Vec3                                                                                             mSearchRange;
    ::std::vector<::SharedTypes::Legacy::ItemDescriptor>                                               mTemptingItems;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI FindNearestTemptingPlayerSensorEntryDefinition(
        ::SharedTypes::v1_26_30::Brain::MemorySensors::FindNearestTemptingPlayerSensorEntryDefinition const&
    );

    MCNAPI FindNearestTemptingPlayerSensorEntryDefinition(
        ::SharedTypes::v1_26_30::Brain::MemorySensors::FindNearestTemptingPlayerSensorEntryDefinition&&
    );

    MCNAPI ~FindNearestTemptingPlayerSensorEntryDefinition();

    MCNAPI bool operator==(
        ::SharedTypes::v1_26_30::Brain::MemorySensors::FindNearestTemptingPlayerSensorEntryDefinition const&
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::v1_26_30::Brain::MemorySensors::FindNearestTemptingPlayerSensorEntryDefinition&
    operator=(::SharedTypes::v1_26_30::Brain::MemorySensors::FindNearestTemptingPlayerSensorEntryDefinition const&);

    MCNAPI ::SharedTypes::v1_26_30::Brain::MemorySensors::FindNearestTemptingPlayerSensorEntryDefinition&
    operator=(::SharedTypes::v1_26_30::Brain::MemorySensors::FindNearestTemptingPlayerSensorEntryDefinition&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    FindNearestTemptingPlayerSensorEntryDefinition& operator=(FindNearestTemptingPlayerSensorEntryDefinition const&);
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
    MCNAPI void*
    $constructor(::SharedTypes::v1_26_30::Brain::MemorySensors::FindNearestTemptingPlayerSensorEntryDefinition const&);

    MCNAPI void*
    $constructor(::SharedTypes::v1_26_30::Brain::MemorySensors::FindNearestTemptingPlayerSensorEntryDefinition&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_30::Brain::MemorySensors
