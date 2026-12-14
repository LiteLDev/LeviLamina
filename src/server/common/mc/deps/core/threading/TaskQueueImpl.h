#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/comprehensive/Api.h"
#include "mc/deps/core/threading/XTaskQueueDispatchMode.h"
#include "mc/deps/core/threading/XTaskQueuePort.h"

// auto generated forward declare list
// clang-format off
struct ITaskQueue;
struct ITaskQueuePortContext;
struct XTaskQueueObject;
struct XTaskQueuePortObject;
struct XTaskQueueRegistrationToken;
struct XTaskQueueTestHooks;
// clang-format on

class TaskQueueImpl : public ::Api<2, ::ITaskQueue> {
public:
    // TaskQueueImpl inner types declare
    // clang-format off
    struct TerminationData;
    struct TerminationEntry;
    // clang-format on

    // TaskQueueImpl inner types define
    enum class TerminationLevel : int {
        None       = 0,
        Work       = 1,
        Completion = 2,
    };

    struct TerminationData {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1>  mUnk809a2c;
        ::ll::UntypedStorage<8, 80> mUnk559d4a;
        ::ll::UntypedStorage<8, 72> mUnk47a139;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        TerminationData& operator=(TerminationData const&);
        TerminationData();
        // NOLINTEND
    };

    struct TerminationEntry {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk99d106;
        ::ll::UntypedStorage<4, 4> mUnk23dbf1;
        ::ll::UntypedStorage<8, 8> mUnk643c26;
        ::ll::UntypedStorage<8, 8> mUnke0684a;
        ::ll::UntypedStorage<8, 8> mUnk286c7a;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        TerminationEntry& operator=(TerminationEntry const&);
        TerminationEntry();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>   mUnk2ebfe7;
    ::ll::UntypedStorage<8, 1656> mUnkaf1f0d;
    ::ll::UntypedStorage<8, 2976> mUnkeb7dac;
    ::ll::UntypedStorage<8, 160>  mUnk82eab4;
    ::ll::UntypedStorage<8, 56>   mUnk8dd6d1;
    ::ll::UntypedStorage<8, 56>   mUnkf23cc7;
    ::ll::UntypedStorage<8, 8>    mUnk72ea48;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~TaskQueueImpl() /*override*/;

    virtual ::XTaskQueueObject* GetHandle() /*override*/;

    virtual ::XTaskQueueTestHooks* GetTestHooks() /*override*/;

    virtual void SetTestHooks(::XTaskQueueTestHooks* testHooks) /*override*/;

    virtual HRESULT GetPortContext(::XTaskQueuePort port, ::ITaskQueuePortContext** portContext) /*override*/;

    virtual HRESULT RegisterWaitHandle(
        ::XTaskQueuePort port,
        void*            waitHandle,
        void*            callbackContext,
        void (*callback)(void*, bool),
        ::XTaskQueueRegistrationToken* token
    ) /*override*/;

    virtual void UnregisterWaitHandle(::XTaskQueueRegistrationToken token) /*override*/;

    virtual HRESULT RegisterSubmitCallback(
        void* context,
        void (*callback)(void*, ::XTaskQueueObject*, ::XTaskQueuePort),
        ::XTaskQueueRegistrationToken* token
    ) /*override*/;

    virtual void UnregisterSubmitCallback(::XTaskQueueRegistrationToken token) /*override*/;

    virtual HRESULT Terminate(bool wait, void* callbackContext, void (*callback)(void*)) /*override*/;

    virtual void RundownObject() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI TaskQueueImpl();

    MCNAPI int Initialize(::XTaskQueueDispatchMode workMode, ::XTaskQueueDispatchMode completionMode);

    MCNAPI int Initialize(::XTaskQueuePortObject* workPort, ::XTaskQueuePortObject* completionPort);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TaskQueueImpl& operator=(TaskQueueImpl const&);
    TaskQueueImpl(TaskQueueImpl const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void OnTerminationCallback(void* context);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::XTaskQueueObject* $GetHandle();

    MCNAPI ::XTaskQueueTestHooks* $GetTestHooks();

    MCNAPI void $SetTestHooks(::XTaskQueueTestHooks* testHooks);

    MCNAPI HRESULT $GetPortContext(::XTaskQueuePort port, ::ITaskQueuePortContext** portContext);

    MCNAPI HRESULT $RegisterWaitHandle(
        ::XTaskQueuePort port,
        void*            waitHandle,
        void*            callbackContext,
        void (*callback)(void*, bool),
        ::XTaskQueueRegistrationToken* token
    );

    MCNAPI void $UnregisterWaitHandle(::XTaskQueueRegistrationToken token);

    MCNAPI HRESULT $RegisterSubmitCallback(
        void* context,
        void (*callback)(void*, ::XTaskQueueObject*, ::XTaskQueuePort),
        ::XTaskQueueRegistrationToken* token
    );

    MCNAPI void $UnregisterSubmitCallback(::XTaskQueueRegistrationToken token);

    MCNAPI HRESULT $Terminate(bool wait, void* callbackContext, void (*callback)(void*));

    MCNAPI void $RundownObject();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
