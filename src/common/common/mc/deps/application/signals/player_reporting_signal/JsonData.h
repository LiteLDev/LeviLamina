#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
namespace Json { class Value; }
#endif
// clang-format on

namespace PlayerReportingSignal {

struct JsonData {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkc1d6ad;
    ::ll::UntypedStorage<8, 16>                    mUnkde303b;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~JsonData();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    JsonData(::std::string, ::Json::Value);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    JsonData();
#endif

#if defined(LL_PLAT_C)
    JsonData& operator=(JsonData const&);
    JsonData();
#endif

#if defined(LL_PLAT_A)
    JsonData& operator=(JsonData const&);
    JsonData();
    JsonData(JsonData const&);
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

} // namespace PlayerReportingSignal
