#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/BasicTimer.h"
#include "mc/util/Signal.h"

class TickingQueue {
public:
    // TickingQueue inner types declare
    // clang-format off
    class Stage;
    class OneshotStage;
    class PollingStage;
    class SleepStage;
    class WaitForCallbackStage;
    class WaitForSignalStage;
    // clang-format on

    // TickingQueue inner types define
    class Stage {
    public:
        // member variables
        // NOLINTBEGIN
        bool mInitRan;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ~Stage() = default;

        virtual void init() = 0;

        virtual bool tick() = 0;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        Stage() = default;
        // NOLINTEND
    };

    class OneshotStage : public ::TickingQueue::Stage {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::function<void()> mInitFn;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual void init() /*override*/;

        virtual bool tick() /*override*/;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit OneshotStage(::std::function<void()>);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        OneshotStage();
        // NOLINTEND
    };

    class PollingStage : public ::TickingQueue::Stage {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::function<void()> mInitFn;
        ::std::function<bool()> mTickFn;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual void init() /*override*/;

        virtual bool tick() /*override*/;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        PollingStage(::std::function<void()>, ::std::function<bool()>);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        PollingStage();
        // NOLINTEND
    };

    class SleepStage : public ::TickingQueue::Stage {
    public:
        // member variables
        // NOLINTBEGIN
        ::BasicTimer mBasicTimer;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual void init() /*override*/;

        virtual bool tick() /*override*/;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit SleepStage(double);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        SleepStage();
        // NOLINTEND
    };

    class WaitForCallbackStage : public ::TickingQueue::Stage {
    public:
        // WaitForCallbackStage inner types define
#if !defined(LL_PLAT_A)
        using Callback = ::std::function<void()>;
#endif

        using InitFunction = ::std::function<void(::std::function<void()>)>;

    public:
        // member variables
        // NOLINTBEGIN
        ::std::function<void(::std::function<void()>)> mInitFn;
        ::Signal                                       mSignal;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual void init() /*override*/;

        virtual bool tick() /*override*/;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit WaitForCallbackStage(::std::function<void(::std::function<void()>)>);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        WaitForCallbackStage();
        // NOLINTEND
    };

    class WaitForSignalStage : public ::TickingQueue::Stage {
    public:
        // member variables
        // NOLINTBEGIN
        ::Signal& mSignal;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual void init() /*override*/;

        virtual bool tick() /*override*/;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit WaitForSignalStage(::Signal&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        WaitForSignalStage& operator=(WaitForSignalStage const&);
        WaitForSignalStage();
        WaitForSignalStage(WaitForSignalStage const&);
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::unique_ptr<::TickingQueue::Stage>> mStages;
    uint                                                    mCurrentStage;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TickingQueue() = default;
    // NOLINTEND
};
