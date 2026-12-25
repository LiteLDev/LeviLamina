#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct AssertHandlerContext;
// clang-format on

namespace DebugUtils {

class ComposedAssertMessage {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>                     mUnk46006e;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnke376e8;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~ComposedAssertMessage();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ComposedAssertMessage(::AssertHandlerContext const&, bool);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ComposedAssertMessage& operator=(ComposedAssertMessage const&);
    ComposedAssertMessage();
    ComposedAssertMessage(ComposedAssertMessage const&);
#endif

#if defined(LL_PLAT_A)
    ComposedAssertMessage& operator=(ComposedAssertMessage const&);
    ComposedAssertMessage();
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

} // namespace DebugUtils
