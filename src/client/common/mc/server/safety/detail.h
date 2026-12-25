#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Json { class Value; }
namespace cereal { class DynamicValue; }
// clang-format on

namespace Safety::detail {

// functions
// NOLINTBEGIN
MCNAPI ::Json::Value const* findJsonMember(::Json::Value const& value, ::std::initializer_list<char const*> names);

#if defined(LL_PLAT_C)
MCNAPI ::std::optional<::std::string>
getOptionalString(::Json::Value const& value, ::std::initializer_list<char const*> names);
#endif

MCNAPI ::std::optional<::std::vector<::std::string>>
getOptionalStringVector(::Json::Value const& value, ::std::initializer_list<char const*> names);

MCNAPI ::cereal::DynamicValue toDynamicValue(::Json::Value const& value);

#if defined(LL_PLAT_A)
MCNAPI void setOptionalString(
    ::std::optional<::std::string>&      destination,
    ::Json::Value const&                 value,
    ::std::initializer_list<char const*> names
);
#endif
// NOLINTEND

} // namespace Safety::detail
