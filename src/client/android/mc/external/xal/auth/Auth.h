#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/xal/auth/AuthConfig.h"
#include "mc/external/xal/platform/common/auth/XboxToken.h"

// auto generated forward declare list
// clang-format off
namespace Xal { template <typename T0> struct Allocator; }
// clang-format on

namespace Xal::Auth {

// functions
// NOLINTBEGIN
MCNAPI char const* StringFromEnum(::Xal::Auth::AuthConfig::Environment v);

MCNAPI ::std::vector<
    ::std::basic_string<char, ::std::char_traits<char>, ::Xal::Allocator<char>>,
    ::Xal::Allocator<::std::basic_string<char, ::std::char_traits<char>, ::Xal::Allocator<char>>>>
GetSegments(::std::basic_string<char, ::std::char_traits<char>, ::Xal::Allocator<char>> path);

MCNAPI char const* StringFromEnum(::Xal::Auth::XboxToken::IdentityType v);
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::add_lvalue_reference_t<char const[20]> GeneralGetTicketOpName();
// NOLINTEND

} // namespace Xal::Auth
