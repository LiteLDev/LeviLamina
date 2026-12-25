#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace brstd { template <typename T0, typename T1, typename T2> class flat_set; }
// clang-format on

namespace MESS::Constants {

// static variables
// NOLINTBEGIN
MCNAPI ::brstd::flat_set<::std::string_view, ::std::less<::std::string_view>, ::std::vector<::std::string_view>> const&
ADD_SERVER_FORBIDDEN_SET();

MCNAPI ::brstd::flat_set<::std::string_view, ::std::less<::std::string_view>, ::std::vector<::std::string_view>> const&
JOIN_SERVER_INCORRECT_PASSCODE_SET();

MCNAPI ::brstd::flat_set<::std::string_view, ::std::less<::std::string_view>, ::std::vector<::std::string_view>> const&
JOIN_SERVER_UNEXPECTEDLY_DISABLED_SET();
// NOLINTEND

} // namespace MESS::Constants
