#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/http/StatusCode.h"
#include "mc/deps/core/http/WebSocket.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Http { class HeaderCollection; }
namespace Bedrock::Http { class RetryPolicy; }
namespace Bedrock::Http { struct Url; }
namespace Bedrock::Threading { template <typename T0> class Async; }
namespace Bedrock::Threading { template <typename T0> class AsyncPromise; }
// clang-format on

namespace Bedrock::Http {

class PersistentWebSocket : public ::Bedrock::Http::WebSocket {
public:
    // PersistentWebSocket inner types define
    using OptionalPromise = ::std::optional<
        ::Bedrock::Threading::AsyncPromise<::nonstd::expected<::Bedrock::Http::StatusCode, ::std::error_code>>>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                      mUnk9d400c;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(136, 96)> mUnkba65c4;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PersistentWebSocket() /*override*/;

    virtual bool shouldReconnect() const;

    virtual ::Bedrock::Threading::Async<::Bedrock::Http::Url> getUrl() = 0;

    virtual ::Bedrock::Threading::Async<::Bedrock::Http::HeaderCollection> getHeaders();

    virtual ::Bedrock::Http::RetryPolicy getReconnectPolicy();

    virtual void onConnect();

    virtual void onDisconnect(bool, uint);

    virtual void onClose(uint status) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PersistentWebSocket();

    MCNAPI void _onConnect(
        ::nonstd::expected<::Bedrock::Http::StatusCode, ::std::error_code> result,
        ::Bedrock::Http::RetryPolicy&&                                     retry
    );

    MCNAPI void _reconnect(
        ::nonstd::expected<::Bedrock::Http::StatusCode, ::std::error_code> lastResult,
        ::Bedrock::Http::RetryPolicy&&                                     retry
    );

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::Threading::Async<::nonstd::expected<::Bedrock::Http::StatusCode, ::std::error_code>> connect();
#endif

    MCNAPI ::Bedrock::Threading::Async<::nonstd::expected<::Bedrock::Http::StatusCode, ::std::error_code>>
    connectWithRetry(::Bedrock::Http::RetryPolicy&& retry);

    MCNAPI void disconnect();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PersistentWebSocket& operator=(PersistentWebSocket const&);
    PersistentWebSocket(PersistentWebSocket const&);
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
    MCNAPI bool $shouldReconnect() const;

    MCNAPI ::Bedrock::Threading::Async<::Bedrock::Http::HeaderCollection> $getHeaders();

    MCNAPI ::Bedrock::Http::RetryPolicy $getReconnectPolicy();

    MCNAPI void $onConnect();

    MCNAPI void $onDisconnect(bool, uint);

    MCNAPI void $onClose(uint status);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Bedrock::Http
