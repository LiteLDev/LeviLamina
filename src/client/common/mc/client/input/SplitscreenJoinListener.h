#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class InputHandler;
#endif
// clang-format on

class SplitscreenJoinListener {
public:
    // SplitscreenJoinListener inner types declare
    // clang-format off
    struct SplitscreenJoinTracker;
    // clang-format on

    // SplitscreenJoinListener inner types define
    enum class SplitscreenJoinInputState : int {
        None                       = 0,
        InitialJoinInputReceived   = 1,
        WaitingForJoinConfirmation = 2,
    };

    struct SplitscreenJoinTracker {
    public:
        // member variables
        // NOLINTBEGIN
        ::SplitscreenJoinListener::SplitscreenJoinInputState mState;
        ::std::chrono::steady_clock::time_point              mSplitscreenJoinExpiration;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::SplitscreenJoinListener::SplitscreenJoinTracker mJoinTracker;
    ::std::chrono::steady_clock::time_point           mLastToastTime;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI SplitscreenJoinListener();

    MCNAPI bool isWaitingForSplitscreenJoinConfirmation() const;

    MCNAPI void registerInputHandlers(::InputHandler& inputHandler);

    MCNAPI void tick(bool isSplitscreenJoinEnabled);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    SplitscreenJoinListener() = default;
#endif

    ~SplitscreenJoinListener() = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};
