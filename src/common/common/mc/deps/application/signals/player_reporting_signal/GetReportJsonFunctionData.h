#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace PlayerReportingSignal {

struct alignas(LL_PLATVAL_CA(8, 16)) GetReportJsonFunctionData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnke51a76;
    ::ll::UntypedStorage<1, 1>                                        mUnk6758be;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    GetReportJsonFunctionData& operator=(GetReportJsonFunctionData const&);
    GetReportJsonFunctionData();
#endif
    // NOLINTEND
};

} // namespace PlayerReportingSignal
