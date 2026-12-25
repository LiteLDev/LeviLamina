#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IRequestAction;
// clang-format on

class DelayRequest {
public:
    // member variables
    // NOLINTBEGIN
    uint64                              mTickToExecuteOn;
    ::std::unique_ptr<::IRequestAction> mAction;
    ::std::string                       mSerializationId;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI DelayRequest(::std::unique_ptr<::IRequestAction> action, uint64 tickToExecuteOn);
#endif

    MCNAPI ~DelayRequest();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DelayRequest(::std::unique_ptr<::IRequestAction> action, uint64 tickToExecuteOn);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DelayRequest();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::unique_ptr<::IRequestAction> action, uint64 tickToExecuteOn);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
