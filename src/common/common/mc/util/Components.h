#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Util::Url { struct ComponentsView; }
// clang-format on

namespace Util::Url {

struct Components {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk64936b;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk59b2e2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk538282;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk74cf29;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkdf1da7;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI explicit Components(::Util::Url::ComponentsView const& other);
#endif

    MCNAPI ~Components();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Components(
        ::std::string const&,
        ::std::string const&,
        ::std::string const&,
        ::std::string const&,
        ::std::string const&
    );

#if defined(LL_PLAT_S)
    explicit Components(::Util::Url::ComponentsView const& other);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Components& operator=(Components const&);
    Components();
    Components(Components const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::Util::Url::ComponentsView const& other);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Util::Url
