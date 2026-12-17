#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/http/StatusCode.h"
#include "mc/deps/core/threading/AsyncBase.h"
#include "mc/deps/core/threading/IAsyncGetResult.h"
#include "mc/deps/core/threading/IAsyncInfo.h"
#include "mc/deps/core/threading/IAsyncResult.h"
#if !defined(LL_PLAT_A)
#include "mc/editor/services/playtest/SessionResult.h"
#endif
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
class TaskResult;
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace Bedrock::Http { class Response; }
namespace Bedrock::Http { struct Url; }
namespace Bedrock::Services { struct ServiceError; }
namespace Bedrock::Services::gatherings::model { struct JoinResponseData; }
namespace Bedrock::Services::multiplayer::model { struct Party; }
namespace Bedrock::Threading { struct CachedAsyncRetry; }
namespace Bedrock::Threading { template <typename T0> class Async; }
namespace Bedrock::Threading { template <typename T0> class SharedAsync; }
#if !defined(LL_PLAT_A)
namespace Bedrock::Threading::AsyncResult { template <typename T0> struct ResultTraits; }
#endif
namespace Json { class Value; }
namespace JsonRpc { class JsonRpcError; }
namespace PackCommand { struct PackCommandResult; }
namespace Safety { struct TextFilterResult; }
struct AsyncJoinAllow;
struct AsyncJoinDeny;
struct MinecraftServiceKeyInfo;
// clang-format on

namespace TaskDetails {

template <typename T0, typename T1>
class BackgroundTaskDetails {};

template <>
class BackgroundTaskDetails<bool, bool> : public ::Bedrock::Threading::IAsyncResult<bool> {
public:
    // BackgroundTaskDetails<bool, bool> inner types define
    using AsyncResultType = bool;

    using CompletionHandler = ::std::function<void(::Bedrock::Threading::IAsyncResult<bool> const&)>;

#if !defined(LL_PLAT_A)
    using InputTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<bool>;
#endif

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<bool>;

#if !defined(LL_PLAT_A)
    using ResultTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<bool>;
#endif

    using TaskFunction = ::brstd::move_only_function<bool(bool)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk75ad20;
    ::ll::UntypedStorage<1, 2>                     mUnk7db8cd;
    ::ll::UntypedStorage<1, 2>                     mUnkc6117f;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~BackgroundTaskDetails() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~BackgroundTaskDetails() /*override*/;
#endif

    virtual bool getResult() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BackgroundTaskDetails(::brstd::move_only_function<bool(bool)>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BackgroundTaskDetails& operator=(BackgroundTaskDetails const&);
    BackgroundTaskDetails();
    BackgroundTaskDetails(BackgroundTaskDetails const&);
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
#if !defined(LL_PLAT_S)
    MCNAPI bool $getResult() const;
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static void** $vftableForAsyncBase();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftableForIAsyncGetResult();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BackgroundTaskDetails<bool, ::Bedrock::Result<void>> : public ::Bedrock::Threading::IAsyncResult<bool> {
public:
    // BackgroundTaskDetails<bool, Bedrock::Result<void, std::error_code>> inner types define
    using AsyncResultType = bool;

    using CompletionHandler = ::std::function<void(::Bedrock::Threading::IAsyncResult<bool> const&)>;

#if !defined(LL_PLAT_A)
    using InputTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<::Bedrock::Result<void>>;
#endif

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<::Bedrock::Result<void>>;

#if !defined(LL_PLAT_A)
    using ResultTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<bool>;
#endif

    using TaskFunction = ::brstd::move_only_function<bool(::Bedrock::Result<void>)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk7ec9fc;
    ::ll::UntypedStorage<8, 80>                    mUnkbfbdef;
    ::ll::UntypedStorage<1, 2>                     mUnk734028;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~BackgroundTaskDetails() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~BackgroundTaskDetails() /*override*/;
#endif

    virtual bool getResult() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BackgroundTaskDetails(::brstd::move_only_function<bool(::Bedrock::Result<void>)>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BackgroundTaskDetails& operator=(BackgroundTaskDetails const&);
    BackgroundTaskDetails();
    BackgroundTaskDetails(BackgroundTaskDetails const&);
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
#if !defined(LL_PLAT_S)
    MCNAPI bool $getResult() const;
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static void** $vftableForAsyncBase();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftableForIAsyncGetResult();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BackgroundTaskDetails<bool, void> : public ::Bedrock::Threading::IAsyncResult<bool> {
public:
    // BackgroundTaskDetails<bool, void> inner types define
    using AsyncResultType = bool;

    using CompletionHandler = ::std::function<void(::Bedrock::Threading::IAsyncResult<bool> const&)>;

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<void>;

#if !defined(LL_PLAT_A)
    using ResultTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<bool>;
#endif

    using TaskFunction = ::brstd::move_only_function<bool()>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk8928b0;
    ::ll::UntypedStorage<1, 2>                     mUnkf79d27;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BackgroundTaskDetails() /*override*/;

    virtual bool getResult() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BackgroundTaskDetails(::brstd::move_only_function<bool()>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BackgroundTaskDetails& operator=(BackgroundTaskDetails const&);
    BackgroundTaskDetails();
    BackgroundTaskDetails(BackgroundTaskDetails const&);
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
    MCNAPI bool $getResult() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForAsyncBase();
#endif

    MCNAPI static void** $vftableForIAsyncGetResult();

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BackgroundTaskDetails<
    ::Bedrock::Result<::Bedrock::Services::gatherings::model::JoinResponseData, ::Bedrock::Services::ServiceError>,
    ::Bedrock::Http::Response>
: public ::Bedrock::Threading::IAsyncResult<
      ::Bedrock::Result<::Bedrock::Services::gatherings::model::JoinResponseData, ::Bedrock::Services::ServiceError>> {
public:
    // BackgroundTaskDetails<Bedrock::Result<Bedrock::Services::gatherings::model::JoinResponseData,
    // Bedrock::Services::ServiceError>, Bedrock::Http::Response> inner types define
    using AsyncResultType =
        ::Bedrock::Result<::Bedrock::Services::gatherings::model::JoinResponseData, ::Bedrock::Services::ServiceError>;

    using CompletionHandler = ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Result<
                                                       ::Bedrock::Services::gatherings::model::JoinResponseData,
                                                       ::Bedrock::Services::ServiceError>> const&)>;

#if !defined(LL_PLAT_A)
    using InputTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<::Bedrock::Http::Response>;
#endif

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<::Bedrock::Http::Response>;

#if !defined(LL_PLAT_A)
    using ResultTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<
        ::Bedrock::Result<::Bedrock::Services::gatherings::model::JoinResponseData, ::Bedrock::Services::ServiceError>>;
#endif

    using TaskFunction = ::brstd::move_only_function<
        ::Bedrock::Result<::Bedrock::Services::gatherings::model::JoinResponseData, ::Bedrock::Services::ServiceError>(
            ::Bedrock::Http::Response
        )>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64>   mUnkc4513d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(112, 88)>  mUnk68359e;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(416, 360)> mUnkf821ee;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~BackgroundTaskDetails() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~BackgroundTaskDetails() /*override*/;
#endif

    virtual ::Bedrock::
        Result<::Bedrock::Services::gatherings::model::JoinResponseData, ::Bedrock::Services::ServiceError>
        getResult() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BackgroundTaskDetails(
        ::brstd::move_only_function<::Bedrock::Result<
            ::Bedrock::Services::gatherings::model::JoinResponseData,
            ::Bedrock::Services::ServiceError>(::Bedrock::Http::Response)>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BackgroundTaskDetails& operator=(BackgroundTaskDetails const&);
    BackgroundTaskDetails();
    BackgroundTaskDetails(BackgroundTaskDetails const&);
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
#if !defined(LL_PLAT_S)
    MCNAPI ::Bedrock::
        Result<::Bedrock::Services::gatherings::model::JoinResponseData, ::Bedrock::Services::ServiceError>
        $getResult() const;
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForIAsyncGetResult();
#endif
    // NOLINTEND
};

template <>
class BackgroundTaskDetails<
    ::Bedrock::Result<::Bedrock::Services::multiplayer::model::Party, ::Bedrock::Services::ServiceError>,
    ::Bedrock::Http::Response>
: public ::Bedrock::Threading::IAsyncResult<
      ::Bedrock::Result<::Bedrock::Services::multiplayer::model::Party, ::Bedrock::Services::ServiceError>> {
public:
    // BackgroundTaskDetails<Bedrock::Result<Bedrock::Services::multiplayer::model::Party,
    // Bedrock::Services::ServiceError>, Bedrock::Http::Response> inner types define
    using AsyncResultType =
        ::Bedrock::Result<::Bedrock::Services::multiplayer::model::Party, ::Bedrock::Services::ServiceError>;

    using CompletionHandler = ::std::function<void(
        ::Bedrock::Threading::IAsyncResult<
            ::Bedrock::Result<::Bedrock::Services::multiplayer::model::Party, ::Bedrock::Services::ServiceError>> const&
    )>;

#if !defined(LL_PLAT_A)
    using InputTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<::Bedrock::Http::Response>;
#endif

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<::Bedrock::Http::Response>;

#if !defined(LL_PLAT_A)
    using ResultTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<
        ::Bedrock::Result<::Bedrock::Services::multiplayer::model::Party, ::Bedrock::Services::ServiceError>>;
#endif

    using TaskFunction = ::brstd::move_only_function<
        ::Bedrock::Result<::Bedrock::Services::multiplayer::model::Party, ::Bedrock::Services::ServiceError>(
            ::Bedrock::Http::Response
        )>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64>   mUnk2f0734;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(112, 88)>  mUnk18f13a;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(384, 304)> mUnk1b60af;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~BackgroundTaskDetails() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~BackgroundTaskDetails() /*override*/;
#endif

    virtual ::Bedrock::Result<::Bedrock::Services::multiplayer::model::Party, ::Bedrock::Services::ServiceError>
    getResult() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BackgroundTaskDetails(
        ::brstd::move_only_function<
            ::Bedrock::Result<::Bedrock::Services::multiplayer::model::Party, ::Bedrock::Services::ServiceError>(
                ::Bedrock::Http::Response
            )>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BackgroundTaskDetails& operator=(BackgroundTaskDetails const&);
    BackgroundTaskDetails();
    BackgroundTaskDetails(BackgroundTaskDetails const&);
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
#if !defined(LL_PLAT_S)
    MCNAPI ::Bedrock::Result<::Bedrock::Services::multiplayer::model::Party, ::Bedrock::Services::ServiceError>
    $getResult() const;
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForIAsyncGetResult();
#endif
    // NOLINTEND
};

template <>
class BackgroundTaskDetails<::Bedrock::Result<void, ::JsonRpc::JsonRpcError>, ::Bedrock::Result<void>>
: public ::Bedrock::Threading::IAsyncResult<::Bedrock::Result<void, ::JsonRpc::JsonRpcError>> {
public:
    // BackgroundTaskDetails<Bedrock::Result<void, JsonRpc::JsonRpcError>, Bedrock::Result<void, std::error_code>> inner
    // types define
    using AsyncResultType = ::Bedrock::Result<void, ::JsonRpc::JsonRpcError>;

    using CompletionHandler = ::std::function<
        void(::Bedrock::Threading::IAsyncResult<::Bedrock::Result<void, ::JsonRpc::JsonRpcError>> const&)>;

#if !defined(LL_PLAT_A)
    using InputTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<::Bedrock::Result<void>>;
#endif

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<::Bedrock::Result<void>>;

#if !defined(LL_PLAT_A)
    using ResultTraits =
        ::Bedrock::Threading::AsyncResult::ResultTraits<::Bedrock::Result<void, ::JsonRpc::JsonRpcError>>;
#endif

    using TaskFunction =
        ::brstd::move_only_function<::Bedrock::Result<void, ::JsonRpc::JsonRpcError>(::Bedrock::Result<void>)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64>   mUnkafd2cd;
    ::ll::UntypedStorage<8, 80>                      mUnk984693;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(288, 264)> mUnkab2863;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BackgroundTaskDetails() /*override*/;

    virtual ::Bedrock::Result<void, ::JsonRpc::JsonRpcError> getResult() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BackgroundTaskDetails(
        ::brstd::move_only_function<::Bedrock::Result<void, ::JsonRpc::JsonRpcError>(::Bedrock::Result<void>)>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BackgroundTaskDetails& operator=(BackgroundTaskDetails const&);
    BackgroundTaskDetails();
    BackgroundTaskDetails(BackgroundTaskDetails const&);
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
    MCNAPI ::Bedrock::Result<void, ::JsonRpc::JsonRpcError> $getResult() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForAsyncBase();
#endif

    MCNAPI static void** $vftableForIAsyncGetResult();

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BackgroundTaskDetails<::Bedrock::Result<void, ::Bedrock::Services::ServiceError>, ::Bedrock::Http::Response>
: public ::Bedrock::Threading::IAsyncResult<::Bedrock::Result<void, ::Bedrock::Services::ServiceError>> {
public:
    // BackgroundTaskDetails<Bedrock::Result<void, Bedrock::Services::ServiceError>, Bedrock::Http::Response> inner
    // types define
    using AsyncResultType = ::Bedrock::Result<void, ::Bedrock::Services::ServiceError>;

    using CompletionHandler = ::std::function<
        void(::Bedrock::Threading::IAsyncResult<::Bedrock::Result<void, ::Bedrock::Services::ServiceError>> const&)>;

#if !defined(LL_PLAT_A)
    using InputTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<::Bedrock::Http::Response>;
#endif

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<::Bedrock::Http::Response>;

#if !defined(LL_PLAT_A)
    using ResultTraits =
        ::Bedrock::Threading::AsyncResult::ResultTraits<::Bedrock::Result<void, ::Bedrock::Services::ServiceError>>;
#endif

    using TaskFunction = ::brstd::move_only_function<
        ::Bedrock::Result<void, ::Bedrock::Services::ServiceError>(::Bedrock::Http::Response)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64>   mUnk81e451;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(112, 88)>  mUnkae1763;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(296, 240)> mUnk7fa0fd;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~BackgroundTaskDetails() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~BackgroundTaskDetails() /*override*/;
#endif

    virtual ::Bedrock::Result<void, ::Bedrock::Services::ServiceError> getResult() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BackgroundTaskDetails(
        ::brstd::move_only_function<
            ::Bedrock::Result<void, ::Bedrock::Services::ServiceError>(::Bedrock::Http::Response)>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BackgroundTaskDetails& operator=(BackgroundTaskDetails const&);
    BackgroundTaskDetails();
    BackgroundTaskDetails(BackgroundTaskDetails const&);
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
#if !defined(LL_PLAT_S)
    MCNAPI ::Bedrock::Result<void, ::Bedrock::Services::ServiceError> $getResult() const;
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static void** $vftableForAsyncBase();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftableForIAsyncGetResult();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BackgroundTaskDetails<::Bedrock::Threading::Async<bool>, bool>
: public ::Bedrock::Threading::IAsyncResult<::Bedrock::Threading::Async<bool>> {
public:
    // BackgroundTaskDetails<Bedrock::Threading::Async<bool>, bool> inner types define
    using AsyncResultType = ::Bedrock::Threading::Async<bool>;

    using CompletionHandler =
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Threading::Async<bool>> const&)>;

#if !defined(LL_PLAT_A)
    using InputTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<bool>;
#endif

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<bool>;

#if !defined(LL_PLAT_A)
    using ResultTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<::Bedrock::Threading::Async<bool>>;
#endif

    using TaskFunction = ::brstd::move_only_function<::Bedrock::Threading::Async<bool>(bool)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk3886fe;
    ::ll::UntypedStorage<1, 2>                     mUnkc22656;
    ::ll::UntypedStorage<8, 24>                    mUnk186d95;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~BackgroundTaskDetails() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~BackgroundTaskDetails() /*override*/;
#endif

    virtual ::Bedrock::Threading::Async<bool> getResult() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BackgroundTaskDetails(::brstd::move_only_function<::Bedrock::Threading::Async<bool>(bool)>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BackgroundTaskDetails& operator=(BackgroundTaskDetails const&);
    BackgroundTaskDetails();
    BackgroundTaskDetails(BackgroundTaskDetails const&);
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
#if !defined(LL_PLAT_S)
    MCNAPI ::Bedrock::Threading::Async<bool> $getResult() const;
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static void** $vftableForAsyncBase();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftableForIAsyncGetResult();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BackgroundTaskDetails<::Bedrock::Threading::Async<bool>, void>
: public ::Bedrock::Threading::IAsyncResult<::Bedrock::Threading::Async<bool>> {
public:
    // BackgroundTaskDetails<Bedrock::Threading::Async<bool>, void> inner types define
    using AsyncResultType = ::Bedrock::Threading::Async<bool>;

    using CompletionHandler =
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Threading::Async<bool>> const&)>;

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<void>;

#if !defined(LL_PLAT_A)
    using ResultTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<::Bedrock::Threading::Async<bool>>;
#endif

    using TaskFunction = ::brstd::move_only_function<::Bedrock::Threading::Async<bool>()>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk9a8dfe;
    ::ll::UntypedStorage<8, 24>                    mUnkb19207;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BackgroundTaskDetails() /*override*/;

    virtual ::Bedrock::Threading::Async<bool> getResult() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BackgroundTaskDetails(::brstd::move_only_function<::Bedrock::Threading::Async<bool>()>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BackgroundTaskDetails& operator=(BackgroundTaskDetails const&);
    BackgroundTaskDetails();
    BackgroundTaskDetails(BackgroundTaskDetails const&);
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
    MCNAPI ::Bedrock::Threading::Async<bool> $getResult() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForAsyncBase();
#endif

    MCNAPI static void** $vftableForIAsyncGetResult();

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BackgroundTaskDetails<::Bedrock::Threading::Async<::Bedrock::Http::Response>, void>
: public ::Bedrock::Threading::IAsyncResult<::Bedrock::Threading::Async<::Bedrock::Http::Response>> {
public:
    // BackgroundTaskDetails<Bedrock::Threading::Async<Bedrock::Http::Response>, void> inner types define
    using AsyncResultType = ::Bedrock::Threading::Async<::Bedrock::Http::Response>;

    using CompletionHandler = ::std::function<
        void(::Bedrock::Threading::IAsyncResult<::Bedrock::Threading::Async<::Bedrock::Http::Response>> const&)>;

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<void>;

#if !defined(LL_PLAT_A)
    using ResultTraits =
        ::Bedrock::Threading::AsyncResult::ResultTraits<::Bedrock::Threading::Async<::Bedrock::Http::Response>>;
#endif

    using TaskFunction = ::brstd::move_only_function<::Bedrock::Threading::Async<::Bedrock::Http::Response>()>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk655c17;
    ::ll::UntypedStorage<8, 24>                    mUnk5ebeae;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BackgroundTaskDetails() /*override*/;

    virtual ::Bedrock::Threading::Async<::Bedrock::Http::Response> getResult() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BackgroundTaskDetails(
        ::brstd::move_only_function<::Bedrock::Threading::Async<::Bedrock::Http::Response>()>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BackgroundTaskDetails& operator=(BackgroundTaskDetails const&);
    BackgroundTaskDetails();
    BackgroundTaskDetails(BackgroundTaskDetails const&);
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
    MCNAPI ::Bedrock::Threading::Async<::Bedrock::Http::Response> $getResult() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForAsyncBase();
#endif

    MCNAPI static void** $vftableForIAsyncGetResult();

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BackgroundTaskDetails<
    ::Bedrock::Threading::Async<::Bedrock::Result<::Json::Value, ::JsonRpc::JsonRpcError>>,
    ::Bedrock::Result<void, ::JsonRpc::JsonRpcError>>
: public ::Bedrock::Threading::IAsyncResult<
      ::Bedrock::Threading::Async<::Bedrock::Result<::Json::Value, ::JsonRpc::JsonRpcError>>> {
public:
    // BackgroundTaskDetails<Bedrock::Threading::Async<Bedrock::Result<Json::Value, JsonRpc::JsonRpcError>>,
    // Bedrock::Result<void, JsonRpc::JsonRpcError>> inner types define
    using AsyncResultType = ::Bedrock::Threading::Async<::Bedrock::Result<::Json::Value, ::JsonRpc::JsonRpcError>>;

    using CompletionHandler =
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Threading::Async<
                                 ::Bedrock::Result<::Json::Value, ::JsonRpc::JsonRpcError>>> const&)>;

#if !defined(LL_PLAT_A)
    using InputTraits =
        ::Bedrock::Threading::AsyncResult::ResultTraits<::Bedrock::Result<void, ::JsonRpc::JsonRpcError>>;
#endif

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<::Bedrock::Result<void, ::JsonRpc::JsonRpcError>>;

#if !defined(LL_PLAT_A)
    using ResultTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<
        ::Bedrock::Threading::Async<::Bedrock::Result<::Json::Value, ::JsonRpc::JsonRpcError>>>;
#endif

    using TaskFunction = ::brstd::move_only_function<::Bedrock::Threading::Async<
        ::Bedrock::Result<::Json::Value, ::JsonRpc::JsonRpcError>>(::Bedrock::Result<void, ::JsonRpc::JsonRpcError>)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64>   mUnk7f66d2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(288, 264)> mUnk76d583;
    ::ll::UntypedStorage<8, 24>                      mUnkf23a8e;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BackgroundTaskDetails() /*override*/;

    virtual ::Bedrock::Threading::Async<::Bedrock::Result<::Json::Value, ::JsonRpc::JsonRpcError>> getResult() const
        /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BackgroundTaskDetails(
        ::brstd::move_only_function<
            ::Bedrock::Threading::Async<::Bedrock::Result<::Json::Value, ::JsonRpc::JsonRpcError>>(
                ::Bedrock::Result<void, ::JsonRpc::JsonRpcError>
            )>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BackgroundTaskDetails& operator=(BackgroundTaskDetails const&);
    BackgroundTaskDetails();
    BackgroundTaskDetails(BackgroundTaskDetails const&);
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
    MCNAPI ::Bedrock::Threading::Async<::Bedrock::Result<::Json::Value, ::JsonRpc::JsonRpcError>> $getResult() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForAsyncBase();
#endif

    MCNAPI static void** $vftableForIAsyncGetResult();

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BackgroundTaskDetails<
    ::Bedrock::Threading::Async<
        ::Bedrock::Result<::Bedrock::Services::gatherings::model::JoinResponseData, ::Bedrock::Services::ServiceError>>,
    ::Bedrock::Http::Url>
: public ::Bedrock::Threading::IAsyncResult<::Bedrock::Threading::Async<
      ::Bedrock::Result<::Bedrock::Services::gatherings::model::JoinResponseData, ::Bedrock::Services::ServiceError>>> {
public:
    // BackgroundTaskDetails<Bedrock::Threading::Async<Bedrock::Result<Bedrock::Services::gatherings::model::JoinResponseData,
    // Bedrock::Services::ServiceError>>, Bedrock::Http::Url> inner types define
    using AsyncResultType = ::Bedrock::Threading::Async<
        ::Bedrock::Result<::Bedrock::Services::gatherings::model::JoinResponseData, ::Bedrock::Services::ServiceError>>;

    using CompletionHandler =
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Threading::Async<::Bedrock::Result<
                                 ::Bedrock::Services::gatherings::model::JoinResponseData,
                                 ::Bedrock::Services::ServiceError>>> const&)>;

#if !defined(LL_PLAT_A)
    using InputTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<::Bedrock::Http::Url>;
#endif

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<::Bedrock::Http::Url>;

#if !defined(LL_PLAT_A)
    using ResultTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<::Bedrock::Threading::Async<::Bedrock::Result<
        ::Bedrock::Services::gatherings::model::JoinResponseData,
        ::Bedrock::Services::ServiceError>>>;
#endif

    using TaskFunction = ::brstd::move_only_function<::Bedrock::Threading::Async<
        ::Bedrock::Result<::Bedrock::Services::gatherings::model::JoinResponseData, ::Bedrock::Services::ServiceError>>(
        ::Bedrock::Http::Url
    )>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk384aff;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnka6a6d8;
    ::ll::UntypedStorage<8, 24>                    mUnk7c5b4a;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~BackgroundTaskDetails() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~BackgroundTaskDetails() /*override*/;
#endif

    virtual ::Bedrock::Threading::Async<
        ::Bedrock::Result<::Bedrock::Services::gatherings::model::JoinResponseData, ::Bedrock::Services::ServiceError>>
    getResult() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BackgroundTaskDetails(
        ::brstd::move_only_function<::Bedrock::Threading::Async<::Bedrock::Result<
            ::Bedrock::Services::gatherings::model::JoinResponseData,
            ::Bedrock::Services::ServiceError>>(::Bedrock::Http::Url)>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BackgroundTaskDetails& operator=(BackgroundTaskDetails const&);
    BackgroundTaskDetails();
    BackgroundTaskDetails(BackgroundTaskDetails const&);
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
#if !defined(LL_PLAT_S)
    MCNAPI ::Bedrock::Threading::Async<
        ::Bedrock::Result<::Bedrock::Services::gatherings::model::JoinResponseData, ::Bedrock::Services::ServiceError>>
    $getResult() const;
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForIAsyncGetResult();
#endif
    // NOLINTEND
};

template <>
class BackgroundTaskDetails<
    ::Bedrock::Threading::Async<
        ::Bedrock::Result<::Bedrock::Services::multiplayer::model::Party, ::Bedrock::Services::ServiceError>>,
    ::Bedrock::Http::Url>
: public ::Bedrock::Threading::IAsyncResult<::Bedrock::Threading::Async<
      ::Bedrock::Result<::Bedrock::Services::multiplayer::model::Party, ::Bedrock::Services::ServiceError>>> {
public:
    // BackgroundTaskDetails<Bedrock::Threading::Async<Bedrock::Result<Bedrock::Services::multiplayer::model::Party,
    // Bedrock::Services::ServiceError>>, Bedrock::Http::Url> inner types define
    using AsyncResultType = ::Bedrock::Threading::Async<
        ::Bedrock::Result<::Bedrock::Services::multiplayer::model::Party, ::Bedrock::Services::ServiceError>>;

    using CompletionHandler =
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Threading::Async<::Bedrock::Result<
                                 ::Bedrock::Services::multiplayer::model::Party,
                                 ::Bedrock::Services::ServiceError>>> const&)>;

#if !defined(LL_PLAT_A)
    using InputTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<::Bedrock::Http::Url>;
#endif

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<::Bedrock::Http::Url>;

#if !defined(LL_PLAT_A)
    using ResultTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<::Bedrock::Threading::Async<
        ::Bedrock::Result<::Bedrock::Services::multiplayer::model::Party, ::Bedrock::Services::ServiceError>>>;
#endif

    using TaskFunction = ::brstd::move_only_function<::Bedrock::Threading::Async<
        ::Bedrock::Result<::Bedrock::Services::multiplayer::model::Party, ::Bedrock::Services::ServiceError>>(
        ::Bedrock::Http::Url
    )>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk739b9c;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnkabd83c;
    ::ll::UntypedStorage<8, 24>                    mUnkf22e4a;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~BackgroundTaskDetails() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~BackgroundTaskDetails() /*override*/;
#endif

    virtual ::Bedrock::Threading::Async<
        ::Bedrock::Result<::Bedrock::Services::multiplayer::model::Party, ::Bedrock::Services::ServiceError>>
    getResult() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BackgroundTaskDetails(
        ::brstd::move_only_function<::Bedrock::Threading::Async<
            ::Bedrock::Result<::Bedrock::Services::multiplayer::model::Party, ::Bedrock::Services::ServiceError>>(
            ::Bedrock::Http::Url
        )>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BackgroundTaskDetails& operator=(BackgroundTaskDetails const&);
    BackgroundTaskDetails();
    BackgroundTaskDetails(BackgroundTaskDetails const&);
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
#if !defined(LL_PLAT_S)
    MCNAPI ::Bedrock::Threading::Async<
        ::Bedrock::Result<::Bedrock::Services::multiplayer::model::Party, ::Bedrock::Services::ServiceError>>
    $getResult() const;
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForIAsyncGetResult();
#endif
    // NOLINTEND
};

template <>
class BackgroundTaskDetails<
    ::Bedrock::Threading::Async<::Bedrock::Result<void, ::Bedrock::Services::ServiceError>>,
    ::Bedrock::Http::Url>
: public ::Bedrock::Threading::IAsyncResult<
      ::Bedrock::Threading::Async<::Bedrock::Result<void, ::Bedrock::Services::ServiceError>>> {
public:
    // BackgroundTaskDetails<Bedrock::Threading::Async<Bedrock::Result<void, Bedrock::Services::ServiceError>>,
    // Bedrock::Http::Url> inner types define
    using AsyncResultType = ::Bedrock::Threading::Async<::Bedrock::Result<void, ::Bedrock::Services::ServiceError>>;

    using CompletionHandler =
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Threading::Async<
                                 ::Bedrock::Result<void, ::Bedrock::Services::ServiceError>>> const&)>;

#if !defined(LL_PLAT_A)
    using InputTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<::Bedrock::Http::Url>;
#endif

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<::Bedrock::Http::Url>;

#if !defined(LL_PLAT_A)
    using ResultTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<
        ::Bedrock::Threading::Async<::Bedrock::Result<void, ::Bedrock::Services::ServiceError>>>;
#endif

    using TaskFunction = ::brstd::move_only_function<
        ::Bedrock::Threading::Async<::Bedrock::Result<void, ::Bedrock::Services::ServiceError>>(::Bedrock::Http::Url)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnkea0b79;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnkbf7c19;
    ::ll::UntypedStorage<8, 24>                    mUnkc0c2e9;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~BackgroundTaskDetails() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~BackgroundTaskDetails() /*override*/;
#endif

    virtual ::Bedrock::Threading::Async<::Bedrock::Result<void, ::Bedrock::Services::ServiceError>> getResult() const
        /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BackgroundTaskDetails(
        ::brstd::move_only_function<::Bedrock::Threading::Async<
            ::Bedrock::Result<void, ::Bedrock::Services::ServiceError>>(::Bedrock::Http::Url)>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BackgroundTaskDetails& operator=(BackgroundTaskDetails const&);
    BackgroundTaskDetails();
    BackgroundTaskDetails(BackgroundTaskDetails const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ::Bedrock::Threading::Async<::Bedrock::Result<void, ::Bedrock::Services::ServiceError>> $getResult() const;
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static void** $vftableForAsyncBase();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftableForIAsyncGetResult();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

#if !defined(LL_PLAT_A)
template <>
class BackgroundTaskDetails<::Bedrock::Threading::Async<::Editor::Playtest::SessionResult>, void>
: public ::Bedrock::Threading::IAsyncResult<::Bedrock::Threading::Async<::Editor::Playtest::SessionResult>> {
public:
    // BackgroundTaskDetails<Bedrock::Threading::Async<Editor::Playtest::SessionResult>, void> inner types define
    using AsyncResultType = ::Bedrock::Threading::Async<::Editor::Playtest::SessionResult>;

    using CompletionHandler = ::std::function<void(
        ::Bedrock::Threading::IAsyncResult<::Bedrock::Threading::Async<::Editor::Playtest::SessionResult>> const&
    )>;

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<void>;

    using ResultTraits =
        ::Bedrock::Threading::AsyncResult::ResultTraits<::Bedrock::Threading::Async<::Editor::Playtest::SessionResult>>;

    using TaskFunction = ::brstd::move_only_function<::Bedrock::Threading::Async<::Editor::Playtest::SessionResult>()>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 64> mUnkeeb05b;
    ::ll::UntypedStorage<8, 24> mUnkd08b79;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BackgroundTaskDetails() /*override*/;

    virtual ::Bedrock::Threading::Async<::Editor::Playtest::SessionResult> getResult() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BackgroundTaskDetails(
        ::brstd::move_only_function<::Bedrock::Threading::Async<::Editor::Playtest::SessionResult>()>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BackgroundTaskDetails& operator=(BackgroundTaskDetails const&);
    BackgroundTaskDetails();
    BackgroundTaskDetails(BackgroundTaskDetails const&);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Bedrock::Threading::Async<::Editor::Playtest::SessionResult> $getResult() const;
    // NOLINTEND
};
#endif

template <>
class BackgroundTaskDetails<::Bedrock::Threading::Async<void>, void>
: public ::Bedrock::Threading::IAsyncResult<::Bedrock::Threading::Async<void>> {
public:
    // BackgroundTaskDetails<Bedrock::Threading::Async<void>, void> inner types define
    using AsyncResultType = ::Bedrock::Threading::Async<void>;

    using CompletionHandler =
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Threading::Async<void>> const&)>;

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<void>;

#if !defined(LL_PLAT_A)
    using ResultTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<::Bedrock::Threading::Async<void>>;
#endif

    using TaskFunction = ::brstd::move_only_function<::Bedrock::Threading::Async<void>()>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk2e5fca;
    ::ll::UntypedStorage<8, 24>                    mUnkaab8ee;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BackgroundTaskDetails() /*override*/;

    virtual ::Bedrock::Threading::Async<void> getResult() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BackgroundTaskDetails(::brstd::move_only_function<::Bedrock::Threading::Async<void>()>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BackgroundTaskDetails& operator=(BackgroundTaskDetails const&);
    BackgroundTaskDetails();
    BackgroundTaskDetails(BackgroundTaskDetails const&);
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
    MCNAPI ::Bedrock::Threading::Async<void> $getResult() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForAsyncBase();
#endif

    MCNAPI static void** $vftableForIAsyncGetResult();

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BackgroundTaskDetails<::TaskResult, void> : public ::Bedrock::Threading::IAsyncResult<void> {
public:
    // BackgroundTaskDetails<TaskResult, void> inner types define
#if !defined(LL_PLAT_A)
    using AsyncResultType = void;
#endif

    using CompletionHandler = ::std::function<void(::Bedrock::Threading::IAsyncResult<void> const&)>;

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<void>;

    using TaskFunction = ::brstd::move_only_function<::TaskResult()>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk9f97c7;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BackgroundTaskDetails() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit BackgroundTaskDetails(::brstd::move_only_function<::TaskResult()> task);

    MCNAPI ::TaskResult _invoke();

    MCNAPI void _releaseTaskLambda();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit BackgroundTaskDetails(::brstd::move_only_function<::TaskResult()> task);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BackgroundTaskDetails& operator=(BackgroundTaskDetails const&);
    BackgroundTaskDetails();
    BackgroundTaskDetails(BackgroundTaskDetails const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::brstd::move_only_function<::TaskResult()> task);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForAsyncBase();
#endif

    MCNAPI static void** $vftableForIAsyncGetResult();

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BackgroundTaskDetails<
    ::nonstd::expected<::Bedrock::Http::Response, ::Bedrock::Threading::CachedAsyncRetry>,
    ::Bedrock::Http::Response>
: public ::Bedrock::Threading::IAsyncResult<
      ::nonstd::expected<::Bedrock::Http::Response, ::Bedrock::Threading::CachedAsyncRetry>> {
public:
    // BackgroundTaskDetails<nonstd::expected_lite::expected<Bedrock::Http::Response,
    // Bedrock::Threading::CachedAsyncRetry>, Bedrock::Http::Response> inner types define
    using AsyncResultType = ::nonstd::expected<::Bedrock::Http::Response, ::Bedrock::Threading::CachedAsyncRetry>;

    using CompletionHandler = ::std::function<
        void(::Bedrock::Threading::IAsyncResult<
             ::nonstd::expected<::Bedrock::Http::Response, ::Bedrock::Threading::CachedAsyncRetry>> const&)>;

#if !defined(LL_PLAT_A)
    using InputTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<::Bedrock::Http::Response>;
#endif

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<::Bedrock::Http::Response>;

#if !defined(LL_PLAT_A)
    using ResultTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<
        ::nonstd::expected<::Bedrock::Http::Response, ::Bedrock::Threading::CachedAsyncRetry>>;
#endif

    using TaskFunction = ::brstd::move_only_function<
        ::nonstd::expected<::Bedrock::Http::Response, ::Bedrock::Threading::CachedAsyncRetry>(
            ::Bedrock::Http::Response
        )>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64>  mUnkf0f3f7;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(112, 88)> mUnk82fcc2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(120, 96)> mUnk211136;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BackgroundTaskDetails() /*override*/;

    virtual ::nonstd::expected<::Bedrock::Http::Response, ::Bedrock::Threading::CachedAsyncRetry> getResult() const
        /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BackgroundTaskDetails(
        ::brstd::move_only_function<
            ::nonstd::expected<::Bedrock::Http::Response, ::Bedrock::Threading::CachedAsyncRetry>(
                ::Bedrock::Http::Response
            )>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BackgroundTaskDetails& operator=(BackgroundTaskDetails const&);
    BackgroundTaskDetails();
    BackgroundTaskDetails(BackgroundTaskDetails const&);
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
    MCNAPI ::nonstd::expected<::Bedrock::Http::Response, ::Bedrock::Threading::CachedAsyncRetry> $getResult() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForAsyncBase();
#endif

    MCNAPI static void** $vftableForIAsyncGetResult();

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BackgroundTaskDetails<::std::error_code, ::Bedrock::Result<::Json::Value, ::JsonRpc::JsonRpcError>>
: public ::Bedrock::Threading::IAsyncResult<::std::error_code> {
public:
    // BackgroundTaskDetails<std::error_code, Bedrock::Result<Json::Value, JsonRpc::JsonRpcError>> inner types define
    using AsyncResultType = ::std::error_code;

    using CompletionHandler = ::std::function<void(::Bedrock::Threading::IAsyncResult<::std::error_code> const&)>;

#if !defined(LL_PLAT_A)
    using InputTraits =
        ::Bedrock::Threading::AsyncResult::ResultTraits<::Bedrock::Result<::Json::Value, ::JsonRpc::JsonRpcError>>;
#endif

    using PredecessorHandle =
        ::Bedrock::Threading::SharedAsync<::Bedrock::Result<::Json::Value, ::JsonRpc::JsonRpcError>>;

#if !defined(LL_PLAT_A)
    using ResultTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<::std::error_code>;
#endif

    using TaskFunction =
        ::brstd::move_only_function<::std::error_code(::Bedrock::Result<::Json::Value, ::JsonRpc::JsonRpcError>)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64>   mUnk30b46e;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(288, 264)> mUnkab5842;
    ::ll::UntypedStorage<8, 24>                      mUnk106ddd;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~BackgroundTaskDetails() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~BackgroundTaskDetails() /*override*/;
#endif

    virtual ::std::error_code getResult() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BackgroundTaskDetails(
        ::brstd::move_only_function<::std::error_code(::Bedrock::Result<::Json::Value, ::JsonRpc::JsonRpcError>)>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BackgroundTaskDetails& operator=(BackgroundTaskDetails const&);
    BackgroundTaskDetails();
    BackgroundTaskDetails(BackgroundTaskDetails const&);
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
#if !defined(LL_PLAT_S)
    MCNAPI ::std::error_code $getResult() const;
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForIAsyncGetResult();
#endif
    // NOLINTEND
};

template <>
class BackgroundTaskDetails<::std::error_code, ::std::error_code>
: public ::Bedrock::Threading::IAsyncResult<::std::error_code> {
public:
    // BackgroundTaskDetails<std::error_code, std::error_code> inner types define
    using AsyncResultType = ::std::error_code;

    using CompletionHandler = ::std::function<void(::Bedrock::Threading::IAsyncResult<::std::error_code> const&)>;

#if !defined(LL_PLAT_A)
    using InputTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<::std::error_code>;
#endif

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<::std::error_code>;

#if !defined(LL_PLAT_A)
    using ResultTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<::std::error_code>;
#endif

    using TaskFunction = ::brstd::move_only_function<::std::error_code(::std::error_code)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk22fe73;
    ::ll::UntypedStorage<8, 24>                    mUnkbea698;
    ::ll::UntypedStorage<8, 24>                    mUnkbfd8ca;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BackgroundTaskDetails() /*override*/;

    virtual ::std::error_code getResult() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BackgroundTaskDetails(::brstd::move_only_function<::std::error_code(::std::error_code)>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BackgroundTaskDetails& operator=(BackgroundTaskDetails const&);
    BackgroundTaskDetails();
    BackgroundTaskDetails(BackgroundTaskDetails const&);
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
    MCNAPI ::std::error_code $getResult() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static void** $vftableForAsyncBase();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftableForIAsyncGetResult();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BackgroundTaskDetails<::std::optional<::std::string>, void>
: public ::Bedrock::Threading::IAsyncResult<::std::optional<::std::string>> {
public:
    // BackgroundTaskDetails<std::optional<std::basic_string<char, std::char_traits<char>, std::allocator<char>>>, void>
    // inner types define
    using AsyncResultType = ::std::optional<::std::string>;

    using CompletionHandler =
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::std::optional<::std::string>> const&)>;

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<void>;

#if !defined(LL_PLAT_A)
    using ResultTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<::std::optional<::std::string>>;
#endif

    using TaskFunction = ::brstd::move_only_function<::std::optional<::std::string>()>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk2d023c;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)> mUnk59f804;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BackgroundTaskDetails() /*override*/;

    virtual ::std::optional<::std::string> getResult() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ::TaskResult _invoke();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BackgroundTaskDetails(::brstd::move_only_function<::std::optional<::std::string>()>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BackgroundTaskDetails& operator=(BackgroundTaskDetails const&);
    BackgroundTaskDetails();
    BackgroundTaskDetails(BackgroundTaskDetails const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::optional<::std::string> $getResult() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static void** $vftableForAsyncBase();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftableForIAsyncGetResult();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BackgroundTaskDetails<void, bool> : public ::Bedrock::Threading::IAsyncResult<void> {
public:
    // BackgroundTaskDetails<void, bool> inner types define
    using AsyncResultType = void;

    using CompletionHandler = ::std::function<void(::Bedrock::Threading::IAsyncResult<void> const&)>;

#if !defined(LL_PLAT_A)
    using InputTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<bool>;
#endif

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<bool>;

#if !defined(LL_PLAT_A)
    using ResultTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<void>;
#endif

    using TaskFunction = ::brstd::move_only_function<void(bool)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk1726f4;
    ::ll::UntypedStorage<1, 2>                     mUnka7faa1;
    ::ll::UntypedStorage<1, 2>                     mUnk72f65b;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BackgroundTaskDetails() /*override*/;

    virtual void getResult() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BackgroundTaskDetails(::brstd::move_only_function<void(bool)>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BackgroundTaskDetails& operator=(BackgroundTaskDetails const&);
    BackgroundTaskDetails();
    BackgroundTaskDetails(BackgroundTaskDetails const&);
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
    MCNAPI void $getResult() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForAsyncBase();
#endif

    MCNAPI static void** $vftableForIAsyncGetResult();

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BackgroundTaskDetails<void, ::Bedrock::Http::Response> : public ::Bedrock::Threading::IAsyncResult<void> {
public:
    // BackgroundTaskDetails<void, Bedrock::Http::Response> inner types define
    using AsyncResultType = void;

    using CompletionHandler = ::std::function<void(::Bedrock::Threading::IAsyncResult<void> const&)>;

#if !defined(LL_PLAT_A)
    using InputTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<::Bedrock::Http::Response>;
#endif

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<::Bedrock::Http::Response>;

#if !defined(LL_PLAT_A)
    using ResultTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<void>;
#endif

    using TaskFunction = ::brstd::move_only_function<void(::Bedrock::Http::Response)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64>  mUnk12930e;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(112, 88)> mUnkc6d37f;
    ::ll::UntypedStorage<1, 2>                      mUnk1c2ddb;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BackgroundTaskDetails() /*override*/;

    virtual void getResult() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BackgroundTaskDetails(::brstd::move_only_function<void(::Bedrock::Http::Response)>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BackgroundTaskDetails& operator=(BackgroundTaskDetails const&);
    BackgroundTaskDetails();
    BackgroundTaskDetails(BackgroundTaskDetails const&);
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
    MCNAPI void $getResult() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForAsyncBase();
#endif

    MCNAPI static void** $vftableForIAsyncGetResult();

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BackgroundTaskDetails<void, ::Bedrock::Result<void, ::JsonRpc::JsonRpcError>>
: public ::Bedrock::Threading::IAsyncResult<void> {
public:
    // BackgroundTaskDetails<void, Bedrock::Result<void, JsonRpc::JsonRpcError>> inner types define
    using AsyncResultType = void;

    using CompletionHandler = ::std::function<void(::Bedrock::Threading::IAsyncResult<void> const&)>;

#if !defined(LL_PLAT_A)
    using InputTraits =
        ::Bedrock::Threading::AsyncResult::ResultTraits<::Bedrock::Result<void, ::JsonRpc::JsonRpcError>>;
#endif

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<::Bedrock::Result<void, ::JsonRpc::JsonRpcError>>;

#if !defined(LL_PLAT_A)
    using ResultTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<void>;
#endif

    using TaskFunction = ::brstd::move_only_function<void(::Bedrock::Result<void, ::JsonRpc::JsonRpcError>)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64>   mUnka91e12;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(288, 264)> mUnkf56160;
    ::ll::UntypedStorage<1, 2>                       mUnk48974d;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BackgroundTaskDetails() /*override*/;

    virtual void getResult() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BackgroundTaskDetails(::brstd::move_only_function<void(::Bedrock::Result<void, ::JsonRpc::JsonRpcError>)>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BackgroundTaskDetails& operator=(BackgroundTaskDetails const&);
    BackgroundTaskDetails();
    BackgroundTaskDetails(BackgroundTaskDetails const&);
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
    MCNAPI void $getResult() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForAsyncBase();
#endif

    MCNAPI static void** $vftableForIAsyncGetResult();

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BackgroundTaskDetails<void, ::nonstd::expected<::Bedrock::Http::Response, ::Bedrock::Threading::CachedAsyncRetry>>
: public ::Bedrock::Threading::IAsyncResult<void> {
public:
    // BackgroundTaskDetails<void, nonstd::expected_lite::expected<Bedrock::Http::Response,
    // Bedrock::Threading::CachedAsyncRetry>> inner types define
    using AsyncResultType = void;

    using CompletionHandler = ::std::function<void(::Bedrock::Threading::IAsyncResult<void> const&)>;

#if !defined(LL_PLAT_A)
    using InputTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<
        ::nonstd::expected<::Bedrock::Http::Response, ::Bedrock::Threading::CachedAsyncRetry>>;
#endif

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<
        ::nonstd::expected<::Bedrock::Http::Response, ::Bedrock::Threading::CachedAsyncRetry>>;

#if !defined(LL_PLAT_A)
    using ResultTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<void>;
#endif

    using TaskFunction = ::brstd::move_only_function<
        void(::nonstd::expected<::Bedrock::Http::Response, ::Bedrock::Threading::CachedAsyncRetry>)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64>  mUnk2ec083;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(120, 96)> mUnk2d62fd;
    ::ll::UntypedStorage<1, 2>                      mUnk780b62;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BackgroundTaskDetails() /*override*/;

    virtual void getResult() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BackgroundTaskDetails(
        ::brstd::move_only_function<
            void(::nonstd::expected<::Bedrock::Http::Response, ::Bedrock::Threading::CachedAsyncRetry>)>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BackgroundTaskDetails& operator=(BackgroundTaskDetails const&);
    BackgroundTaskDetails();
    BackgroundTaskDetails(BackgroundTaskDetails const&);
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
    MCNAPI void $getResult() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForAsyncBase();
#endif

    MCNAPI static void** $vftableForIAsyncGetResult();

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BackgroundTaskDetails<void, ::nonstd::expected<::std::string, ::Bedrock::Threading::CachedAsyncRetry>>
: public ::Bedrock::Threading::IAsyncResult<void> {
public:
    // BackgroundTaskDetails<void, nonstd::expected_lite::expected<std::basic_string<char, std::char_traits<char>,
    // std::allocator<char>>, Bedrock::Threading::CachedAsyncRetry>> inner types define
    using AsyncResultType = void;

    using CompletionHandler = ::std::function<void(::Bedrock::Threading::IAsyncResult<void> const&)>;

#if !defined(LL_PLAT_A)
    using InputTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<
        ::nonstd::expected<::std::string, ::Bedrock::Threading::CachedAsyncRetry>>;
#endif

    using PredecessorHandle =
        ::Bedrock::Threading::SharedAsync<::nonstd::expected<::std::string, ::Bedrock::Threading::CachedAsyncRetry>>;

#if !defined(LL_PLAT_A)
    using ResultTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<void>;
#endif

    using TaskFunction =
        ::brstd::move_only_function<void(::nonstd::expected<::std::string, ::Bedrock::Threading::CachedAsyncRetry>)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk6ec51f;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)> mUnk537e92;
    ::ll::UntypedStorage<1, 2>                     mUnk1ec8fb;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BackgroundTaskDetails() /*override*/;

    virtual void getResult() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BackgroundTaskDetails(
        ::brstd::move_only_function<void(::nonstd::expected<::std::string, ::Bedrock::Threading::CachedAsyncRetry>)>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BackgroundTaskDetails& operator=(BackgroundTaskDetails const&);
    BackgroundTaskDetails();
    BackgroundTaskDetails(BackgroundTaskDetails const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $getResult() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static void** $vftableForAsyncBase();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftableForIAsyncGetResult();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BackgroundTaskDetails<
    void,
    ::nonstd::expected<::std::optional<::std::string>, ::Bedrock::Threading::CachedAsyncRetry>>
: public ::Bedrock::Threading::IAsyncResult<void> {
public:
    // BackgroundTaskDetails<void, nonstd::expected_lite::expected<std::optional<std::basic_string<char,
    // std::char_traits<char>, std::allocator<char>>>, Bedrock::Threading::CachedAsyncRetry>> inner types define
    using AsyncResultType = void;

    using CompletionHandler = ::std::function<void(::Bedrock::Threading::IAsyncResult<void> const&)>;

#if !defined(LL_PLAT_A)
    using InputTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<
        ::nonstd::expected<::std::optional<::std::string>, ::Bedrock::Threading::CachedAsyncRetry>>;
#endif

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<
        ::nonstd::expected<::std::optional<::std::string>, ::Bedrock::Threading::CachedAsyncRetry>>;

#if !defined(LL_PLAT_A)
    using ResultTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<void>;
#endif

    using TaskFunction = ::brstd::move_only_function<
        void(::nonstd::expected<::std::optional<::std::string>, ::Bedrock::Threading::CachedAsyncRetry>)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk98232e;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(56, 48)> mUnkf93198;
    ::ll::UntypedStorage<1, 2>                     mUnk625acd;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~BackgroundTaskDetails() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~BackgroundTaskDetails() /*override*/;
#endif

    virtual void getResult() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BackgroundTaskDetails(
        ::brstd::move_only_function<
            void(::nonstd::expected<::std::optional<::std::string>, ::Bedrock::Threading::CachedAsyncRetry>)>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BackgroundTaskDetails& operator=(BackgroundTaskDetails const&);
    BackgroundTaskDetails();
    BackgroundTaskDetails(BackgroundTaskDetails const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $getResult() const;
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static void** $vftableForAsyncBase();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftableForIAsyncGetResult();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BackgroundTaskDetails<void, ::nonstd::expected<::Bedrock::Http::StatusCode, ::std::error_code>>
: public ::Bedrock::Threading::IAsyncResult<void> {
public:
    // BackgroundTaskDetails<void, nonstd::expected_lite::expected<Bedrock::Http::StatusCode, std::error_code>> inner
    // types define
    using AsyncResultType = void;

    using CompletionHandler = ::std::function<void(::Bedrock::Threading::IAsyncResult<void> const&)>;

#if !defined(LL_PLAT_A)
    using InputTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<
        ::nonstd::expected<::Bedrock::Http::StatusCode, ::std::error_code>>;
#endif

    using PredecessorHandle =
        ::Bedrock::Threading::SharedAsync<::nonstd::expected<::Bedrock::Http::StatusCode, ::std::error_code>>;

#if !defined(LL_PLAT_A)
    using ResultTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<void>;
#endif

    using TaskFunction =
        ::brstd::move_only_function<void(::nonstd::expected<::Bedrock::Http::StatusCode, ::std::error_code>)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk6ab3db;
    ::ll::UntypedStorage<8, 32>                    mUnk2f6ef5;
    ::ll::UntypedStorage<1, 2>                     mUnk595671;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BackgroundTaskDetails() /*override*/;

    virtual void getResult() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BackgroundTaskDetails(
        ::brstd::move_only_function<void(::nonstd::expected<::Bedrock::Http::StatusCode, ::std::error_code>)>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BackgroundTaskDetails& operator=(BackgroundTaskDetails const&);
    BackgroundTaskDetails();
    BackgroundTaskDetails(BackgroundTaskDetails const&);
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
    MCNAPI void $getResult() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForAsyncBase();
#endif

    MCNAPI static void** $vftableForIAsyncGetResult();

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BackgroundTaskDetails<void, ::nonstd::expected<::AsyncJoinAllow, ::AsyncJoinDeny>>
: public ::Bedrock::Threading::IAsyncResult<void> {
public:
    // BackgroundTaskDetails<void, nonstd::expected_lite::expected<AsyncJoinAllow, AsyncJoinDeny>> inner types define
    using AsyncResultType = void;

    using CompletionHandler = ::std::function<void(::Bedrock::Threading::IAsyncResult<void> const&)>;

#if !defined(LL_PLAT_A)
    using InputTraits =
        ::Bedrock::Threading::AsyncResult::ResultTraits<::nonstd::expected<::AsyncJoinAllow, ::AsyncJoinDeny>>;
#endif

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<::nonstd::expected<::AsyncJoinAllow, ::AsyncJoinDeny>>;

#if !defined(LL_PLAT_A)
    using ResultTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<void>;
#endif

    using TaskFunction = ::brstd::move_only_function<void(::nonstd::expected<::AsyncJoinAllow, ::AsyncJoinDeny>)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk1239ef;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 56)> mUnkd95c02;
    ::ll::UntypedStorage<1, 2>                     mUnkcaf1a3;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BackgroundTaskDetails() /*override*/;

    virtual void getResult() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BackgroundTaskDetails(
        ::brstd::move_only_function<void(::nonstd::expected<::AsyncJoinAllow, ::AsyncJoinDeny>)>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BackgroundTaskDetails& operator=(BackgroundTaskDetails const&);
    BackgroundTaskDetails();
    BackgroundTaskDetails(BackgroundTaskDetails const&);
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
    MCNAPI void $getResult() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForIAsyncGetResult();
#endif
    // NOLINTEND
};

template <>
class BackgroundTaskDetails<void, ::std::error_code> : public ::Bedrock::Threading::IAsyncResult<void> {
public:
    // BackgroundTaskDetails<void, std::error_code> inner types define
    using AsyncResultType = void;

    using CompletionHandler = ::std::function<void(::Bedrock::Threading::IAsyncResult<void> const&)>;

#if !defined(LL_PLAT_A)
    using InputTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<::std::error_code>;
#endif

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<::std::error_code>;

#if !defined(LL_PLAT_A)
    using ResultTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<void>;
#endif

    using TaskFunction = ::brstd::move_only_function<void(::std::error_code)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnkc8a766;
    ::ll::UntypedStorage<8, 24>                    mUnk475645;
    ::ll::UntypedStorage<1, 2>                     mUnkc0cb86;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BackgroundTaskDetails() /*override*/;

    virtual void getResult() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BackgroundTaskDetails(::brstd::move_only_function<void(::std::error_code)>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BackgroundTaskDetails& operator=(BackgroundTaskDetails const&);
    BackgroundTaskDetails();
    BackgroundTaskDetails(BackgroundTaskDetails const&);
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
    MCNAPI void $getResult() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForAsyncBase();
#endif

    MCNAPI static void** $vftableForIAsyncGetResult();

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

#if !defined(LL_PLAT_A)
template <>
class BackgroundTaskDetails<void, ::Editor::Playtest::SessionResult> : public ::Bedrock::Threading::IAsyncResult<void> {
public:
    // BackgroundTaskDetails<void, Editor::Playtest::SessionResult> inner types define
    using AsyncResultType = void;

    using CompletionHandler = ::std::function<void(::Bedrock::Threading::IAsyncResult<void> const&)>;

    using InputTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<::Editor::Playtest::SessionResult>;

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<::Editor::Playtest::SessionResult>;

    using ResultTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<void>;

    using TaskFunction = ::brstd::move_only_function<void(::Editor::Playtest::SessionResult)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 64> mUnk665853;
    ::ll::UntypedStorage<4, 8>  mUnk9a0272;
    ::ll::UntypedStorage<1, 2>  mUnk297d83;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BackgroundTaskDetails() /*override*/;

    virtual void getResult() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BackgroundTaskDetails(::brstd::move_only_function<void(::Editor::Playtest::SessionResult)>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BackgroundTaskDetails& operator=(BackgroundTaskDetails const&);
    BackgroundTaskDetails();
    BackgroundTaskDetails(BackgroundTaskDetails const&);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $getResult() const;
    // NOLINTEND
};
#endif

template <>
class BackgroundTaskDetails<void, ::MinecraftServiceKeyInfo> : public ::Bedrock::Threading::IAsyncResult<void> {
public:
    // BackgroundTaskDetails<void, MinecraftServiceKeyInfo> inner types define
    using AsyncResultType = void;

    using CompletionHandler = ::std::function<void(::Bedrock::Threading::IAsyncResult<void> const&)>;

#if !defined(LL_PLAT_A)
    using InputTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<::MinecraftServiceKeyInfo>;
#endif

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<::MinecraftServiceKeyInfo>;

#if !defined(LL_PLAT_A)
    using ResultTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<void>;
#endif

    using TaskFunction = ::brstd::move_only_function<void(::MinecraftServiceKeyInfo)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64>  mUnkdc17b9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(120, 88)> mUnk3901f8;
    ::ll::UntypedStorage<1, 2>                      mUnkc33dbe;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~BackgroundTaskDetails() /*override*/;
#endif

#if !defined(LL_PLAT_S)
    virtual ~BackgroundTaskDetails() /*override*/ = default;
#endif

    virtual void getResult() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BackgroundTaskDetails(::brstd::move_only_function<void(::MinecraftServiceKeyInfo)>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BackgroundTaskDetails& operator=(BackgroundTaskDetails const&);
    BackgroundTaskDetails();
    BackgroundTaskDetails(BackgroundTaskDetails const&);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI void $getResult() const;
#endif
    // NOLINTEND
};

template <>
class BackgroundTaskDetails<void, ::PackCommand::PackCommandResult> : public ::Bedrock::Threading::IAsyncResult<void> {
public:
    // BackgroundTaskDetails<void, PackCommand::PackCommandResult> inner types define
    using AsyncResultType = void;

    using CompletionHandler = ::std::function<void(::Bedrock::Threading::IAsyncResult<void> const&)>;

#if !defined(LL_PLAT_A)
    using InputTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<::PackCommand::PackCommandResult>;
#endif

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<::PackCommand::PackCommandResult>;

#if !defined(LL_PLAT_A)
    using ResultTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<void>;
#endif

    using TaskFunction = ::brstd::move_only_function<void(::PackCommand::PackCommandResult)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk666202;
    ::ll::UntypedStorage<1, 2>                     mUnk33cd99;
    ::ll::UntypedStorage<1, 2>                     mUnk74a3bf;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BackgroundTaskDetails() /*override*/;

    virtual void getResult() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BackgroundTaskDetails(::brstd::move_only_function<void(::PackCommand::PackCommandResult)>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BackgroundTaskDetails& operator=(BackgroundTaskDetails const&);
    BackgroundTaskDetails();
    BackgroundTaskDetails(BackgroundTaskDetails const&);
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
    MCNAPI void $getResult() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForIAsyncGetResult();
#endif
    // NOLINTEND
};

template <>
class BackgroundTaskDetails<void, ::Safety::TextFilterResult> : public ::Bedrock::Threading::IAsyncResult<void> {
public:
    // BackgroundTaskDetails<void, Safety::TextFilterResult> inner types define
    using AsyncResultType = void;

    using CompletionHandler = ::std::function<void(::Bedrock::Threading::IAsyncResult<void> const&)>;

#if !defined(LL_PLAT_A)
    using InputTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<::Safety::TextFilterResult>;
#endif

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<::Safety::TextFilterResult>;

#if !defined(LL_PLAT_A)
    using ResultTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<void>;
#endif

    using TaskFunction = ::brstd::move_only_function<void(::Safety::TextFilterResult)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk57c2c2;
    ::ll::UntypedStorage<8, 80>                    mUnk2d4f92;
    ::ll::UntypedStorage<1, 2>                     mUnka79089;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BackgroundTaskDetails() /*override*/;

    virtual void getResult() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BackgroundTaskDetails(::brstd::move_only_function<void(::Safety::TextFilterResult)>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BackgroundTaskDetails& operator=(BackgroundTaskDetails const&);
    BackgroundTaskDetails();
    BackgroundTaskDetails(BackgroundTaskDetails const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $getResult() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForAsyncBase();
#endif

    MCNAPI static void** $vftableForIAsyncGetResult();

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BackgroundTaskDetails<void, void> : public ::Bedrock::Threading::IAsyncResult<void> {
public:
    // BackgroundTaskDetails<void, void> inner types define
    using AsyncResultType = void;

    using CompletionHandler = ::std::function<void(::Bedrock::Threading::IAsyncResult<void> const&)>;

#if !defined(LL_PLAT_A)
    using InputTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<void>;
#endif

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<void>;

#if !defined(LL_PLAT_A)
    using ResultTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<void>;
#endif

    using TaskFunction = ::brstd::move_only_function<void()>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnkb04a2a;
    ::ll::UntypedStorage<1, 2>                     mUnkeefd7e;
    ::ll::UntypedStorage<1, 2>                     mUnk2e45a3;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BackgroundTaskDetails() /*override*/;

    virtual void getResult() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BackgroundTaskDetails(::brstd::move_only_function<void()>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BackgroundTaskDetails& operator=(BackgroundTaskDetails const&);
    BackgroundTaskDetails();
    BackgroundTaskDetails(BackgroundTaskDetails const&);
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
    MCNAPI void $getResult() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForAsyncBase();
#endif

    MCNAPI static void** $vftableForIAsyncGetResult();

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace TaskDetails
