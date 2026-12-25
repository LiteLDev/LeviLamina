#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Settings { struct LocStringData; }
// clang-format on

namespace Settings::DataProvider::Util {

// functions
// NOLINTBEGIN
MCNAPI ::std::string getValue(
    ::std::variant<::std::string, ::std::function<::std::string()>, ::Settings::LocStringData> const& stringSource
);

#if defined(LL_PLAT_A)
MCNAPI ::std::optional<::std::string> getOptionalValue(
    ::std::variant<::std::string, ::std::function<::std::string()>, ::Settings::LocStringData> const& stringSource
);
#endif
// NOLINTEND

} // namespace Settings::DataProvider::Util
