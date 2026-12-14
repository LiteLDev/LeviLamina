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
    // special member functions without symbols
    // NOLINTBEGIN
    ComposedAssertMessage(::AssertHandlerContext const&, bool);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ComposedAssertMessage& operator=(ComposedAssertMessage const&);
    ComposedAssertMessage();
    // NOLINTEND
};

} // namespace DebugUtils
