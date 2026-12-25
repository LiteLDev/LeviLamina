#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/typeid_t.h"

// auto generated forward declare list
// clang-format off
struct SystemCategory;
// clang-format on

struct SystemTiming {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                         mSystemName;
    uint64                                mEntityCount;
    ::std::chrono::nanoseconds            mTime;
    ::Bedrock::typeid_t<::SystemCategory> mCategory;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~SystemTiming();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
