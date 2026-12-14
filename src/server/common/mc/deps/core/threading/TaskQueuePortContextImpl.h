#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/threading/ApiId.h"
#include "mc/deps/core/threading/ITaskQueuePortContext.h"
#include "mc/deps/core/threading/TaskQueuePortStatus.h"
#include "mc/deps/core/threading/XTaskQueuePort.h"

// auto generated forward declare list
// clang-format off
class SubmitCallback;
struct ITaskQueue;
struct ITaskQueuePort;
// clang-format on

class TaskQueuePortContextImpl : public ::ITaskQueuePortContext {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnka97d8a;
    ::ll::UntypedStorage<8, 8> mUnk294fa5;
    ::ll::UntypedStorage<8, 8> mUnk2107ad;
    ::ll::UntypedStorage<4, 4> mUnk523efb;
    ::ll::UntypedStorage<8, 8> mUnk3493a3;
    ::ll::UntypedStorage<4, 4> mUnk163234;
    ::ll::UntypedStorage<4, 4> mUnk9ecb2e;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual uint AddRef() /*override*/;

    virtual uint Release() /*override*/;

    virtual HRESULT QueryApi(::ApiId id, void** ptr) /*override*/;

    virtual ::XTaskQueuePort GetType() /*override*/;

    virtual ::TaskQueuePortStatus GetStatus() /*override*/;

    virtual ::ITaskQueue* GetQueue() /*override*/;

    virtual ::ITaskQueuePort* GetPort() /*override*/;

    virtual bool TrySetStatus(::TaskQueuePortStatus expectedStatus, ::TaskQueuePortStatus status) /*override*/;

    virtual void SetStatus(::TaskQueuePortStatus status) /*override*/;

    virtual void ItemQueued() /*override*/;

    virtual bool AddSuspend() /*override*/;

    virtual bool RemoveSuspend() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TaskQueuePortContextImpl(::ITaskQueue*, ::XTaskQueuePort, ::SubmitCallback*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TaskQueuePortContextImpl& operator=(TaskQueuePortContextImpl const&);
    TaskQueuePortContextImpl();
    TaskQueuePortContextImpl(TaskQueuePortContextImpl const&);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI uint $AddRef();

    MCNAPI uint $Release();

    MCNAPI HRESULT $QueryApi(::ApiId id, void** ptr);

    MCNAPI ::XTaskQueuePort $GetType();

    MCNAPI ::TaskQueuePortStatus $GetStatus();

    MCNAPI ::ITaskQueue* $GetQueue();

    MCNAPI ::ITaskQueuePort* $GetPort();

    MCNAPI bool $TrySetStatus(::TaskQueuePortStatus expectedStatus, ::TaskQueuePortStatus status);

    MCNAPI void $SetStatus(::TaskQueuePortStatus status);

    MCNAPI void $ItemQueued();

    MCNAPI bool $AddSuspend();

    MCNAPI bool $RemoveSuspend();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
