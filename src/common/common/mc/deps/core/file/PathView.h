#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/basic_cstring_view.h"

// auto generated forward declare list
// clang-format off
namespace Core { class Path; }
namespace Core { template <typename T0, uint64 T1> class BasicStackString; }
namespace Core { template <typename T0> class PathBuffer; }
// clang-format on

namespace Core {

class PathView {
public:
    // PathView inner types declare
    // clang-format off
    struct Hash;
    struct path_view_less;
    // clang-format on

    // PathView inner types define
    struct Hash {
    public:
        // Hash inner types define
#if !defined(LL_PLAT_A)
        using is_transparent = void;
#endif
    };

    struct path_view_less {
    public:
        // path_view_less inner types define
#if !defined(LL_PLAT_A)
        using is_transparent = void;
#endif
    };

public:
    // member variables
    // NOLINTBEGIN
    ::brstd::basic_cstring_view<char, ::std::char_traits<char>> mSrc;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PathView(::Core::PathView const&);

    MCNAPI PathView(::Core::PathView&&);

    MCNAPI bool containsRelativeOperator() const;
#endif

    MCNAPI bool isChildOf(::Core::PathView const& rhs) const;

#if defined(LL_PLAT_A)
    MCNAPI ::Core::PathView& operator=(::Core::PathView&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit PathView(char const*);

    explicit PathView(::Core::Path const&);

    explicit PathView(::Core::PathBuffer<::Core::BasicStackString<char, 1024>> const&);

    explicit PathView(::Core::PathBuffer<::std::string> const&);

#if !defined(LL_PLAT_A)
    PathView(::Core::PathView const&) = default;

    PathView(::Core::PathView&&) = default;
#endif

    explicit PathView(::brstd::basic_cstring_view<char, ::std::char_traits<char>>);

    explicit PathView(::std::string const&);

    ~PathView() = default;

    ::Core::PathView& operator=(::Core::PathView const&) = default;

#if !defined(LL_PLAT_A)
    ::Core::PathView& operator=(::Core::PathView&&) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PathView();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Core::PathView const& EMPTY();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Core::PathView const&);

    MCNAPI void* $constructor(::Core::PathView&&);
#endif
    // NOLINTEND
};

} // namespace Core
