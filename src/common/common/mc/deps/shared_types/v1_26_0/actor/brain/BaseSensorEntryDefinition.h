#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/shared_types/FloatRange.h"
#include "mc/deps/shared_types/v1_21_20/filter_groups/FilterGroupData.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::v1_26_20::Brain::MemorySensors { struct FindNearestEntitySensorEntryDefinition; }
namespace SharedTypes::v1_26_20::Brain::MemorySensors { struct FindNearestPoiSensorEntryDefinition; }
namespace SharedTypes::v1_26_20::Brain::MemorySensors { struct GameEventSensorEntryDefinition; }
namespace SharedTypes::v1_26_20::Brain::MemorySensors { struct InRangeOfEntitySensorEntryDefinition; }
namespace SharedTypes::v1_26_30::Brain::MemorySensors { struct FindJumpableBlockSensorEntryDefinition; }
namespace SharedTypes::v1_26_30::Brain::MemorySensors { struct FindNearestAttackableEntitySensorEntryDefinition; }
namespace SharedTypes::v1_26_30::Brain::MemorySensors { struct FindNearestBlockSensorEntryDefinition; }
namespace SharedTypes::v1_26_30::Brain::MemorySensors { struct FindNearestTemptingPlayerSensorEntryDefinition; }
namespace SharedTypes::v1_26_30::Brain::MemorySensors { struct HurtBySensorEntryDefinition; }
namespace SharedTypes::v1_26_30::Brain::MemorySensors { struct InRangeOfBlockSensorEntryDefinition; }
namespace SharedTypes::v1_26_30::Brain::MemorySensors { struct RandomLandPositionSensorEntryDefinition; }
namespace SharedTypes::v1_26_50::Brain::MemorySensors { struct FindRamChargePositionSensorEntryDefinition; }
// clang-format on

namespace SharedTypes::v1_26_0::Brain {

template <typename T0>
struct BaseSensorEntryDefinition {};

template <>
struct BaseSensorEntryDefinition<
    ::SharedTypes::v1_26_20::Brain::MemorySensors::FindNearestEntitySensorEntryDefinition> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<float, ::SharedTypes::FloatRange> mCooldownSeconds;
    ::SharedTypes::v1_21_20::FilterGroupData         mConditionalFilters;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~BaseSensorEntryDefinition();

#if !defined(LL_PLAT_A)
    MCNAPI bool
    operator==(::SharedTypes::v1_26_0::Brain::BaseSensorEntryDefinition<
               ::SharedTypes::v1_26_20::Brain::MemorySensors::FindNearestEntitySensorEntryDefinition> const&) const;
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& CONDITIONAL_FILTERS_NAME();

    MCNAPI static ::std::string_view const& COOLDOWN_SECONDS_NAME();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
struct BaseSensorEntryDefinition<::SharedTypes::v1_26_20::Brain::MemorySensors::FindNearestPoiSensorEntryDefinition> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<float, ::SharedTypes::FloatRange> mCooldownSeconds;
    ::SharedTypes::v1_21_20::FilterGroupData         mConditionalFilters;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~BaseSensorEntryDefinition();

#if !defined(LL_PLAT_A)
    MCNAPI bool
    operator==(::SharedTypes::v1_26_0::Brain::BaseSensorEntryDefinition<
               ::SharedTypes::v1_26_20::Brain::MemorySensors::FindNearestPoiSensorEntryDefinition> const&) const;
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& CONDITIONAL_FILTERS_NAME();

    MCNAPI static ::std::string_view const& COOLDOWN_SECONDS_NAME();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
struct BaseSensorEntryDefinition<::SharedTypes::v1_26_20::Brain::MemorySensors::GameEventSensorEntryDefinition> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<float, ::SharedTypes::FloatRange> mCooldownSeconds;
    ::SharedTypes::v1_21_20::FilterGroupData         mConditionalFilters;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~BaseSensorEntryDefinition();

#if !defined(LL_PLAT_A)
    MCNAPI bool operator==(::SharedTypes::v1_26_0::Brain::BaseSensorEntryDefinition<
                           ::SharedTypes::v1_26_20::Brain::MemorySensors::GameEventSensorEntryDefinition> const&) const;
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& CONDITIONAL_FILTERS_NAME();

    MCNAPI static ::std::string_view const& COOLDOWN_SECONDS_NAME();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
struct BaseSensorEntryDefinition<::SharedTypes::v1_26_20::Brain::MemorySensors::InRangeOfEntitySensorEntryDefinition> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<float, ::SharedTypes::FloatRange> mCooldownSeconds;
    ::SharedTypes::v1_21_20::FilterGroupData         mConditionalFilters;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~BaseSensorEntryDefinition();

#if !defined(LL_PLAT_A)
    MCNAPI bool
    operator==(::SharedTypes::v1_26_0::Brain::BaseSensorEntryDefinition<
               ::SharedTypes::v1_26_20::Brain::MemorySensors::InRangeOfEntitySensorEntryDefinition> const&) const;
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& CONDITIONAL_FILTERS_NAME();

    MCNAPI static ::std::string_view const& COOLDOWN_SECONDS_NAME();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
struct BaseSensorEntryDefinition<
    ::SharedTypes::v1_26_30::Brain::MemorySensors::FindJumpableBlockSensorEntryDefinition> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<float, ::SharedTypes::FloatRange> mCooldownSeconds;
    ::SharedTypes::v1_21_20::FilterGroupData         mConditionalFilters;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI bool
    operator==(::SharedTypes::v1_26_0::Brain::BaseSensorEntryDefinition<
               ::SharedTypes::v1_26_30::Brain::MemorySensors::FindJumpableBlockSensorEntryDefinition> const&) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~BaseSensorEntryDefinition();
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& CONDITIONAL_FILTERS_NAME();

    MCNAPI static ::std::string_view const& COOLDOWN_SECONDS_NAME();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
struct BaseSensorEntryDefinition<
    ::SharedTypes::v1_26_30::Brain::MemorySensors::FindNearestAttackableEntitySensorEntryDefinition> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<float, ::SharedTypes::FloatRange> mCooldownSeconds;
    ::SharedTypes::v1_21_20::FilterGroupData         mConditionalFilters;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI bool operator==(
        ::SharedTypes::v1_26_0::Brain::BaseSensorEntryDefinition<
            ::SharedTypes::v1_26_30::Brain::MemorySensors::FindNearestAttackableEntitySensorEntryDefinition> const&
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~BaseSensorEntryDefinition();
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& CONDITIONAL_FILTERS_NAME();

    MCNAPI static ::std::string_view const& COOLDOWN_SECONDS_NAME();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
struct BaseSensorEntryDefinition<::SharedTypes::v1_26_30::Brain::MemorySensors::FindNearestBlockSensorEntryDefinition> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<float, ::SharedTypes::FloatRange> mCooldownSeconds;
    ::SharedTypes::v1_21_20::FilterGroupData         mConditionalFilters;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI bool
    operator==(::SharedTypes::v1_26_0::Brain::BaseSensorEntryDefinition<
               ::SharedTypes::v1_26_30::Brain::MemorySensors::FindNearestBlockSensorEntryDefinition> const&) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~BaseSensorEntryDefinition();
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& CONDITIONAL_FILTERS_NAME();

    MCNAPI static ::std::string_view const& COOLDOWN_SECONDS_NAME();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
struct BaseSensorEntryDefinition<
    ::SharedTypes::v1_26_30::Brain::MemorySensors::FindNearestTemptingPlayerSensorEntryDefinition> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<float, ::SharedTypes::FloatRange> mCooldownSeconds;
    ::SharedTypes::v1_21_20::FilterGroupData         mConditionalFilters;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI bool operator==(
        ::SharedTypes::v1_26_0::Brain::BaseSensorEntryDefinition<
            ::SharedTypes::v1_26_30::Brain::MemorySensors::FindNearestTemptingPlayerSensorEntryDefinition> const&
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~BaseSensorEntryDefinition();
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& CONDITIONAL_FILTERS_NAME();

    MCNAPI static ::std::string_view const& COOLDOWN_SECONDS_NAME();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
struct BaseSensorEntryDefinition<::SharedTypes::v1_26_30::Brain::MemorySensors::HurtBySensorEntryDefinition> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<float, ::SharedTypes::FloatRange> mCooldownSeconds;
    ::SharedTypes::v1_21_20::FilterGroupData         mConditionalFilters;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI bool operator==(::SharedTypes::v1_26_0::Brain::BaseSensorEntryDefinition<
                           ::SharedTypes::v1_26_30::Brain::MemorySensors::HurtBySensorEntryDefinition> const&) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~BaseSensorEntryDefinition();
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& CONDITIONAL_FILTERS_NAME();

    MCNAPI static ::std::string_view const& COOLDOWN_SECONDS_NAME();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
struct BaseSensorEntryDefinition<::SharedTypes::v1_26_30::Brain::MemorySensors::InRangeOfBlockSensorEntryDefinition> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<float, ::SharedTypes::FloatRange> mCooldownSeconds;
    ::SharedTypes::v1_21_20::FilterGroupData         mConditionalFilters;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI bool
    operator==(::SharedTypes::v1_26_0::Brain::BaseSensorEntryDefinition<
               ::SharedTypes::v1_26_30::Brain::MemorySensors::InRangeOfBlockSensorEntryDefinition> const&) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~BaseSensorEntryDefinition();
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& CONDITIONAL_FILTERS_NAME();

    MCNAPI static ::std::string_view const& COOLDOWN_SECONDS_NAME();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
struct BaseSensorEntryDefinition<
    ::SharedTypes::v1_26_30::Brain::MemorySensors::RandomLandPositionSensorEntryDefinition> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<float, ::SharedTypes::FloatRange> mCooldownSeconds;
    ::SharedTypes::v1_21_20::FilterGroupData         mConditionalFilters;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI bool
    operator==(::SharedTypes::v1_26_0::Brain::BaseSensorEntryDefinition<
               ::SharedTypes::v1_26_30::Brain::MemorySensors::RandomLandPositionSensorEntryDefinition> const&) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~BaseSensorEntryDefinition();
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& CONDITIONAL_FILTERS_NAME();

    MCNAPI static ::std::string_view const& COOLDOWN_SECONDS_NAME();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
struct BaseSensorEntryDefinition<
    ::SharedTypes::v1_26_50::Brain::MemorySensors::FindRamChargePositionSensorEntryDefinition> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<float, ::SharedTypes::FloatRange> mCooldownSeconds;
    ::SharedTypes::v1_21_20::FilterGroupData         mConditionalFilters;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~BaseSensorEntryDefinition();

#if !defined(LL_PLAT_A)
    MCNAPI bool
    operator==(::SharedTypes::v1_26_0::Brain::BaseSensorEntryDefinition<
               ::SharedTypes::v1_26_50::Brain::MemorySensors::FindRamChargePositionSensorEntryDefinition> const&) const;
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& CONDITIONAL_FILTERS_NAME();

    MCNAPI static ::std::string_view const& COOLDOWN_SECONDS_NAME();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_0::Brain
