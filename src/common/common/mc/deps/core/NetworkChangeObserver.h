#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/deps/core/utility/Observer.h"
#endif

#if defined(LL_PLAT_S)
class NetworkChangeObserver
#else
class NetworkChangeObserver : public ::Core::Observer<::NetworkChangeObserver, ::std::mutex>
#endif
{
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~NetworkChangeObserver() /*override*/ = default;

    virtual void onNetworkConfigurationChanged() = 0;
#endif
    // NOLINTEND
};
