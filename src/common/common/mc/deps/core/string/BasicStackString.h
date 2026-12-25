#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Core {

template <typename T0, uint64 T1>
class BasicStackString {};

template <>
class BasicStackString<char, 1024> {
public:
    // BasicStackString<char, 1024> inner types define
    using const_iterator = char const*;

    using const_pointer = char const*;

    using const_reference = char const&;

    using const_reverse_iterator = ::std::reverse_iterator<char const*>;

#if !defined(LL_PLAT_A)
    using difference_type = int64;
#endif

    using iterator = char*;

    using pointer = char*;

    using reference = char&;

    using reverse_iterator = ::std::reverse_iterator<char*>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;

    using traits_type = ::std::char_traits<char>;
#endif

    using value_type = char;

    using view_type = ::std::string_view;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1024> mUnk1ac2d6;
    ::ll::UntypedStorage<8, 8>    mUnkb0d6b9;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BasicStackString() = default;

    BasicStackString(char const*, uint64);

    BasicStackString(::Core::BasicStackString<char, 1024> const&);

    BasicStackString(::Core::BasicStackString<char, 1024>&&);

#if !defined(LL_PLAT_A)
    explicit BasicStackString(::std::string_view);
#endif

#if defined(LL_PLAT_A)
    explicit BasicStackString(::std::string_view const);
#endif
    // NOLINTEND
};

} // namespace Core
