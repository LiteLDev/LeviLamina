#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/http/DispatcherProcess.h"
#include "mc/deps/core/threading/TaskGroup.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Http { class LibHttpClientInstance; }
namespace Bedrock::Http { class Request; }
namespace Bedrock::Http { class Response; }
namespace Bedrock::Http::Internal { class IResponseBody; }
namespace Bedrock::Threading { template <typename T0> class Async; }
struct HC_CALL;
// clang-format on

namespace Bedrock::Http {

class LibHttpClientImpl : public ::Bedrock::Http::DispatcherProcess {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::Bedrock::Http::LibHttpClientInstance> mHttpLibrary;
    ::std::unordered_map<uint64, ::Bedrock::Http::Request>    mRequestCache;
    ::std::mutex                                              mRequestCacheMutex;
    ::TaskGroup                                               mTaskGroup;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~LibHttpClientImpl() /*override*/;

    virtual void initialize() /*override*/;

    virtual void shutdown() /*override*/;

    virtual ::Bedrock::Threading::Async<::Bedrock::Http::Response>
    send(::Bedrock::Http::Request&& request) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI LibHttpClientImpl();

    MCNAPI ::gsl::not_null<::std::shared_ptr<::Bedrock::Http::Internal::IResponseBody>>
    _getResponseBody(::gsl::not_null<::HC_CALL*> call);

    MCNAPI void _logRequestUrl(::gsl::not_null<::HC_CALL*> callHandle);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static LL_PLATVAL_CA(
        HRESULT,
        int
    ) _requestBodyRead(::HC_CALL* call, uint64, uint64 bytesAvailable, void*, uchar* destination, uint64* bytesWritten);

    MCNAPI static LL_PLATVAL_CA(
        HRESULT,
        int
    ) _responseBodyWrite(::HC_CALL* call, uchar const* source, uint64 bytesAvailable, void*);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::mutex& sWeakThisMutex();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $initialize();

    MCNAPI void $shutdown();

    LL_PLATVAL_SC(MCNAPI, MCAPI)::Bedrock::Threading::Async<::Bedrock::Http::Response> $send(
        ::Bedrock::Http::Request&& request
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace Bedrock::Http
