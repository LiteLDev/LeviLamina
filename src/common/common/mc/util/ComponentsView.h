#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Util::Url { struct Components; }
// clang-format on

namespace Util::Url {

struct ComponentsView {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk61c1f3;
    ::ll::UntypedStorage<8, 16> mUnkb79775;
    ::ll::UntypedStorage<8, 16> mUnkac0b41;
    ::ll::UntypedStorage<8, 16> mUnkf3d1d1;
    ::ll::UntypedStorage<8, 16> mUnk698d4a;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ComponentsView(
        ::std::string_view scheme,
        ::std::string_view authority,
        ::std::string_view path,
        ::std::string_view query,
        ::std::string_view fragment
    );
#endif

    MCNAPI bool operator==(::Util::Url::Components const& other) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ComponentsView() = default;

#if !defined(LL_PLAT_A)
    ComponentsView(
        ::std::string_view scheme,
        ::std::string_view authority,
        ::std::string_view path,
        ::std::string_view query,
        ::std::string_view fragment
    );
#endif

    explicit ComponentsView(::Util::Url::Components const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ComponentsView& operator=(ComponentsView const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::string_view scheme,
        ::std::string_view authority,
        ::std::string_view path,
        ::std::string_view query,
        ::std::string_view fragment
    );
#endif
    // NOLINTEND
};

} // namespace Util::Url
