#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace utility::conversions {

// functions
// NOLINTBEGIN
MCNAPI ::std::basic_string<char16_t, ::std::char_traits<char16_t>> latin1_to_utf16(::std::string const& s);

MCNAPI ::std::string latin1_to_utf8(::std::string const& s);

MCNAPI ::std::string to_string_t(::std::string const& s);

MCNAPI ::std::string to_string_t(::std::string&& s);

MCNAPI ::std::string to_string_t(::std::basic_string<char16_t, ::std::char_traits<char16_t>> const& s);

MCNAPI ::std::string to_string_t(::std::basic_string<char16_t, ::std::char_traits<char16_t>>&& s);

MCNAPI ::std::basic_string<char16_t, ::std::char_traits<char16_t>> to_utf16string(::std::string const& value);

MCNAPI ::std::basic_string<char16_t, ::std::char_traits<char16_t>>
to_utf16string(::std::basic_string<char16_t, ::std::char_traits<char16_t>> value);

MCNAPI ::std::string to_utf8string(::std::string value);

MCNAPI ::std::string to_utf8string(::std::basic_string<char16_t, ::std::char_traits<char16_t>> const& value);

MCNAPI ::std::basic_string<char16_t, ::std::char_traits<char16_t>> usascii_to_utf16(::std::string const& s);

MCNAPI ::std::string utf16_to_utf8(::std::basic_string<char16_t, ::std::char_traits<char16_t>> const& w);

MCNAPI ::std::basic_string<char16_t, ::std::char_traits<char16_t>> utf8_to_utf16(::std::string const& s);

MCNAPI ::std::vector<uchar> from_base64(::std::string const& str);

MCNAPI ::std::string to_base64(::std::vector<uchar> const& input);

MCNAPI ::std::string to_base64(uint64 input);

MCNAPI ::std::string to_base64(uchar const* data, uint64 dataSize);
// NOLINTEND

} // namespace utility::conversions
