#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/interface/ViewId.h"
#include "mc/common/SubClientId.h"

namespace OreUI {

class ViewsCacheRegistry {
public:
    // ViewsCacheRegistry inner types declare
    // clang-format off
    struct CachedView;
    // clang-format on

    // ViewsCacheRegistry inner types define
    struct CachedView {
    public:
        // member variables
        // NOLINTBEGIN
        ::OreUI::ViewId viewId;
        ::std::string   path;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        CachedView(::OreUI::ViewId, ::std::string_view);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        CachedView();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::array<::std::vector<::OreUI::ViewsCacheRegistry::CachedView>, 4> mCachedViews;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~ViewsCacheRegistry();
#endif

    MCNAPI void add(::SubClientId subClientId, ::OreUI::ViewId viewId, ::std::string_view path);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace OreUI
