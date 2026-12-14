#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/comprehensive/Api.h"
#include "mc/deps/core/threading/XTaskQueueDispatchMode.h"

// auto generated forward declare list
// clang-format off
namespace OS { struct ThreadPoolActionStatus; }
struct ITaskQueuePort;
struct ITaskQueuePortContext;
struct XTaskQueuePortObject;
struct XTaskQueueRegistrationToken;
struct _TP_CALLBACK_INSTANCE;
struct _TP_WAIT;
template <typename T0> class LocklessQueue;
// clang-format on

class TaskQueuePortImpl : public ::Api<1, ::ITaskQueuePort> {
public:
    // TaskQueuePortImpl inner types declare
    // clang-format off
    struct QueueEntry;
    struct TerminationEntry;
    struct WaitRegistration;
    // clang-format on

    // TaskQueuePortImpl inner types define
    struct QueueEntry {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk40f621;
        ::ll::UntypedStorage<8, 8> mUnk2fd3c6;
        ::ll::UntypedStorage<8, 8> mUnkbfe41b;
        ::ll::UntypedStorage<8, 8> mUnk5666af;
        ::ll::UntypedStorage<8, 8> mUnkeffd76;
        ::ll::UntypedStorage<8, 8> mUnkf64fb0;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        QueueEntry& operator=(QueueEntry const&);
        QueueEntry();
        // NOLINTEND
    };

    struct TerminationEntry {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk127007;
        ::ll::UntypedStorage<8, 8> mUnk7d5495;
        ::ll::UntypedStorage<8, 8> mUnkfaaf35;
        ::ll::UntypedStorage<8, 8> mUnkff496d;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        TerminationEntry& operator=(TerminationEntry const&);
        TerminationEntry();
        // NOLINTEND
    };

    struct WaitRegistration {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8>  mUnk9c4ca3;
        ::ll::UntypedStorage<8, 8>  mUnk93cc78;
        ::ll::UntypedStorage<8, 8>  mUnk516511;
        ::ll::UntypedStorage<8, 8>  mUnk82f115;
        ::ll::UntypedStorage<8, 48> mUnk9ccd14;
        ::ll::UntypedStorage<4, 4>  mUnk6a0a8e;
        ::ll::UntypedStorage<4, 4>  mUnk5e05db;
        ::ll::UntypedStorage<1, 1>  mUnkb34bd1;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        WaitRegistration& operator=(WaitRegistration const&);
        WaitRegistration();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>  mUnk17371e;
    ::ll::UntypedStorage<4, 4>   mUnk4864d0;
    ::ll::UntypedStorage<8, 136> mUnk953a31;
    ::ll::UntypedStorage<4, 4>   mUnk439c5e;
    ::ll::UntypedStorage<4, 4>   mUnk92e24b;
    ::ll::UntypedStorage<8, 72>  mUnk2a5156;
    ::ll::UntypedStorage<8, 80>  mUnk5c7070;
    ::ll::UntypedStorage<8, 8>   mUnk2d8190;
    ::ll::UntypedStorage<8, 8>   mUnk105699;
    ::ll::UntypedStorage<8, 8>   mUnk93cc75;
    ::ll::UntypedStorage<8, 8>   mUnk4064e8;
    ::ll::UntypedStorage<8, 80>  mUnk5aed1a;
    ::ll::UntypedStorage<8, 8>   mUnk58fd62;
    ::ll::UntypedStorage<8, 8>   mUnk3b8c48;
    ::ll::UntypedStorage<8, 8>   mUnkb17721;
    ::ll::UntypedStorage<8, 8>   mUnk9783ca;
    ::ll::UntypedStorage<1, 1>   mUnkb6b2a3;
    ::ll::UntypedStorage<8, 488> mUnk51a7a2;
    ::ll::UntypedStorage<8, 496> mUnke81446;
    ::ll::UntypedStorage<8, 8>   mUnk92e0b4;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~TaskQueuePortImpl() /*override*/;

    virtual ::XTaskQueuePortObject* GetHandle() /*override*/;

    virtual HRESULT QueueItem(
        ::ITaskQueuePortContext* portContext,
        uint                     waitMs,
        void*                    callbackContext,
        void (*callback)(void*, bool)
    ) /*override*/;

    virtual HRESULT RegisterWaitHandle(
        ::ITaskQueuePortContext* portContext,
        void*                    waitHandle,
        void*                    callbackContext,
        void (*callback)(void*, bool),
        ::XTaskQueueRegistrationToken* token
    ) /*override*/;

    virtual void UnregisterWaitHandle(::XTaskQueueRegistrationToken token) /*override*/;

    virtual HRESULT PrepareTerminate(
        ::ITaskQueuePortContext* portContext,
        void*                    callbackContext,
        void (*callback)(void*),
        void** token
    ) /*override*/;

    virtual void CancelTermination(void* token) /*override*/;

    virtual void Terminate(void* token) /*override*/;

    virtual HRESULT Attach(::ITaskQueuePortContext* portContext) /*override*/;

    virtual void Detach(::ITaskQueuePortContext* portContext) /*override*/;

    virtual bool Dispatch(::ITaskQueuePortContext* portContext, uint timeoutInMs) /*override*/;

    virtual bool IsEmpty() /*override*/;

    virtual void WaitForUnwind() /*override*/;

    virtual HRESULT SuspendTermination(::ITaskQueuePortContext* portContext) /*override*/;

    virtual void ResumeTermination(::ITaskQueuePortContext* portContext) /*override*/;

    virtual void SuspendPort() /*override*/;

    virtual void ResumePort() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI TaskQueuePortImpl();

    MCNAPI bool AppendEntry(::TaskQueuePortImpl::QueueEntry const& entry, uint64 node);

    MCNAPI bool AppendWaitRegistrationEntry(::TaskQueuePortImpl::WaitRegistration* waitReg);

    MCNAPI void CancelPendingEntries(::ITaskQueuePortContext* portContext, bool appendToQueue);

    MCNAPI bool DrainOneItem(::OS::ThreadPoolActionStatus& status);

    MCNAPI int Initialize(::XTaskQueueDispatchMode mode);

    MCNAPI int InitializeWaitRegistration(::TaskQueuePortImpl::WaitRegistration* waitReg);

    MCNAPI void NotifyItemQueued();

    MCNAPI void ProcessThreadPoolCallback(::OS::ThreadPoolActionStatus& status);

    MCNAPI bool
    ScheduleNextPendingCallback(uint64 dueTime, ::TaskQueuePortImpl::QueueEntry& dueEntry, uint64& dueEntryNode);

    MCNAPI void ScheduleTermination(::TaskQueuePortImpl::TerminationEntry* term);

    MCNAPI void SignalTerminations();

    MCNAPI void SubmitPendingCallback();

    MCNAPI bool Wait(::ITaskQueuePortContext* portContext, uint timeout);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TaskQueuePortImpl& operator=(TaskQueuePortImpl const&);
    TaskQueuePortImpl(TaskQueuePortImpl const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void EraseQueue(::LocklessQueue<::TaskQueuePortImpl::QueueEntry>* queue);

    MCNAPI static void
    WaitCallback(::_TP_CALLBACK_INSTANCE* instance, void* context, ::_TP_WAIT* wait, uint waitResult);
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

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::XTaskQueuePortObject* $GetHandle();

    MCNAPI HRESULT
    $QueueItem(::ITaskQueuePortContext* portContext, uint waitMs, void* callbackContext, void (*callback)(void*, bool));

    MCNAPI HRESULT $RegisterWaitHandle(
        ::ITaskQueuePortContext* portContext,
        void*                    waitHandle,
        void*                    callbackContext,
        void (*callback)(void*, bool),
        ::XTaskQueueRegistrationToken* token
    );

    MCNAPI void $UnregisterWaitHandle(::XTaskQueueRegistrationToken token);

    MCNAPI HRESULT $PrepareTerminate(
        ::ITaskQueuePortContext* portContext,
        void*                    callbackContext,
        void (*callback)(void*),
        void** token
    );

    MCNAPI void $CancelTermination(void* token);

    MCNAPI void $Terminate(void* token);

    MCNAPI HRESULT $Attach(::ITaskQueuePortContext* portContext);

    MCNAPI void $Detach(::ITaskQueuePortContext* portContext);

    MCNAPI bool $Dispatch(::ITaskQueuePortContext* portContext, uint timeoutInMs);

    MCNAPI bool $IsEmpty();

    MCNAPI void $WaitForUnwind();

    MCNAPI HRESULT $SuspendTermination(::ITaskQueuePortContext* portContext);

    MCNAPI void $ResumeTermination(::ITaskQueuePortContext* portContext);

    MCNAPI void $SuspendPort();

    MCNAPI void $ResumePort();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
