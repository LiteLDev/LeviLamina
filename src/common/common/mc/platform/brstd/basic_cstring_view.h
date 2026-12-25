#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace brstd { struct null_terminated_t; }
// clang-format on

namespace brstd {

template <typename T0, typename T1>
class basic_cstring_view {};

template <>
class basic_cstring_view<char, ::std::char_traits<char>> {
public:
    // basic_cstring_view<char, std::char_traits<char>> inner types define
#if !defined(LL_PLAT_A)
    using const_iterator = ::std::_String_view_iterator<::std::char_traits<char>>;
#endif
#if defined(LL_PLAT_A)
    using const_iterator = char const*;
#endif

    using const_pointer = char const*;

    using const_reference = char const&;

#if !defined(LL_PLAT_A)
    using const_reverse_iterator = ::std::reverse_iterator<::std::_String_view_iterator<::std::char_traits<char>>>;
#endif
#if defined(LL_PLAT_A)
    using const_reverse_iterator = ::std::reverse_iterator<char const*>;
#endif

#if !defined(LL_PLAT_A)
    using difference_type = int64;

    using iterator = ::std::_String_view_iterator<::std::char_traits<char>>;

    using pointer = char*;

    using reference = char&;

    using reverse_iterator = ::std::reverse_iterator<::std::_String_view_iterator<::std::char_traits<char>>>;
#endif

    using size_type = uint64;

    using string_view_type = ::std::string_view;

#if !defined(LL_PLAT_A)
    using traits_type = ::std::char_traits<char>;

    using value_type = char;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk5279e4;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    basic_cstring_view() = default;

    explicit basic_cstring_view(char const*);

    basic_cstring_view(::brstd::basic_cstring_view<char, ::std::char_traits<char>> const&);

    explicit basic_cstring_view(::std::string const&);

    explicit basic_cstring_view(::std::nullptr_t);

    basic_cstring_view(::brstd::null_terminated_t, char const*, uint64);

    basic_cstring_view(::brstd::null_terminated_t, ::std::string_view const&);
    // NOLINTEND
};

} // namespace brstd
