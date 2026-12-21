#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"

struct ChatScreenControllerProxyCallbacks {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<void(::std::string const&, bool)>      mSetText;
    ::std::function<::std::vector<::std::string> const&()> mGetIntellisenseMessages;
    ::std::function<::ui::DirtyFlag()>                     mTick;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ChatScreenControllerProxyCallbacks(::ChatScreenControllerProxyCallbacks const&);
#endif

    MCNAPI ~ChatScreenControllerProxyCallbacks();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ChatScreenControllerProxyCallbacks& operator=(ChatScreenControllerProxyCallbacks const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::ChatScreenControllerProxyCallbacks const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
