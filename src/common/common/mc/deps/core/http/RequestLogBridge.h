#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace Bedrock::Threading { template <typename T0, typename T1> class BasicLockbox; }
#endif
// clang-format on

namespace Bedrock::Http {

class RequestLogBridge {
public:
    // RequestLogBridge inner types declare
    // clang-format off
    struct CompleteEvent;
    struct FailEvent;
    struct InFlight;
    struct ProgressEvent;
    struct StartEvent;
    struct DrainedEvents;
    struct SharedState;
    // clang-format on

    // RequestLogBridge inner types define
#if !defined(LL_PLAT_A)
    using SteadyClock = ::std::chrono::steady_clock;
#endif

    using TimePoint = ::std::chrono::steady_clock::time_point;

    struct CompleteEvent {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8>                     mUnkfc9db9;
        ::ll::UntypedStorage<4, 4>                     mUnk439def;
        ::ll::UntypedStorage<8, 24>                    mUnkc986c0;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkd9dce0;
        ::ll::UntypedStorage<1, 1>                     mUnk30121b;
        ::ll::UntypedStorage<8, 8>                     mUnk5c236b;
        ::ll::UntypedStorage<8, 8>                     mUnka469da;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        CompleteEvent& operator=(CompleteEvent const&);
        CompleteEvent();
#endif
        // NOLINTEND
    };

    struct FailEvent {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8>                     mUnk9c7342;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkf8dc8d;
        ::ll::UntypedStorage<8, 8>                     mUnk1979ea;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        FailEvent& operator=(FailEvent const&);
        FailEvent();
#endif
        // NOLINTEND
    };

    struct InFlight {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8>                     mUnk6acf18;
        ::ll::UntypedStorage<8, 8>                     mUnk283e13;
        ::ll::UntypedStorage<8, 8>                     mUnk90ac1e;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk291b82;
        ::ll::UntypedStorage<1, 1>                     mUnkabe8a0;
        ::ll::UntypedStorage<1, 1>                     mUnk8594aa;
        ::ll::UntypedStorage<8, 8>                     mUnk6630f3;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~InFlight();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        InFlight& operator=(InFlight const&);
        InFlight();
        InFlight(InFlight const&);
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

    struct ProgressEvent {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnkc3dd02;
        ::ll::UntypedStorage<8, 8> mUnk5b7caf;
        ::ll::UntypedStorage<8, 8> mUnk52039c;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        ProgressEvent& operator=(ProgressEvent const&);
        ProgressEvent();
#endif
        // NOLINTEND
    };

    struct StartEvent {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8>                     mUnkddcff8;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkdccf8a;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkcaf955;
        ::ll::UntypedStorage<8, 24>                    mUnk5c057b;
        ::ll::UntypedStorage<4, 4>                     mUnk7767b8;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk1ae067;
        ::ll::UntypedStorage<1, 1>                     mUnkd926c2;
        ::ll::UntypedStorage<8, 8>                     mUnk7dc039;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        StartEvent& operator=(StartEvent const&);
        StartEvent();
#endif
        // NOLINTEND
    };

    struct DrainedEvents {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 24> mUnkcda255;
        ::ll::UntypedStorage<8, 24> mUnk99ba26;
        ::ll::UntypedStorage<8, 24> mUnk60c6ad;
        ::ll::UntypedStorage<8, 24> mUnk78440f;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        DrainedEvents& operator=(DrainedEvents const&);
        DrainedEvents();
#endif
        // NOLINTEND
    };

    struct SharedState {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(3600, 3200)> mUnkb42703;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)>     mUnk18c255;
        ::ll::UntypedStorage<8, 24>                        mUnk735100;
        ::ll::UntypedStorage<8, 24>                        mUnk89cb16;
        ::ll::UntypedStorage<8, 24>                        mUnkd3d2c3;
        ::ll::UntypedStorage<8, 24>                        mUnk61ba58;
        ::ll::UntypedStorage<1, 1>                         mUnk394272;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        SharedState& operator=(SharedState const&);
        SharedState();
#endif
        // NOLINTEND
    };

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::Bedrock::Threading::BasicLockbox<::Bedrock::Http::RequestLogBridge::SharedState, ::std::mutex>&
    s_state();
#endif
    // NOLINTEND
};

} // namespace Bedrock::Http
