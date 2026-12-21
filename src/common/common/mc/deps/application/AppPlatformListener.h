#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/application/LowMemorySeverity.h"
#include "mc/deps/core/platform/OperationMode.h"
#include "mc/deps/core/platform_info/RefreshRate.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
class PushNotificationMessage;
// clang-format on

class AppPlatformListener {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::PubSub::Subscription mLowMemorySubscription;
    bool                            mListenerRegistered;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~AppPlatformListener();

    virtual void onAppPaused();

    virtual void onAppUnpaused();

    virtual void onAppPreSuspended();

    virtual void onAppSuspended();

    virtual void onAppResumed();

    virtual void onAppFocusLost();

    virtual void onAppFocusGained();

    virtual void onAppTerminated();

#if !defined(LL_PLAT_A)
    virtual void onOperationModeChanged(::OperationMode operationMode);
#endif

#if defined(LL_PLAT_A)
    virtual void onOperationModeChanged(::OperationMode const operationMode);
#endif

#if !defined(LL_PLAT_A)
    virtual void onPerformanceModeChanged(bool boost);
#endif

#if defined(LL_PLAT_A)
    virtual void onPerformanceModeChanged(bool const boost);
#endif

    virtual void onPushNotificationReceived(::PushNotificationMessage const& msg);

#if !defined(LL_PLAT_A)
    virtual void onRefreshRateChanged(::RefreshRate refreshRate);
#endif

#if defined(LL_PLAT_A)
    virtual void onRefreshRateChanged(::RefreshRate const refreshRate);
#endif

    virtual void onResizeBegin();

    virtual void onResizeEnd();

    virtual void onDeviceLost();

    virtual void onAppSurfaceCreated();

    virtual void onAppSurfaceDestroyed();

    virtual void onClipboardCopy(::std::string const& clipString);

    virtual void onClipboardPaste(::std::string const& clipString);

    virtual void onLowMemory(::LowMemorySeverity);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit AppPlatformListener(bool isOnLectern);
#endif

    MCNAPI void initListener(float priority);

#if !defined(LL_PLAT_S)
    MCNAPI void terminate();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit AppPlatformListener(bool isOnLectern);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AppPlatformListener();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(bool isOnLectern);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $onAppPaused();

    MCNAPI void $onAppUnpaused();

    MCNAPI void $onAppPreSuspended();

    MCNAPI void $onAppSuspended();

    MCNAPI void $onAppResumed();

    MCNAPI void $onAppFocusLost();

    MCNAPI void $onAppFocusGained();

    MCNAPI void $onAppTerminated();

#if !defined(LL_PLAT_A)
    MCNAPI void $onOperationModeChanged(::OperationMode operationMode);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $onOperationModeChanged(::OperationMode const operationMode);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void $onPerformanceModeChanged(bool boost);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $onPerformanceModeChanged(bool const boost);
#endif

    MCNAPI void $onPushNotificationReceived(::PushNotificationMessage const& msg);

#if !defined(LL_PLAT_A)
    MCNAPI void $onRefreshRateChanged(::RefreshRate refreshRate);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $onRefreshRateChanged(::RefreshRate const refreshRate);
#endif

    MCNAPI void $onResizeBegin();

    MCNAPI void $onResizeEnd();

    MCNAPI void $onDeviceLost();

    MCNAPI void $onAppSurfaceCreated();

    MCNAPI void $onAppSurfaceDestroyed();

    MCNAPI void $onClipboardCopy(::std::string const& clipString);

    MCNAPI void $onClipboardPaste(::std::string const& clipString);

    MCNAPI void $onLowMemory(::LowMemorySeverity);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
