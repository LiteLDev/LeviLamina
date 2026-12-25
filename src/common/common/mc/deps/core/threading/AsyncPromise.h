#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/certificates/identity/ServerSupportedAuthenticationTypes.h"
#include "mc/deps/core/http/StatusCode.h"
#include "mc/deps/core/threading/AsyncBase.h"
#include "mc/deps/core/threading/AsyncResultBase.h"
#include "mc/deps/core/threading/AsyncStatus.h"
#include "mc/deps/core/threading/IAsyncGetResult.h"
#include "mc/deps/core/threading/IAsyncInfo.h"
#include "mc/deps/core/threading/IAsyncResult.h"
#include "mc/deps/nether_net/ESessionError.h"
#include "mc/deps/nether_net/NetworkID.h"
#include "mc/deps/nether_net/StunRelayServer.h"
#include "mc/deps/nether_net/p2p/NetworkID.h"
#include "mc/deps/nether_net/realms/NetworkID.h"
#include "mc/deps/nether_net/signaling/http/HttpResponse.h"
#include "mc/deps/raknet/RakNetGUID.h"
#include "mc/deps/raknet/SystemAddress.h"
#include "mc/diagnostics/LogAreaID.h"
#include "mc/network/AsyncJoinAllow.h"
#include "mc/network/AsyncJoinDeny.h"
#include "mc/network/AsyncJoinDenyReason.h"
#include "mc/network/ConnectionType.h"
#include "mc/network/Nonce.h"
#include "mc/network/PingedCompatibleServer.h"
#include "mc/network/TransportLayer.h"
#include "mc/network/services/CachedAsyncRetry.h"
#include "mc/platform/CallStack.h"
#include "mc/platform/Copyable.h"
#include "mc/platform/ErrorInfo.h"
#include "mc/platform/Result.h"
#include "mc/platform/UUID.h"
#include "mc/platform/brstd/basic_cstring_view.h"
#include "mc/platform/diagnostics/LogLevel.h"
#include "mc/util/NewType.h"
#include "mc/world/level/GameType.h"

// auto generated forward declare list
// clang-format off
struct sockaddr_in6;
struct sockaddr_in;
struct sockaddr_storage;
// clang-format on

namespace Bedrock::Threading {

template <typename T0>
class AsyncPromise {
public:
    // AsyncPromise inner types declare
    // clang-format off
    struct AsyncFuture;
    // clang-format on

    // AsyncPromise inner types define
    struct AsyncFuture : public ::Bedrock::Threading::AsyncResultBase<T0> {
    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ~AsyncFuture() /*override*/ = default;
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

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<typename ::Bedrock::Threading::AsyncPromise<T0>::AsyncFuture> mFuture;
    ::std::optional<T0>                                                             mValueOnDestruct;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~AsyncPromise();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AsyncPromise() = default;

    AsyncPromise(::Bedrock::Threading::AsyncPromise<T0> const&);

    AsyncPromise(::Bedrock::Threading::AsyncPromise<T0>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class AsyncPromise<::Bedrock::Result<::NetherNet::HttpResponse>> {
public:
    // AsyncPromise<Bedrock::Result<NetherNet::HttpResponse, std::error_code>> inner types declare
    // clang-format off
    struct AsyncFuture;
    // clang-format on

    // AsyncPromise<Bedrock::Result<NetherNet::HttpResponse, std::error_code>> inner types define
    struct AsyncFuture : public ::Bedrock::Threading::AsyncResultBase<::Bedrock::Result<::NetherNet::HttpResponse>> {
    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ~AsyncFuture() /*override*/ = default;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI void completeWithResult(::Bedrock::Result<::NetherNet::HttpResponse> result);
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

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::Bedrock::Threading::AsyncPromise<::Bedrock::Result<::NetherNet::HttpResponse>>::AsyncFuture>
                                                                                       mFuture;
    ::std::optional<::Bedrock::Copyable<::Bedrock::Result<::NetherNet::HttpResponse>>> mValueOnDestruct;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~AsyncPromise();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AsyncPromise() = default;

    AsyncPromise(::Bedrock::Threading::AsyncPromise<::Bedrock::Result<::NetherNet::HttpResponse>> const&);

    AsyncPromise(::Bedrock::Threading::AsyncPromise<::Bedrock::Result<::NetherNet::HttpResponse>>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class AsyncPromise<::nonstd::expected<::std::optional<::std::string>, ::Bedrock::Threading::CachedAsyncRetry>> {
public:
    // AsyncPromise<nonstd::expected_lite::expected<std::optional<std::basic_string<char, std::char_traits<char>,
    // std::allocator<char>>>, Bedrock::Threading::CachedAsyncRetry>> inner types declare
    // clang-format off
    struct AsyncFuture;
    // clang-format on

    // AsyncPromise<nonstd::expected_lite::expected<std::optional<std::basic_string<char, std::char_traits<char>,
    // std::allocator<char>>>, Bedrock::Threading::CachedAsyncRetry>> inner types define
    struct AsyncFuture
    : public ::Bedrock::Threading::AsyncResultBase<
          ::nonstd::expected<::std::optional<::std::string>, ::Bedrock::Threading::CachedAsyncRetry>> {
    public:
        // virtual functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        virtual ~AsyncFuture() /*override*/ = default;
#endif
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        MCNAPI void completeWithResult(
            ::nonstd::expected<::std::optional<::std::string>, ::Bedrock::Threading::CachedAsyncRetry> result
        );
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

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::Bedrock::Threading::AsyncPromise<
        ::nonstd::expected<::std::optional<::std::string>, ::Bedrock::Threading::CachedAsyncRetry>>::AsyncFuture>
        mFuture;
    ::std::optional<::nonstd::expected<::std::optional<::std::string>, ::Bedrock::Threading::CachedAsyncRetry>>
        mValueOnDestruct;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~AsyncPromise();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AsyncPromise() = default;

    AsyncPromise(
        ::Bedrock::Threading::AsyncPromise<
            ::nonstd::expected<::std::optional<::std::string>, ::Bedrock::Threading::CachedAsyncRetry>> const&
    );

    AsyncPromise(
        ::Bedrock::Threading::AsyncPromise<
            ::nonstd::expected<::std::optional<::std::string>, ::Bedrock::Threading::CachedAsyncRetry>>&&
    );

#if defined(LL_PLAT_S)
    ~AsyncPromise() = default;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class AsyncPromise<::nonstd::expected<::Bedrock::Http::StatusCode, ::std::error_code>> {
public:
    // AsyncPromise<nonstd::expected_lite::expected<Bedrock::Http::StatusCode, std::error_code>> inner types declare
    // clang-format off
    struct AsyncFuture;
    // clang-format on

    // AsyncPromise<nonstd::expected_lite::expected<Bedrock::Http::StatusCode, std::error_code>> inner types define
    struct AsyncFuture
    : public ::Bedrock::Threading::AsyncResultBase<::nonstd::expected<::Bedrock::Http::StatusCode, ::std::error_code>> {
    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ~AsyncFuture() /*override*/ = default;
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

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::Bedrock::Threading::AsyncPromise<
        ::nonstd::expected<::Bedrock::Http::StatusCode, ::std::error_code>>::AsyncFuture>
                                                                                        mFuture;
    ::std::optional<::nonstd::expected<::Bedrock::Http::StatusCode, ::std::error_code>> mValueOnDestruct;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI AsyncPromise(
        ::Bedrock::Threading::AsyncPromise<::nonstd::expected<::Bedrock::Http::StatusCode, ::std::error_code>>&& rhs
    );
#endif

    MCNAPI ~AsyncPromise();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AsyncPromise() = default;

    AsyncPromise(
        ::Bedrock::Threading::AsyncPromise<::nonstd::expected<::Bedrock::Http::StatusCode, ::std::error_code>> const&
    );

#if defined(LL_PLAT_A)
    AsyncPromise(
        ::Bedrock::Threading::AsyncPromise<::nonstd::expected<::Bedrock::Http::StatusCode, ::std::error_code>>&& rhs
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::Bedrock::Threading::AsyncPromise<::nonstd::expected<::Bedrock::Http::StatusCode, ::std::error_code>>&& rhs
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class AsyncPromise<::std::string> {
public:
    // AsyncPromise<std::basic_string<char, std::char_traits<char>, std::allocator<char>>> inner types declare
    // clang-format off
    struct AsyncFuture;
    // clang-format on

    // AsyncPromise<std::basic_string<char, std::char_traits<char>, std::allocator<char>>> inner types define
    struct AsyncFuture : public ::Bedrock::Threading::AsyncResultBase<::std::string> {
    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ~AsyncFuture() /*override*/ = default;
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

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::Bedrock::Threading::AsyncPromise<::std::string>::AsyncFuture> mFuture;
    ::std::optional<::std::string>                                                    mValueOnDestruct;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~AsyncPromise();

    MCNAPI ::Bedrock::Threading::AsyncPromise<::std::string>&
    operator=(::Bedrock::Threading::AsyncPromise<::std::string>&& rhs);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AsyncPromise() = default;

    AsyncPromise(::Bedrock::Threading::AsyncPromise<::std::string> const&);

    AsyncPromise(::Bedrock::Threading::AsyncPromise<::std::string>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class AsyncPromise<::std::optional<::std::string>> {
public:
    // AsyncPromise<std::optional<std::basic_string<char, std::char_traits<char>, std::allocator<char>>>> inner types
    // declare
    // clang-format off
    struct AsyncFuture;
    // clang-format on

    // AsyncPromise<std::optional<std::basic_string<char, std::char_traits<char>, std::allocator<char>>>> inner types
    // define
    struct AsyncFuture : public ::Bedrock::Threading::AsyncResultBase<::std::optional<::std::string>> {
    public:
        // virtual functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        virtual ~AsyncFuture() /*override*/ = default;
#endif
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI void completeWithResult(::std::optional<::std::string> result);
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

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::Bedrock::Threading::AsyncPromise<::std::optional<::std::string>>::AsyncFuture> mFuture;
    ::std::optional<::std::optional<::std::string>>                                                    mValueOnDestruct;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~AsyncPromise();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AsyncPromise() = default;

    AsyncPromise(::Bedrock::Threading::AsyncPromise<::std::optional<::std::string>> const&);

    AsyncPromise(::Bedrock::Threading::AsyncPromise<::std::optional<::std::string>>&&);

#if defined(LL_PLAT_S)
    ~AsyncPromise() = default;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class AsyncPromise<::std::variant<::std::monostate, ::AsyncJoinAllow, ::AsyncJoinDeny>> {
public:
    // AsyncPromise<std::variant<std::monostate, AsyncJoinAllow, AsyncJoinDeny>> inner types declare
    // clang-format off
    struct AsyncFuture;
    // clang-format on

    // AsyncPromise<std::variant<std::monostate, AsyncJoinAllow, AsyncJoinDeny>> inner types define
    struct AsyncFuture : public ::Bedrock::Threading::AsyncResultBase<
                             ::std::variant<::std::monostate, ::AsyncJoinAllow, ::AsyncJoinDeny>> {
    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ~AsyncFuture() /*override*/ = default;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void completeWithResult(::std::variant<::std::monostate, ::AsyncJoinAllow, ::AsyncJoinDeny> result);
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

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::Bedrock::Threading::AsyncPromise<
        ::std::variant<::std::monostate, ::AsyncJoinAllow, ::AsyncJoinDeny>>::AsyncFuture>
                                                                                         mFuture;
    ::std::optional<::std::variant<::std::monostate, ::AsyncJoinAllow, ::AsyncJoinDeny>> mValueOnDestruct;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AsyncPromise() = default;

    AsyncPromise(
        ::Bedrock::Threading::AsyncPromise<::std::variant<::std::monostate, ::AsyncJoinAllow, ::AsyncJoinDeny>> const&
    );

    AsyncPromise(
        ::Bedrock::Threading::AsyncPromise<::std::variant<::std::monostate, ::AsyncJoinAllow, ::AsyncJoinDeny>>&&
    );

    ~AsyncPromise() = default;
    // NOLINTEND
};

template <>
class AsyncPromise<::std::vector<::NetherNet::StunRelayServer>> {
public:
    // AsyncPromise<std::vector<NetherNet::StunRelayServer, std::allocator<NetherNet::StunRelayServer>>> inner types
    // declare
    // clang-format off
    struct AsyncFuture;
    // clang-format on

    // AsyncPromise<std::vector<NetherNet::StunRelayServer, std::allocator<NetherNet::StunRelayServer>>> inner types
    // define
    struct AsyncFuture : public ::Bedrock::Threading::AsyncResultBase<::std::vector<::NetherNet::StunRelayServer>> {
    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ~AsyncFuture() /*override*/ = default;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI void completeWithResult(::std::vector<::NetherNet::StunRelayServer> result);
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

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::Bedrock::Threading::AsyncPromise<::std::vector<::NetherNet::StunRelayServer>>::AsyncFuture>
                                                                 mFuture;
    ::std::optional<::std::vector<::NetherNet::StunRelayServer>> mValueOnDestruct;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~AsyncPromise();

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::Threading::AsyncPromise<::std::vector<::NetherNet::StunRelayServer>>&
    operator=(::Bedrock::Threading::AsyncPromise<::std::vector<::NetherNet::StunRelayServer>>&& rhs);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AsyncPromise() = default;

    AsyncPromise(::Bedrock::Threading::AsyncPromise<::std::vector<::NetherNet::StunRelayServer>> const&);

    AsyncPromise(::Bedrock::Threading::AsyncPromise<::std::vector<::NetherNet::StunRelayServer>>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class AsyncPromise<::PingedCompatibleServer> {
public:
    // AsyncPromise<PingedCompatibleServer> inner types declare
    // clang-format off
    struct AsyncFuture;
    // clang-format on

    // AsyncPromise<PingedCompatibleServer> inner types define
    struct AsyncFuture : public ::Bedrock::Threading::AsyncResultBase<::PingedCompatibleServer> {
    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ~AsyncFuture() /*override*/ = default;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void completeWithResult(::PingedCompatibleServer result);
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

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::Bedrock::Threading::AsyncPromise<::PingedCompatibleServer>::AsyncFuture> mFuture;
    ::std::optional<::PingedCompatibleServer>                                                    mValueOnDestruct;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AsyncPromise() = default;

    AsyncPromise(::Bedrock::Threading::AsyncPromise<::PingedCompatibleServer> const&);

    AsyncPromise(::Bedrock::Threading::AsyncPromise<::PingedCompatibleServer>&&);

    ~AsyncPromise() = default;
    // NOLINTEND
};

} // namespace Bedrock::Threading
