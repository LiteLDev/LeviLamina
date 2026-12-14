#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace cereal { class DynamicValue; }
// clang-format on

namespace CerealHelpers::DataInheritance {

// functions
// NOLINTBEGIN
MCNAPI ::std::optional<::std::string> apply(
    ::std::unordered_map<::std::string, ::cereal::DynamicValue>&       target,
    ::std::unordered_map<::std::string, ::cereal::DynamicValue> const& overrides
);
// NOLINTEND

} // namespace CerealHelpers::DataInheritance
