#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ScreenControllerProxy;
class ScreenViewProxy;
namespace OreUI { class IViewTestHelper; }
// clang-format on

struct AbstractSceneProxyCallbacks {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<::std::string()>             mGetScreenName;
    ::std::function<::ScreenControllerProxy*()>  mGetController;
    ::std::function<::ScreenViewProxy*()>        mGetScreenView;
    ::std::function<::OreUI::IViewTestHelper*()> mGetOreUIViewTestHelper;
    ::std::function<::std::string()>             mGetRoute;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI AbstractSceneProxyCallbacks(::AbstractSceneProxyCallbacks const&);

#if defined(LL_PLAT_A)
    MCNAPI ~AbstractSceneProxyCallbacks();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AbstractSceneProxyCallbacks& operator=(AbstractSceneProxyCallbacks const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::AbstractSceneProxyCallbacks const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
