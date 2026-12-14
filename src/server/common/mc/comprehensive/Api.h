#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/threading/ApiId.h"
#include "mc/deps/core/threading/ITaskQueue.h"
#include "mc/deps/core/threading/ITaskQueuePort.h"

template <int T0, typename T1>
class Api {};

template <>
class Api<1, ::ITaskQueuePort> : public ::ITaskQueuePort {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk61ec16;
    ::ll::UntypedStorage<4, 4> mUnk2d0472;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Api();

    virtual uint AddRef() /*override*/;

    virtual uint Release() /*override*/;

    virtual HRESULT QueryApi(::ApiId id, void** ptr) /*override*/;

    virtual void* QueryApiImpl(::ApiId id);

    virtual void RundownObject();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Api& operator=(Api const&);
    Api();
    Api(Api const&);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI uint $AddRef();

    MCNAPI uint $Release();

    MCNAPI HRESULT $QueryApi(::ApiId id, void** ptr);

    MCNAPI void* $QueryApiImpl(::ApiId id);

    MCNAPI void $RundownObject();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class Api<2, ::ITaskQueue> : public ::ITaskQueue {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk280c78;
    ::ll::UntypedStorage<4, 4> mUnke9aff6;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Api();

    virtual uint AddRef() /*override*/;

    virtual uint Release() /*override*/;

    virtual HRESULT QueryApi(::ApiId id, void** ptr) /*override*/;

    virtual void* QueryApiImpl(::ApiId id);

    virtual void RundownObject();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Api& operator=(Api const&);
    Api();
    Api(Api const&);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI uint $AddRef();

    MCNAPI uint $Release();

    MCNAPI HRESULT $QueryApi(::ApiId id, void** ptr);

    MCNAPI void* $QueryApiImpl(::ApiId id);

    MCNAPI void $RundownObject();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
