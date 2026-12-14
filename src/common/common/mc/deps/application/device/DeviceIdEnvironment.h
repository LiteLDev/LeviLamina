#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock {

struct DeviceIdEnvironment {
public:
    // DeviceIdEnvironment inner types declare
    // clang-format off
    struct RecordPathInfo;
    // clang-format on

    // DeviceIdEnvironment inner types define
    struct RecordPathInfo {
    public:
        // member variables
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk6262b9;
        ::ll::UntypedStorage<1, 1>                     mUnka4ffc5;
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        RecordPathInfo& operator=(RecordPathInfo const&);
        RecordPathInfo();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>                    mUnkd2a56e;
    ::ll::UntypedStorage<8, 16>                    mUnkea769a;
    ::ll::UntypedStorage<8, 24>                    mUnk439a8b;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> LL_PLATVAL_CA(mUnk3c60a6, mUnk2090c2);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~DeviceIdEnvironment();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DeviceIdEnvironment& operator=(DeviceIdEnvironment const&);
    DeviceIdEnvironment();
#endif

#if defined(LL_PLAT_A)
    DeviceIdEnvironment& operator=(DeviceIdEnvironment const&);
    DeviceIdEnvironment();
    DeviceIdEnvironment(DeviceIdEnvironment const&);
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

} // namespace Bedrock
