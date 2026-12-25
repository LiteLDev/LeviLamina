#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/shared_types/FloatRange.h"
#include "mc/deps/shared_types/v1_21_20/filter_groups/FilterGroupData.h"

namespace SharedTypes::v1_26_0::Brain {

template <typename T0>
struct BaseSensorEntryDefinition {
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
    MCNAPI bool operator==(::SharedTypes::v1_26_0::Brain::BaseSensorEntryDefinition<T0> const&) const;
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
