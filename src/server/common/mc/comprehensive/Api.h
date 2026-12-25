#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/threading/ApiId.h"

template <int T0, typename T1>
class Api : public T1 {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk12b399;
    ::ll::UntypedStorage<4, 4> mUnk908446;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Api();

    virtual uint AddRef() /*override*/;

    virtual uint Release() /*override*/;

    virtual HRESULT QueryApi(::ApiId, void**) /*override*/;

    virtual void* QueryApiImpl(::ApiId);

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

    MCNAPI HRESULT $QueryApi(::ApiId, void**);

    MCNAPI void* $QueryApiImpl(::ApiId);

    MCNAPI void $RundownObject();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
