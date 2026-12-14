#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/TaskQueueBase.h"

// auto generated forward declare list
// clang-format off
namespace absl { template <typename T0> class AnyInvocable; }
namespace webrtc { class Location; }
namespace webrtc { class SocketServer; }
namespace webrtc { class ThreadManager; }
namespace webrtc { class TimeDelta; }
namespace webrtc { template <typename T0> class FunctionView; }
// clang-format on

namespace webrtc {

class Thread : public ::webrtc::TaskQueueBase {
public:
    // Thread inner types declare
    // clang-format off
#if !defined(LL_PLAT_A)
    class CurrentThreadSetter;
#endif
    struct DelayedMessage;
    class ScopedDisallowBlockingCalls;
    // clang-format on

    // Thread inner types define
#if !defined(LL_PLAT_A)
    class CurrentThreadSetter : public ::webrtc::TaskQueueBase::CurrentTaskQueueSetter {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnkf42b63;
        ::ll::UntypedStorage<8, 8> mUnk676381;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit CurrentThreadSetter(::webrtc::Thread*);

        ~CurrentThreadSetter() = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        CurrentThreadSetter& operator=(CurrentThreadSetter const&);
        CurrentThreadSetter();
        // NOLINTEND
    };
#endif

    struct DelayedMessage {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8>                     mUnkc18709;
        ::ll::UntypedStorage<8, 8>                     mUnkf1dfe7;
        ::ll::UntypedStorage<4, 4>                     mUnk3a4416;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 32> mUnkdb2d0b;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI DelayedMessage(::webrtc::Thread::DelayedMessage&&);

        MCNAPI ~DelayedMessage();

        MCNAPI ::webrtc::Thread::DelayedMessage& operator=(::webrtc::Thread::DelayedMessage&&);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        DelayedMessage& operator=(DelayedMessage const&);
        DelayedMessage();
        DelayedMessage(DelayedMessage const&);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void* $constructor(::webrtc::Thread::DelayedMessage&&);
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

    class ScopedDisallowBlockingCalls {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk855239;
        ::ll::UntypedStorage<1, 1> mUnk8d85b4;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ScopedDisallowBlockingCalls();

        MCNAPI ~ScopedDisallowBlockingCalls();
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ScopedDisallowBlockingCalls(::webrtc::Thread::ScopedDisallowBlockingCalls const&) = default;

        ::webrtc::Thread::ScopedDisallowBlockingCalls&
        operator=(::webrtc::Thread::ScopedDisallowBlockingCalls const&) = default;
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
        MCNAPI void* $constructor();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 48)> mUnkbb2058;
    ::ll::UntypedStorage<8, 32>                    mUnk9e7d31;
    ::ll::UntypedStorage<4, 4>                     mUnk698031;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), 40>  mUnk19bdba;
    ::ll::UntypedStorage<1, 1>                     mUnke05d51;
    ::ll::UntypedStorage<1, 1>                     mUnk394c9f;
    ::ll::UntypedStorage<4, 4>                     mUnkb53b1b;
    ::ll::UntypedStorage<8, 8>                     mUnkf553d3;
    ::ll::UntypedStorage<8, 8>                     mUnkde4e19;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk88e902;
    ::ll::UntypedStorage<8, 8>                     LL_PLATVAL_CA(mUnkfb606e, mUnk882b48);
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<4, 4> mUnka41657;
#endif
    ::ll::UntypedStorage<1, 1> mUnk782b2d;
    ::ll::UntypedStorage<1, 1> mUnkdc7680;
    ::ll::UntypedStorage<8, 8> mUnked4c79;
    ::ll::UntypedStorage<4, 4> mUnkae8e2e;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Thread() /*override*/;

    virtual void Quit();

    virtual bool IsQuitting();

    virtual void Restart();

    virtual bool IsProcessingMessagesForTesting();

    virtual int GetDelay();

    virtual void Stop();

    virtual void Run();

    virtual void Delete() /*override*/;

    virtual void PostTaskImpl(
        ::absl::AnyInvocable<void() &&> task,
        ::webrtc::TaskQueueBase::PostTaskTraits const&,
        ::webrtc::Location const&
    ) /*override*/;

    virtual void PostDelayedTaskImpl(
        ::absl::AnyInvocable<void() &&> task,
        ::webrtc::TimeDelta             delay,
        ::webrtc::TaskQueueBase::PostDelayedTaskTraits const&,
        ::webrtc::Location const&
    ) /*override*/;

    virtual void BlockingCallImpl(::webrtc::FunctionView<void()> functor, ::webrtc::Location const&);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit Thread(::std::unique_ptr<::webrtc::SocketServer> ss);

    MCNAPI Thread(::std::unique_ptr<::webrtc::SocketServer> ss, bool do_init);

    MCNAPI explicit Thread(::webrtc::SocketServer* ss);

    MCNAPI Thread(::webrtc::SocketServer* ss, bool do_init);

    MCNAPI void AllowInvokesToThread(::webrtc::Thread* thread);

#if defined(LL_PLAT_A)
    MCNAPI void ClearCurrentTaskQueue();
#endif

    MCNAPI void DisallowAllInvokes();

    MCNAPI void Dispatch(::absl::AnyInvocable<void() &&> task);

    MCNAPI void DoDestroy();

    MCNAPI void DoInit();

#if defined(LL_PLAT_A)
    MCNAPI void EnsureIsCurrentTaskQueue();
#endif

    MCNAPI ::absl::AnyInvocable<void() &&> Get(int cmsWait);

    MCNAPI bool IsCurrent() const;

#if defined(LL_PLAT_A)
    MCNAPI bool IsInvokeToThreadAllowed(::webrtc::Thread* target);

    MCNAPI bool IsOwned();

    MCNAPI bool IsRunning();

    MCNAPI void Join();
#endif

    MCNAPI bool ProcessMessages(int cmsLoop);

#if defined(LL_PLAT_A)
    MCNAPI void SafeWrapCurrent();
#endif

    MCNAPI bool SetAllowBlockingCalls(bool allow);

    MCNAPI void SetDispatchWarningMs(int deadline);

    MCNAPI bool SetName(::std::string_view name, void const* obj);

    MCNAPI bool Start();

#if defined(LL_PLAT_A)
    MCNAPI void UnwrapCurrent();

    MCNAPI void WakeUpSocketServer();

    MCNAPI bool WrapCurrent();
#endif

    MCNAPI bool WrapCurrentWithThreadManager(::webrtc::ThreadManager* thread_manager, bool need_synchronize_access);

    MCNAPI ::webrtc::SocketServer* socketserver();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Thread(::webrtc::Thread const&) = default;

    ::webrtc::Thread& operator=(::webrtc::Thread const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Thread();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void AssertBlockingIsAllowedOnCurrentThread();
#endif

    MCNAPI static ::std::unique_ptr<::webrtc::Thread> Create();

#if defined(LL_PLAT_A)
    MCNAPI static ::std::unique_ptr<::webrtc::Thread> CreateWithSocketServer();
#endif

    MCNAPI static ::webrtc::Thread* Current();

#if !defined(LL_PLAT_A)
    MCNAPI static uint PreRun(void* pv);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void* PreRun(void* pv);

    MCNAPI static bool SleepMs(int milliseconds);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::unique_ptr<::webrtc::SocketServer> ss);

    MCNAPI void* $constructor(::std::unique_ptr<::webrtc::SocketServer> ss, bool do_init);

    MCNAPI void* $constructor(::webrtc::SocketServer* ss);

    MCNAPI void* $constructor(::webrtc::SocketServer* ss, bool do_init);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $Quit();

    MCNAPI bool $IsQuitting();

    MCNAPI void $Restart();

    MCNAPI bool $IsProcessingMessagesForTesting();

    MCNAPI int $GetDelay();

    MCNAPI void $Stop();

    MCNAPI void $Run();

    MCNAPI void $Delete();

    MCNAPI void $PostTaskImpl(
        ::absl::AnyInvocable<void() &&> task,
        ::webrtc::TaskQueueBase::PostTaskTraits const&,
        ::webrtc::Location const&
    );

    MCNAPI void $PostDelayedTaskImpl(
        ::absl::AnyInvocable<void() &&> task,
        ::webrtc::TimeDelta             delay,
        ::webrtc::TaskQueueBase::PostDelayedTaskTraits const&,
        ::webrtc::Location const&
    );

    MCNAPI void $BlockingCallImpl(::webrtc::FunctionView<void()> functor, ::webrtc::Location const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
