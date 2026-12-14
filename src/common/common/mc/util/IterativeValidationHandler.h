#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Core::JsonUtil { struct IterativeValidationOptions; }
// clang-format on

namespace Core::JsonUtil::Detail {

class IterativeValidationHandler {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk53250e;
    ::ll::UntypedStorage<8, 8>  mUnkf5f7be;
    ::ll::UntypedStorage<1, 1>  mUnk4d8dd5;
    ::ll::UntypedStorage<8, 24> mUnka24601;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~IterativeValidationHandler();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit IterativeValidationHandler(::Core::JsonUtil::IterativeValidationOptions const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    IterativeValidationHandler& operator=(IterativeValidationHandler const&);
    IterativeValidationHandler();
#endif

#if defined(LL_PLAT_A)
    IterativeValidationHandler& operator=(IterativeValidationHandler const&);
    IterativeValidationHandler();
    IterativeValidationHandler(IterativeValidationHandler const&);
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

} // namespace Core::JsonUtil::Detail
