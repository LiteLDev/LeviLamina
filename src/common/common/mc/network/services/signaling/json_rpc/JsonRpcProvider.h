#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IJsonRpcComponent;
class Scheduler;
class WorkerPool;
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace Json { class Value; }
namespace JsonRpc { class IObserver; }
namespace JsonRpc { class IResultHandler; }
namespace JsonRpc { class ITransport; }
namespace JsonRpc { class JsonRpcError; }
#if defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

namespace JsonRpc {

class JsonRpcProvider : public ::std::enable_shared_from_this<::JsonRpc::JsonRpcProvider> {
public:
    // JsonRpcProvider inner types declare
    // clang-format off
    struct JsonRpcPendingResult;
    // clang-format on

    // JsonRpcProvider inner types define
    struct JsonRpcPendingResult {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8>  mUnk4d6058;
        ::ll::UntypedStorage<8, 16> mUnk50e489;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~JsonRpcPendingResult();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        JsonRpcPendingResult& operator=(JsonRpcPendingResult const&);
        JsonRpcPendingResult();
        JsonRpcPendingResult(JsonRpcPendingResult const&);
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
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(8, 144)>                   LL_PLATVAL_CA(mUnk590c3d, mUnkb1b6d9);
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)>                   mUnk6e6645;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)>                   mUnkcd6f7e;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnkcfdc98;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)>                   mUnk4d6eda;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 112)>                 mUnk5cef34;
    ::ll::UntypedStorage<8, 8>                                       mUnk90f837;
    ::ll::UntypedStorage<8, 24>                                      mUnk74acc5;
    ::ll::UntypedStorage<8, 8>                                       mUnk31e9d2;
    ::ll::UntypedStorage<8, 16>                                      mUnkc68294;
    ::ll::UntypedStorage<8, 16>                                      mUnk579e44;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonRpcProvider(
        ::std::shared_ptr<::JsonRpc::ITransport>              transport,
        ::std::shared_ptr<::JsonRpc::IObserver>               observer,
        ::std::vector<::std::shared_ptr<::IJsonRpcComponent>> components
    );

    MCNAPI JsonRpcProvider(
        ::std::shared_ptr<::JsonRpc::ITransport>              transport,
        ::std::shared_ptr<::JsonRpc::IObserver>               observer,
        ::std::vector<::std::shared_ptr<::IJsonRpcComponent>> components,
        ::WorkerPool&                                         workerPool,
        ::Scheduler&                                          scheduler
    );

    MCNAPI ~JsonRpcProvider();

    MCNAPI void _expirePendingResult(::std::string const& id);

#if defined(LL_PLAT_A)
    MCNAPI ::cereal::ReflectionCtx& getReflectionContext();
#endif

    MCNAPI void
    handleJsonRpcResult(::std::string const& id, ::Bedrock::Result<::Json::Value, ::JsonRpc::JsonRpcError>&& result);

#if defined(LL_PLAT_A)
    MCNAPI void initialize();
#endif

    MCNAPI void onMessage(::std::string_view incomingMessage);

    MCNAPI ::std::unique_ptr<::std::string, ::std::function<void(::std::string*)>>
    registerJsonRpcMethod(::std::string method, ::std::unique_ptr<::JsonRpc::IResultHandler> handler);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonRpcProvider& operator=(JsonRpcProvider const&);
    JsonRpcProvider();
    JsonRpcProvider(JsonRpcProvider const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::JsonRpc::ITransport>              transport,
        ::std::shared_ptr<::JsonRpc::IObserver>               observer,
        ::std::vector<::std::shared_ptr<::IJsonRpcComponent>> components
    );

    MCNAPI void* $constructor(
        ::std::shared_ptr<::JsonRpc::ITransport>              transport,
        ::std::shared_ptr<::JsonRpc::IObserver>               observer,
        ::std::vector<::std::shared_ptr<::IJsonRpcComponent>> components,
        ::WorkerPool&                                         workerPool,
        ::Scheduler&                                          scheduler
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace JsonRpc
