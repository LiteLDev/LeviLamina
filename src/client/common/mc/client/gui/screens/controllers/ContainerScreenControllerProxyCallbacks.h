#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/ButtonEventType.h"
#include "mc/client/gui/screens/NodeId.h"

// auto generated forward declare list
// clang-format off
class ItemStack;
// clang-format on

struct ContainerScreenControllerProxyCallbacks {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<::ItemStack const&(::std::string const&, int)>                mGetItemInstance;
    ::std::function<void(int, ::std::string const&, int)>                         mAutoPlace;
    ::std::function<::NodeId(uint, ::ButtonEventType, ::std::string const&, int)> mReceiveEvent;
    ::std::function<void()>                                                       mLeave;
    ::std::function<bool()>                                                       mCanBeClosedByServer;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ContainerScreenControllerProxyCallbacks();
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
