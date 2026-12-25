#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ImageTelemetryInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk4fa283;
    ::ll::UntypedStorage<4, 4>  mUnk780ee1;
    ::ll::UntypedStorage<4, 4>  mUnkf6a9e0;
    ::ll::UntypedStorage<4, 4>  mUnk51b0a1;
    ::ll::UntypedStorage<8, 8>  mUnkc71583;
    ::ll::UntypedStorage<8, 24> mUnk1f6536;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~ImageTelemetryInfo();

    MCNAPI ::ImageTelemetryInfo& operator+=(::ImageTelemetryInfo imageTelemetryInfo);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ImageTelemetryInfo() = default;

    ImageTelemetryInfo(int, int, int, int, uint64, ::std::vector<ushort>);

#if !defined(LL_PLAT_C)
    ~ImageTelemetryInfo() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    ImageTelemetryInfo& operator=(ImageTelemetryInfo const&);
#endif

#if defined(LL_PLAT_C)
    ImageTelemetryInfo& operator=(ImageTelemetryInfo const&);
    ImageTelemetryInfo(ImageTelemetryInfo const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
