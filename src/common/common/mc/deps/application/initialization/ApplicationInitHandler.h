#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
namespace Bedrock { class DeviceIdManager; }
#endif
// clang-format on

namespace Bedrock {

class ApplicationInitHandler {
public:
    // ApplicationInitHandler inner types declare
    // clang-format off
#if !defined(LL_PLAT_S)
    struct InstallCrashHandlerResult;
#endif
    // clang-format on

    // ApplicationInitHandler inner types define
#if !defined(LL_PLAT_S)
    struct InstallCrashHandlerResult {};
#endif

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    virtual ~ApplicationInitHandler();

    virtual void onFatalInitializationError(char const*) = 0;

    virtual void onMemoryHeapInit() = 0;

    virtual void onConfigureMainThread() = 0;

    virtual void onCrashDumpInit() = 0;

    virtual void onCrashDumpTerminate() = 0;

    virtual ::Bedrock::ApplicationInitHandler::InstallCrashHandlerResult onInstallCrashHandler() = 0;

    virtual void onShutdownCompleted() = 0;

    virtual ::std::unique_ptr<::Bedrock::DeviceIdManager> createDeviceIdManager();
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ::std::unique_ptr<::Bedrock::DeviceIdManager> createDeviceIdManager();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::std::unique_ptr<::Bedrock::DeviceIdManager> $createDeviceIdManager();
#endif
    // NOLINTEND
};

} // namespace Bedrock
