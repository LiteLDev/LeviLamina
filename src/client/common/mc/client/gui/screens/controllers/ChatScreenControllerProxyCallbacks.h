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
#if defined(LL_PLAT_A)
    MCNAPI ~ChatScreenControllerProxyCallbacks();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
