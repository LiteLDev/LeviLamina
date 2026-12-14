#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct _TP_CALLBACK_INSTANCE;
struct _TP_TIMER;
// clang-format on

namespace OS {

class WaitTimerImpl {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkf6fc3c;
    ::ll::UntypedStorage<8, 8> mUnkf6b381;
    ::ll::UntypedStorage<8, 8> mUnk74e324;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WaitTimerImpl() = default;

    ~WaitTimerImpl() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WaitTimerImpl& operator=(WaitTimerImpl const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void WaitCallback(::_TP_CALLBACK_INSTANCE*, void* context, ::_TP_TIMER*);
    // NOLINTEND
};

} // namespace OS
