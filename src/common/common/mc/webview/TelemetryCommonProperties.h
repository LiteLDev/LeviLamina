#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Webview {

struct TelemetryCommonProperties {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk1c2e9d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkf26af3;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk811b03;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~TelemetryCommonProperties();
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::Webview::TelemetryCommonProperties& operator=(::Webview::TelemetryCommonProperties&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    TelemetryCommonProperties& operator=(TelemetryCommonProperties const&);
    TelemetryCommonProperties();
#endif

#if !defined(LL_PLAT_S)
    TelemetryCommonProperties& operator=(TelemetryCommonProperties const&);
    TelemetryCommonProperties();
    TelemetryCommonProperties(TelemetryCommonProperties const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Webview
