#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/certificates/identity/ServerSupportedAuthenticationTypes.h"
#include "mc/deps/core/http/HeaderCollection.h"
#endif
#include "mc/deps/core/http/Response.h"
#if defined(LL_PLAT_A)
#include "mc/deps/core/http/Status.h"
#endif
#include "mc/deps/core/http/StatusCode.h"
#include "mc/deps/core/threading/AsyncBase.h"
#include "mc/deps/core/threading/AsyncStatus.h"
#include "mc/deps/core/threading/IAsyncGetResult.h"
#include "mc/deps/core/threading/IAsyncInfo.h"
#include "mc/deps/core/threading/IAsyncResult.h"
#include "mc/deps/nether_net/ESessionError.h"
#if defined(LL_PLAT_A)
#include "mc/deps/nether_net/NetworkID.h"
#endif
#include "mc/deps/nether_net/StunRelayServer.h"
#if defined(LL_PLAT_A)
#include "mc/deps/nether_net/p2p/NetworkID.h"
#include "mc/deps/nether_net/realms/NetworkID.h"
#include "mc/deps/raknet/RakNetGUID.h"
#include "mc/deps/raknet/SystemAddress.h"
#endif
#include "mc/network/AsyncJoinAllow.h"
#include "mc/network/AsyncJoinDeny.h"
#if defined(LL_PLAT_A)
#include "mc/network/AsyncJoinDenyReason.h"
#include "mc/network/ConnectionType.h"
#include "mc/network/Nonce.h"
#endif
#include "mc/network/PingedCompatibleServer.h"
#if defined(LL_PLAT_A)
#include "mc/network/TransportLayer.h"
#endif
#include "mc/network/services/CachedAsyncRetry.h"
#if defined(LL_PLAT_A)
#include "mc/platform/UUID.h"
#include "mc/util/NewType.h"
#include "mc/world/level/GameType.h"
#endif

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace Bedrock::Services { struct EnvironmentQueryResponse; }
namespace Bedrock::Threading { template <typename T0> class UniqueLock; }
#if !defined(LL_PLAT_A)
namespace Bedrock::Threading::AsyncResult { template <typename T0> struct ResultTraits; }
#endif
namespace NetherNet { struct HttpResponse; }
struct XAsyncBlock;
#if defined(LL_PLAT_A)
struct sockaddr_in6;
struct sockaddr_in;
struct sockaddr_storage;
#endif
// clang-format on

namespace Bedrock::Threading {

template <typename T0>
class AsyncResultBase {};

template <>
class AsyncResultBase<::Bedrock::Http::Response>
: public ::Bedrock::Threading::IAsyncResult<::Bedrock::Http::Response> {
public:
    // AsyncResultBase<Bedrock::Http::Response> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::Bedrock::Threading::IAsyncResult<::Bedrock::Http::Response>;
#endif

    using CompletionHandler =
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Http::Response> const&)>;

#if !defined(LL_PLAT_A)
    using Handle = ::std::shared_ptr<::Bedrock::Threading::AsyncResultBase<::Bedrock::Http::Response>>;

    using ResultTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<::Bedrock::Http::Response>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::Threading::AsyncStatus          mAsyncStatus;
    ::std::error_code                          mErrorCode;
    ::std::optional<::Bedrock::Http::Response> mResult;
    ::std::vector<::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Http::Response> const&)>>
                           mCompletionHandlers;
    ::std::recursive_mutex mLock;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Bedrock::Threading::AsyncStatus getStatus() const /*override*/;

    virtual ::std::error_code getError() const /*override*/;

    virtual ::Bedrock::Http::Response getResult() const /*override*/;

    virtual void cancel() /*override*/;

    virtual void addOnComplete(
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Http::Response> const&)> callback
    ) /*override*/;

    virtual void _cancel();

    virtual ~AsyncResultBase() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _completeWithResult(::Bedrock::Http::Response result);

    MCNAPI void _invokeCompletionHandlers(::Bedrock::Threading::UniqueLock<::std::recursive_mutex> outerLock);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AsyncResultBase();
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
    MCNAPI ::Bedrock::Threading::AsyncStatus $getStatus() const;

    MCNAPI ::std::error_code $getError() const;

    MCNAPI ::Bedrock::Http::Response $getResult() const;

    MCNAPI void $cancel();

    MCNAPI void $addOnComplete(
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Http::Response> const&)> callback
    );

    MCNAPI void $_cancel();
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
class AsyncResultBase<::Bedrock::Result<::std::string>>
: public ::Bedrock::Threading::IAsyncResult<::Bedrock::Result<::std::string>> {
public:
    // AsyncResultBase<Bedrock::Result<std::basic_string<char, std::char_traits<char>, std::allocator<char>>,
    // std::error_code>> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::Bedrock::Threading::IAsyncResult<::Bedrock::Result<::std::string>>;
#endif

    using CompletionHandler =
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Result<::std::string>> const&)>;

#if !defined(LL_PLAT_A)
    using Handle = ::std::shared_ptr<::Bedrock::Threading::AsyncResultBase<::Bedrock::Result<::std::string>>>;

    using ResultTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<::Bedrock::Result<::std::string>>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::Threading::AsyncStatus mAsyncStatus;
    ::std::error_code                 mErrorCode;
    ::ll::UntypedStorage<8, 80>       mResult;
    ::std::vector<::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Result<::std::string>> const&)>>
                           mCompletionHandlers;
    ::std::recursive_mutex mLock;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Bedrock::Threading::AsyncStatus getStatus() const /*override*/;

    virtual ::std::error_code getError() const /*override*/;

    virtual ::Bedrock::Result<::std::string> getResult() const /*override*/;

    virtual void cancel() /*override*/;

    virtual void addOnComplete(
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Result<::std::string>> const&)> callback
    ) /*override*/;

    virtual void _cancel();

#if !defined(LL_PLAT_S)
    virtual ~AsyncResultBase() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void _completeWithResult(::Bedrock::Result<::std::string> result);

    MCNAPI void _invokeCompletionHandlers(::Bedrock::Threading::UniqueLock<::std::recursive_mutex> outerLock);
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
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ::Bedrock::Threading::AsyncStatus $getStatus() const;

    MCNAPI ::std::error_code $getError() const;

    MCNAPI ::Bedrock::Result<::std::string> $getResult() const;

    MCNAPI void $cancel();

    MCNAPI void $addOnComplete(
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Result<::std::string>> const&)> callback
    );

    MCNAPI void $_cancel();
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
class AsyncResultBase<::Bedrock::Result<::NetherNet::HttpResponse>>
: public ::Bedrock::Threading::IAsyncResult<::Bedrock::Result<::NetherNet::HttpResponse>> {
public:
    // AsyncResultBase<Bedrock::Result<NetherNet::HttpResponse, std::error_code>> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::Bedrock::Threading::IAsyncResult<::Bedrock::Result<::NetherNet::HttpResponse>>;
#endif

    using CompletionHandler =
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Result<::NetherNet::HttpResponse>> const&)>;

#if !defined(LL_PLAT_A)
    using Handle =
        ::std::shared_ptr<::Bedrock::Threading::AsyncResultBase<::Bedrock::Result<::NetherNet::HttpResponse>>>;

    using ResultTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<::Bedrock::Result<::NetherNet::HttpResponse>>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::Threading::AsyncStatus                mAsyncStatus;
    ::std::error_code                                mErrorCode;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(152, 120)> mResult;
    ::std::vector<
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Result<::NetherNet::HttpResponse>> const&)>>
                           mCompletionHandlers;
    ::std::recursive_mutex mLock;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Bedrock::Threading::AsyncStatus getStatus() const /*override*/;

    virtual ::std::error_code getError() const /*override*/;

    virtual ::Bedrock::Result<::NetherNet::HttpResponse> getResult() const /*override*/;

    virtual void cancel() /*override*/;

    virtual void addOnComplete(
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Result<::NetherNet::HttpResponse>> const&)>
            callback
    ) /*override*/;

    virtual void _cancel();

    virtual ~AsyncResultBase() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void _invokeCompletionHandlers(::Bedrock::Threading::UniqueLock<::std::recursive_mutex> outerLock);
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
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Bedrock::Threading::AsyncStatus $getStatus() const;

    MCNAPI ::std::error_code $getError() const;

    MCNAPI ::Bedrock::Result<::NetherNet::HttpResponse> $getResult() const;

    MCNAPI void $cancel();

    MCNAPI void $addOnComplete(
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Result<::NetherNet::HttpResponse>> const&)>
            callback
    );

    MCNAPI void $_cancel();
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
class AsyncResultBase<::Bedrock::Result<uint64>>
: public ::Bedrock::Threading::IAsyncResult<::Bedrock::Result<uint64>> {
public:
    // AsyncResultBase<Bedrock::Result<uint64_t, std::error_code>> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::Bedrock::Threading::IAsyncResult<::Bedrock::Result<uint64>>;
#endif

    using CompletionHandler =
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Result<uint64>> const&)>;

#if !defined(LL_PLAT_A)
    using Handle = ::std::shared_ptr<::Bedrock::Threading::AsyncResultBase<::Bedrock::Result<uint64>>>;

    using ResultTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<::Bedrock::Result<uint64>>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::Threading::AsyncStatus mAsyncStatus;
    ::std::error_code                 mErrorCode;
    ::ll::UntypedStorage<8, 80>       mResult;
    ::std::vector<::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Result<uint64>> const&)>>
                           mCompletionHandlers;
    ::std::recursive_mutex mLock;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Bedrock::Threading::AsyncStatus getStatus() const /*override*/;

    virtual ::std::error_code getError() const /*override*/;

    virtual ::Bedrock::Result<uint64> getResult() const /*override*/;

    virtual void cancel() /*override*/;

    virtual void addOnComplete(
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Result<uint64>> const&)> callback
    ) /*override*/;

    virtual void _cancel();

    virtual ~AsyncResultBase() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void _completeWithResult(::Bedrock::Result<uint64> result);

    MCNAPI void _invokeCompletionHandlers(::Bedrock::Threading::UniqueLock<::std::recursive_mutex> outerLock);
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
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Bedrock::Threading::AsyncStatus $getStatus() const;

    MCNAPI ::std::error_code $getError() const;

    MCNAPI ::Bedrock::Result<uint64> $getResult() const;

    MCNAPI void $cancel();

    MCNAPI void $addOnComplete(
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Result<uint64>> const&)> callback
    );

    MCNAPI void $_cancel();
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
class AsyncResultBase<::nonstd::expected<::std::optional<::std::string>, ::Bedrock::Threading::CachedAsyncRetry>>
: public ::Bedrock::Threading::IAsyncResult<
      ::nonstd::expected<::std::optional<::std::string>, ::Bedrock::Threading::CachedAsyncRetry>> {
public:
    // AsyncResultBase<nonstd::expected_lite::expected<std::optional<std::basic_string<char, std::char_traits<char>,
    // std::allocator<char>>>, Bedrock::Threading::CachedAsyncRetry>> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::Bedrock::Threading::IAsyncResult<
        ::nonstd::expected<::std::optional<::std::string>, ::Bedrock::Threading::CachedAsyncRetry>>;
#endif

    using CompletionHandler = ::std::function<
        void(::Bedrock::Threading::IAsyncResult<
             ::nonstd::expected<::std::optional<::std::string>, ::Bedrock::Threading::CachedAsyncRetry>> const&)>;

#if !defined(LL_PLAT_A)
    using Handle = ::std::shared_ptr<::Bedrock::Threading::AsyncResultBase<
        ::nonstd::expected<::std::optional<::std::string>, ::Bedrock::Threading::CachedAsyncRetry>>>;

    using ResultTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<
        ::nonstd::expected<::std::optional<::std::string>, ::Bedrock::Threading::CachedAsyncRetry>>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::Threading::AsyncStatus mAsyncStatus;
    ::std::error_code                 mErrorCode;
    ::std::optional<::nonstd::expected<::std::optional<::std::string>, ::Bedrock::Threading::CachedAsyncRetry>> mResult;
    ::std::vector<::std::function<
        void(::Bedrock::Threading::IAsyncResult<
             ::nonstd::expected<::std::optional<::std::string>, ::Bedrock::Threading::CachedAsyncRetry>> const&)>>
                           mCompletionHandlers;
    ::std::recursive_mutex mLock;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Bedrock::Threading::AsyncStatus getStatus() const /*override*/;

    virtual ::std::error_code getError() const /*override*/;

    virtual ::nonstd::expected<::std::optional<::std::string>, ::Bedrock::Threading::CachedAsyncRetry> getResult() const
        /*override*/;

    virtual void cancel() /*override*/;

    virtual void addOnComplete(
        ::std::function<
            void(::Bedrock::Threading::IAsyncResult<
                 ::nonstd::expected<::std::optional<::std::string>, ::Bedrock::Threading::CachedAsyncRetry>> const&)>
            callback
    ) /*override*/;

    virtual void _cancel();

#if !defined(LL_PLAT_S)
    virtual ~AsyncResultBase() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void _completeWithResult(
        ::nonstd::expected<::std::optional<::std::string>, ::Bedrock::Threading::CachedAsyncRetry> result
    );

    MCNAPI void _invokeCompletionHandlers(::Bedrock::Threading::UniqueLock<::std::recursive_mutex> outerLock);
#endif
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
    MCNAPI ::Bedrock::Threading::AsyncStatus $getStatus() const;

    MCNAPI ::std::error_code $getError() const;

    MCNAPI ::nonstd::expected<::std::optional<::std::string>, ::Bedrock::Threading::CachedAsyncRetry>
    $getResult() const;

    MCNAPI void $cancel();

    MCNAPI void $addOnComplete(
        ::std::function<
            void(::Bedrock::Threading::IAsyncResult<
                 ::nonstd::expected<::std::optional<::std::string>, ::Bedrock::Threading::CachedAsyncRetry>> const&)>
            callback
    );

    MCNAPI void $_cancel();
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
class AsyncResultBase<::nonstd::expected<::Bedrock::Http::StatusCode, ::std::error_code>>
: public ::Bedrock::Threading::IAsyncResult<::nonstd::expected<::Bedrock::Http::StatusCode, ::std::error_code>> {
public:
    // AsyncResultBase<nonstd::expected_lite::expected<Bedrock::Http::StatusCode, std::error_code>> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::Bedrock::Threading::IAsyncResult<::nonstd::expected<::Bedrock::Http::StatusCode, ::std::error_code>>;
#endif

    using CompletionHandler = ::std::function<void(
        ::Bedrock::Threading::IAsyncResult<::nonstd::expected<::Bedrock::Http::StatusCode, ::std::error_code>> const&
    )>;

#if !defined(LL_PLAT_A)
    using Handle = ::std::shared_ptr<
        ::Bedrock::Threading::AsyncResultBase<::nonstd::expected<::Bedrock::Http::StatusCode, ::std::error_code>>>;

    using ResultTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<
        ::nonstd::expected<::Bedrock::Http::StatusCode, ::std::error_code>>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::Threading::AsyncStatus                                                   mAsyncStatus;
    ::std::error_code                                                                   mErrorCode;
    ::std::optional<::nonstd::expected<::Bedrock::Http::StatusCode, ::std::error_code>> mResult;
    ::std::vector<::std::function<void(::Bedrock::Threading::IAsyncResult<
                                       ::nonstd::expected<::Bedrock::Http::StatusCode, ::std::error_code>> const&)>>
                           mCompletionHandlers;
    ::std::recursive_mutex mLock;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Bedrock::Threading::AsyncStatus getStatus() const /*override*/;

    virtual ::std::error_code getError() const /*override*/;

    virtual ::nonstd::expected<::Bedrock::Http::StatusCode, ::std::error_code> getResult() const /*override*/;

    virtual void cancel() /*override*/;

    virtual void addOnComplete(
        ::std::function<void(::Bedrock::Threading::IAsyncResult<
                             ::nonstd::expected<::Bedrock::Http::StatusCode, ::std::error_code>> const&)> callback
    ) /*override*/;

    virtual void _cancel();

    virtual ~AsyncResultBase() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void _invokeCompletionHandlers(::Bedrock::Threading::UniqueLock<::std::recursive_mutex> outerLock);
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
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Bedrock::Threading::AsyncStatus $getStatus() const;

    MCNAPI ::std::error_code $getError() const;

    MCNAPI ::nonstd::expected<::Bedrock::Http::StatusCode, ::std::error_code> $getResult() const;

    MCNAPI void $cancel();

    MCNAPI void $addOnComplete(
        ::std::function<void(::Bedrock::Threading::IAsyncResult<
                             ::nonstd::expected<::Bedrock::Http::StatusCode, ::std::error_code>> const&)> callback
    );

    MCNAPI void $_cancel();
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
class AsyncResultBase<::std::string> : public ::Bedrock::Threading::IAsyncResult<::std::string> {
public:
    // AsyncResultBase<std::basic_string<char, std::char_traits<char>, std::allocator<char>>> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::Bedrock::Threading::IAsyncResult<::std::string>;
#endif

    using CompletionHandler = ::std::function<void(::Bedrock::Threading::IAsyncResult<::std::string> const&)>;

#if !defined(LL_PLAT_A)
    using Handle = ::std::shared_ptr<::Bedrock::Threading::AsyncResultBase<::std::string>>;

    using ResultTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<::std::string>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::Threading::AsyncStatus                                                              mAsyncStatus;
    ::std::error_code                                                                              mErrorCode;
    ::std::optional<::std::string>                                                                 mResult;
    ::std::vector<::std::function<void(::Bedrock::Threading::IAsyncResult<::std::string> const&)>> mCompletionHandlers;
    ::std::recursive_mutex                                                                         mLock;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Bedrock::Threading::AsyncStatus getStatus() const /*override*/;

    virtual ::std::error_code getError() const /*override*/;

    virtual ::std::string getResult() const /*override*/;

    virtual void cancel() /*override*/;

    virtual void addOnComplete(
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::std::string> const&)> callback
    ) /*override*/;

    virtual void _cancel();

#if !defined(LL_PLAT_A)
    virtual ~AsyncResultBase() /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ~AsyncResultBase() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _completeWithResult(::std::string result);

    MCNAPI void _invokeCompletionHandlers(::Bedrock::Threading::UniqueLock<::std::recursive_mutex> outerLock);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Bedrock::Threading::AsyncStatus $getStatus() const;

    MCNAPI ::std::error_code $getError() const;

    MCNAPI ::std::string $getResult() const;

    MCNAPI void $cancel();

    MCNAPI void
    $addOnComplete(::std::function<void(::Bedrock::Threading::IAsyncResult<::std::string> const&)> callback);

    MCNAPI void $_cancel();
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
class AsyncResultBase<::std::error_code> : public ::Bedrock::Threading::IAsyncResult<::std::error_code> {
public:
    // AsyncResultBase<std::error_code> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::Bedrock::Threading::IAsyncResult<::std::error_code>;
#endif

    using CompletionHandler = ::std::function<void(::Bedrock::Threading::IAsyncResult<::std::error_code> const&)>;

#if !defined(LL_PLAT_A)
    using Handle = ::std::shared_ptr<::Bedrock::Threading::AsyncResultBase<::std::error_code>>;

    using ResultTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<::std::error_code>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::Threading::AsyncStatus  mAsyncStatus;
    ::std::error_code                  mErrorCode;
    ::std::optional<::std::error_code> mResult;
    ::std::vector<::std::function<void(::Bedrock::Threading::IAsyncResult<::std::error_code> const&)>>
                           mCompletionHandlers;
    ::std::recursive_mutex mLock;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Bedrock::Threading::AsyncStatus getStatus() const /*override*/;

    virtual ::std::error_code getError() const /*override*/;

    virtual ::std::error_code getResult() const /*override*/;

    virtual void cancel() /*override*/;

    virtual void addOnComplete(
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::std::error_code> const&)> callback
    ) /*override*/;

    virtual void _cancel();

    virtual ~AsyncResultBase() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _invokeCompletionHandlers(::Bedrock::Threading::UniqueLock<::std::recursive_mutex> outerLock);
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
    MCNAPI ::Bedrock::Threading::AsyncStatus $getStatus() const;

    MCNAPI ::std::error_code $getError() const;

    MCNAPI ::std::error_code $getResult() const;

    MCNAPI void $cancel();

    MCNAPI void
    $addOnComplete(::std::function<void(::Bedrock::Threading::IAsyncResult<::std::error_code> const&)> callback);

    MCNAPI void $_cancel();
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
class AsyncResultBase<::std::optional<::std::string>>
: public ::Bedrock::Threading::IAsyncResult<::std::optional<::std::string>> {
public:
    // AsyncResultBase<std::optional<std::basic_string<char, std::char_traits<char>, std::allocator<char>>>> inner types
    // define
#if !defined(LL_PLAT_A)
    using Base = ::Bedrock::Threading::IAsyncResult<::std::optional<::std::string>>;
#endif

    using CompletionHandler =
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::std::optional<::std::string>> const&)>;

#if !defined(LL_PLAT_A)
    using Handle = ::std::shared_ptr<::Bedrock::Threading::AsyncResultBase<::std::optional<::std::string>>>;

    using ResultTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<::std::optional<::std::string>>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::Threading::AsyncStatus               mAsyncStatus;
    ::std::error_code                               mErrorCode;
    ::std::optional<::std::optional<::std::string>> mResult;
    ::std::vector<::std::function<void(::Bedrock::Threading::IAsyncResult<::std::optional<::std::string>> const&)>>
                           mCompletionHandlers;
    ::std::recursive_mutex mLock;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Bedrock::Threading::AsyncStatus getStatus() const /*override*/;

    virtual ::std::error_code getError() const /*override*/;

    virtual ::std::optional<::std::string> getResult() const /*override*/;

    virtual void cancel() /*override*/;

    virtual void addOnComplete(
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::std::optional<::std::string>> const&)> callback
    ) /*override*/;

    virtual void _cancel();

#if !defined(LL_PLAT_S)
    virtual ~AsyncResultBase() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void _completeWithResult(::std::optional<::std::string> result);

    MCNAPI void _invokeCompletionHandlers(::Bedrock::Threading::UniqueLock<::std::recursive_mutex> outerLock);
#endif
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
    MCNAPI ::Bedrock::Threading::AsyncStatus $getStatus() const;

    MCNAPI ::std::error_code $getError() const;

    MCNAPI ::std::optional<::std::string> $getResult() const;

    MCNAPI void $cancel();

    MCNAPI void $addOnComplete(
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::std::optional<::std::string>> const&)> callback
    );

    MCNAPI void $_cancel();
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
class AsyncResultBase<::std::shared_ptr<::Bedrock::Services::EnvironmentQueryResponse const>>
: public ::Bedrock::Threading::IAsyncResult<::std::shared_ptr<::Bedrock::Services::EnvironmentQueryResponse const>> {
public:
    // AsyncResultBase<std::shared_ptr<Bedrock::Services::EnvironmentQueryResponse const>> inner types define
#if !defined(LL_PLAT_A)
    using Base =
        ::Bedrock::Threading::IAsyncResult<::std::shared_ptr<::Bedrock::Services::EnvironmentQueryResponse const>>;
#endif

    using CompletionHandler =
        ::std::function<void(::Bedrock::Threading::IAsyncResult<
                             ::std::shared_ptr<::Bedrock::Services::EnvironmentQueryResponse const>> const&)>;

#if !defined(LL_PLAT_A)
    using Handle = ::std::shared_ptr<
        ::Bedrock::Threading::AsyncResultBase<::std::shared_ptr<::Bedrock::Services::EnvironmentQueryResponse const>>>;

    using ResultTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<
        ::std::shared_ptr<::Bedrock::Services::EnvironmentQueryResponse const>>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::Threading::AsyncStatus                                                       mAsyncStatus;
    ::std::error_code                                                                       mErrorCode;
    ::std::optional<::std::shared_ptr<::Bedrock::Services::EnvironmentQueryResponse const>> mResult;
    ::std::vector<::std::function<void(::Bedrock::Threading::IAsyncResult<
                                       ::std::shared_ptr<::Bedrock::Services::EnvironmentQueryResponse const>> const&)>>
                           mCompletionHandlers;
    ::std::recursive_mutex mLock;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Bedrock::Threading::AsyncStatus getStatus() const /*override*/;

    virtual ::std::error_code getError() const /*override*/;

    virtual ::std::shared_ptr<::Bedrock::Services::EnvironmentQueryResponse const> getResult() const /*override*/;

    virtual void cancel() /*override*/;

    virtual void addOnComplete(
        ::std::function<void(::Bedrock::Threading::IAsyncResult<
                             ::std::shared_ptr<::Bedrock::Services::EnvironmentQueryResponse const>> const&)> callback
    ) /*override*/;

    virtual void _cancel();

    virtual ~AsyncResultBase() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void _completeWithResult(::std::shared_ptr<::Bedrock::Services::EnvironmentQueryResponse const> result);

    MCNAPI void _invokeCompletionHandlers(::Bedrock::Threading::UniqueLock<::std::recursive_mutex> outerLock);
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
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Bedrock::Threading::AsyncStatus $getStatus() const;

    MCNAPI ::std::error_code $getError() const;

    MCNAPI ::std::shared_ptr<::Bedrock::Services::EnvironmentQueryResponse const> $getResult() const;

    MCNAPI void $cancel();

    MCNAPI void $addOnComplete(
        ::std::function<void(::Bedrock::Threading::IAsyncResult<
                             ::std::shared_ptr<::Bedrock::Services::EnvironmentQueryResponse const>> const&)> callback
    );

    MCNAPI void $_cancel();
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
class AsyncResultBase<::std::variant<::std::monostate, ::AsyncJoinAllow, ::AsyncJoinDeny>>
: public ::Bedrock::Threading::IAsyncResult<::std::variant<::std::monostate, ::AsyncJoinAllow, ::AsyncJoinDeny>> {
public:
    // AsyncResultBase<std::variant<std::monostate, AsyncJoinAllow, AsyncJoinDeny>> inner types define
#if !defined(LL_PLAT_A)
    using Base =
        ::Bedrock::Threading::IAsyncResult<::std::variant<::std::monostate, ::AsyncJoinAllow, ::AsyncJoinDeny>>;
#endif

    using CompletionHandler = ::std::function<void(
        ::Bedrock::Threading::IAsyncResult<::std::variant<::std::monostate, ::AsyncJoinAllow, ::AsyncJoinDeny>> const&
    )>;

#if !defined(LL_PLAT_A)
    using Handle = ::std::shared_ptr<
        ::Bedrock::Threading::AsyncResultBase<::std::variant<::std::monostate, ::AsyncJoinAllow, ::AsyncJoinDeny>>>;

    using ResultTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<
        ::std::variant<::std::monostate, ::AsyncJoinAllow, ::AsyncJoinDeny>>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::Threading::AsyncStatus                                                    mAsyncStatus;
    ::std::error_code                                                                    mErrorCode;
    ::std::optional<::std::variant<::std::monostate, ::AsyncJoinAllow, ::AsyncJoinDeny>> mResult;
    ::std::vector<::std::function<void(::Bedrock::Threading::IAsyncResult<
                                       ::std::variant<::std::monostate, ::AsyncJoinAllow, ::AsyncJoinDeny>> const&)>>
                           mCompletionHandlers;
    ::std::recursive_mutex mLock;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Bedrock::Threading::AsyncStatus getStatus() const /*override*/;

    virtual ::std::error_code getError() const /*override*/;

    virtual ::std::variant<::std::monostate, ::AsyncJoinAllow, ::AsyncJoinDeny> getResult() const /*override*/;

    virtual void cancel() /*override*/;

    virtual void addOnComplete(
        ::std::function<void(::Bedrock::Threading::IAsyncResult<
                             ::std::variant<::std::monostate, ::AsyncJoinAllow, ::AsyncJoinDeny>> const&)> callback
    ) /*override*/;

    virtual void _cancel();

    virtual ~AsyncResultBase() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _completeWithResult(::std::variant<::std::monostate, ::AsyncJoinAllow, ::AsyncJoinDeny> result);

#if defined(LL_PLAT_A)
    MCNAPI void _invokeCompletionHandlers(::Bedrock::Threading::UniqueLock<::std::recursive_mutex> outerLock);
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
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Bedrock::Threading::AsyncStatus $getStatus() const;

    MCNAPI ::std::error_code $getError() const;

    MCNAPI ::std::variant<::std::monostate, ::AsyncJoinAllow, ::AsyncJoinDeny> $getResult() const;

    MCNAPI void $cancel();

    MCNAPI void $addOnComplete(
        ::std::function<void(::Bedrock::Threading::IAsyncResult<
                             ::std::variant<::std::monostate, ::AsyncJoinAllow, ::AsyncJoinDeny>> const&)> callback
    );

    MCNAPI void $_cancel();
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
class AsyncResultBase<::std::vector<::NetherNet::StunRelayServer>>
: public ::Bedrock::Threading::IAsyncResult<::std::vector<::NetherNet::StunRelayServer>> {
public:
    // AsyncResultBase<std::vector<NetherNet::StunRelayServer, std::allocator<NetherNet::StunRelayServer>>> inner types
    // define
#if !defined(LL_PLAT_A)
    using Base = ::Bedrock::Threading::IAsyncResult<::std::vector<::NetherNet::StunRelayServer>>;
#endif

    using CompletionHandler =
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::std::vector<::NetherNet::StunRelayServer>> const&)>;

#if !defined(LL_PLAT_A)
    using Handle =
        ::std::shared_ptr<::Bedrock::Threading::AsyncResultBase<::std::vector<::NetherNet::StunRelayServer>>>;

    using ResultTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<::std::vector<::NetherNet::StunRelayServer>>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::Threading::AsyncStatus                            mAsyncStatus;
    ::std::error_code                                            mErrorCode;
    ::std::optional<::std::vector<::NetherNet::StunRelayServer>> mResult;
    ::std::vector<
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::std::vector<::NetherNet::StunRelayServer>> const&)>>
                           mCompletionHandlers;
    ::std::recursive_mutex mLock;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Bedrock::Threading::AsyncStatus getStatus() const /*override*/;

    virtual ::std::error_code getError() const /*override*/;

    virtual ::std::vector<::NetherNet::StunRelayServer> getResult() const /*override*/;

    virtual void cancel() /*override*/;

    virtual void addOnComplete(
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::std::vector<::NetherNet::StunRelayServer>> const&)>
            callback
    ) /*override*/;

    virtual void _cancel();

    virtual ~AsyncResultBase() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void _invokeCompletionHandlers(::Bedrock::Threading::UniqueLock<::std::recursive_mutex> outerLock);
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
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Bedrock::Threading::AsyncStatus $getStatus() const;

    MCNAPI ::std::error_code $getError() const;

    MCNAPI ::std::vector<::NetherNet::StunRelayServer> $getResult() const;

    MCNAPI void $cancel();

    MCNAPI void $addOnComplete(
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::std::vector<::NetherNet::StunRelayServer>> const&)>
            callback
    );

    MCNAPI void $_cancel();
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
class AsyncResultBase<::NetherNet::ESessionError>
: public ::Bedrock::Threading::IAsyncResult<::NetherNet::ESessionError> {
public:
    // AsyncResultBase<NetherNet::ESessionError> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::Bedrock::Threading::IAsyncResult<::NetherNet::ESessionError>;
#endif

    using CompletionHandler =
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::NetherNet::ESessionError> const&)>;

#if !defined(LL_PLAT_A)
    using Handle = ::std::shared_ptr<::Bedrock::Threading::AsyncResultBase<::NetherNet::ESessionError>>;

    using ResultTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<::NetherNet::ESessionError>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::Threading::AsyncStatus           mAsyncStatus;
    ::std::error_code                           mErrorCode;
    ::std::optional<::NetherNet::ESessionError> mResult;
    ::std::vector<::std::function<void(::Bedrock::Threading::IAsyncResult<::NetherNet::ESessionError> const&)>>
                           mCompletionHandlers;
    ::std::recursive_mutex mLock;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Bedrock::Threading::AsyncStatus getStatus() const /*override*/;

    virtual ::std::error_code getError() const /*override*/;

    virtual ::NetherNet::ESessionError getResult() const /*override*/;

    virtual void cancel() /*override*/;

    virtual void addOnComplete(
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::NetherNet::ESessionError> const&)> callback
    ) /*override*/;

    virtual void _cancel();

    virtual ~AsyncResultBase() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _invokeCompletionHandlers(::Bedrock::Threading::UniqueLock<::std::recursive_mutex> outerLock);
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
    MCNAPI ::Bedrock::Threading::AsyncStatus $getStatus() const;

    MCNAPI ::std::error_code $getError() const;

    MCNAPI ::NetherNet::ESessionError $getResult() const;

    MCNAPI void $cancel();

    MCNAPI void $addOnComplete(
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::NetherNet::ESessionError> const&)> callback
    );

    MCNAPI void $_cancel();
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
class AsyncResultBase<::PingedCompatibleServer> : public ::Bedrock::Threading::IAsyncResult<::PingedCompatibleServer> {
public:
    // AsyncResultBase<PingedCompatibleServer> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::Bedrock::Threading::IAsyncResult<::PingedCompatibleServer>;
#endif

    using CompletionHandler =
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::PingedCompatibleServer> const&)>;

#if !defined(LL_PLAT_A)
    using Handle = ::std::shared_ptr<::Bedrock::Threading::AsyncResultBase<::PingedCompatibleServer>>;

    using ResultTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<::PingedCompatibleServer>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::Threading::AsyncStatus         mAsyncStatus;
    ::std::error_code                         mErrorCode;
    ::std::optional<::PingedCompatibleServer> mResult;
    ::std::vector<::std::function<void(::Bedrock::Threading::IAsyncResult<::PingedCompatibleServer> const&)>>
                           mCompletionHandlers;
    ::std::recursive_mutex mLock;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Bedrock::Threading::AsyncStatus getStatus() const /*override*/;

    virtual ::std::error_code getError() const /*override*/;

    virtual ::PingedCompatibleServer getResult() const /*override*/;

    virtual void cancel() /*override*/;

    virtual void addOnComplete(
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::PingedCompatibleServer> const&)> callback
    ) /*override*/;

    virtual void _cancel();

    virtual ~AsyncResultBase() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void _completeWithResult(::PingedCompatibleServer result);
#endif

    MCNAPI void _invokeCompletionHandlers(::Bedrock::Threading::UniqueLock<::std::recursive_mutex> outerLock);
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
    MCNAPI ::Bedrock::Threading::AsyncStatus $getStatus() const;

    MCNAPI ::std::error_code $getError() const;

    MCNAPI ::PingedCompatibleServer $getResult() const;

    MCNAPI void $cancel();

    MCNAPI void
    $addOnComplete(::std::function<void(::Bedrock::Threading::IAsyncResult<::PingedCompatibleServer> const&)> callback);

    MCNAPI void $_cancel();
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
class AsyncResultBase<::XAsyncBlock*> : public ::Bedrock::Threading::IAsyncResult<::XAsyncBlock*> {
public:
    // AsyncResultBase<XAsyncBlock*> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::Bedrock::Threading::IAsyncResult<::XAsyncBlock*>;
#endif

    using CompletionHandler = ::std::function<void(::Bedrock::Threading::IAsyncResult<::XAsyncBlock*> const&)>;

#if !defined(LL_PLAT_A)
    using Handle = ::std::shared_ptr<::Bedrock::Threading::AsyncResultBase<::XAsyncBlock*>>;

    using ResultTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<::XAsyncBlock*>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::Threading::AsyncStatus                                                               mAsyncStatus;
    ::std::error_code                                                                               mErrorCode;
    ::std::optional<::XAsyncBlock*>                                                                 mResult;
    ::std::vector<::std::function<void(::Bedrock::Threading::IAsyncResult<::XAsyncBlock*> const&)>> mCompletionHandlers;
    ::std::recursive_mutex                                                                          mLock;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Bedrock::Threading::AsyncStatus getStatus() const /*override*/;

    virtual ::std::error_code getError() const /*override*/;

    virtual ::XAsyncBlock* getResult() const /*override*/;

    virtual void cancel() /*override*/;

    virtual void addOnComplete(
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::XAsyncBlock*> const&)> callback
    ) /*override*/;

    virtual void _cancel();

    virtual ~AsyncResultBase() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _invokeCompletionHandlers(::Bedrock::Threading::UniqueLock<::std::recursive_mutex> outerLock);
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
    MCNAPI ::Bedrock::Threading::AsyncStatus $getStatus() const;

    MCNAPI ::std::error_code $getError() const;

    MCNAPI ::XAsyncBlock* $getResult() const;

    MCNAPI void $cancel();

    MCNAPI void
    $addOnComplete(::std::function<void(::Bedrock::Threading::IAsyncResult<::XAsyncBlock*> const&)> callback);

    MCNAPI void $_cancel();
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
class AsyncResultBase<void> : public ::Bedrock::Threading::IAsyncResult<void> {
public:
    // AsyncResultBase<void> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::Bedrock::Threading::IAsyncResult<void>;
#endif

    using CompletionHandler = ::std::function<void(::Bedrock::Threading::IAsyncResult<void> const&)>;

#if !defined(LL_PLAT_A)
    using Handle = ::std::shared_ptr<::Bedrock::Threading::AsyncResultBase<void>>;

    using ResultTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<void>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::Threading::AsyncStatus                                                     mAsyncStatus;
    ::std::error_code                                                                     mErrorCode;
    ::std::optional<::std::monostate>                                                     mResult;
    ::std::vector<::std::function<void(::Bedrock::Threading::IAsyncResult<void> const&)>> mCompletionHandlers;
    ::std::recursive_mutex                                                                mLock;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Bedrock::Threading::AsyncStatus getStatus() const /*override*/;

    virtual ::std::error_code getError() const /*override*/;

    virtual void getResult() const /*override*/;

    virtual void cancel() /*override*/;

    virtual void
    addOnComplete(::std::function<void(::Bedrock::Threading::IAsyncResult<void> const&)> callback) /*override*/;

    virtual void _cancel();

    virtual ~AsyncResultBase() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _invokeCompletionHandlers(::Bedrock::Threading::UniqueLock<::std::recursive_mutex> outerLock);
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
    MCNAPI ::Bedrock::Threading::AsyncStatus $getStatus() const;

    MCNAPI ::std::error_code $getError() const;

    MCNAPI void $getResult() const;

    MCNAPI void $cancel();

    MCNAPI void $addOnComplete(::std::function<void(::Bedrock::Threading::IAsyncResult<void> const&)> callback);

    MCNAPI void $_cancel();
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

} // namespace Bedrock::Threading
