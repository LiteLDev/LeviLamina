#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/http/StatusCode.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Http { class HeaderCollection; }
namespace Bedrock::Http::Internal { struct WebSocketCallbackContext; }
namespace Bedrock::Threading { template <typename T0> class Async; }
namespace Bedrock::Threading { template <typename T0> class AsyncPromise; }
struct HC_WEBSOCKET_OBSERVER;
// clang-format on

namespace Bedrock::Http {

class WebSocket : public ::std::enable_shared_from_this<::Bedrock::Http::WebSocket> {
public:
    // WebSocket inner types define
    using AsyncConnectPromise =
        ::Bedrock::Threading::AsyncPromise<::nonstd::expected<::Bedrock::Http::StatusCode, ::std::error_code>>;

    using AsyncPromise = ::Bedrock::Threading::AsyncPromise<::std::error_code>;

    using ConnectResult = ::nonstd::expected<::Bedrock::Http::StatusCode, ::std::error_code>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>                                      mUnk5f3508;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnkb573ae;
    ::ll::UntypedStorage<8, 8>                                       mUnk56c2a9;
    ::ll::UntypedStorage<8, 8>                                       mUnk86de48;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WebSocket();

    virtual ::Bedrock::Threading::Async<::std::error_code> send(::std::string const& message) const;

    virtual void onMessage(::std::string_view message);

#if !defined(LL_PLAT_A)
    virtual void onBinaryMessage(::gsl::span<uchar const>);
#endif

#if defined(LL_PLAT_A)
    virtual void onBinaryMessage(::gsl::span<uchar const>);
#endif

    virtual void onClose(uint status);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI WebSocket();
#endif

    MCNAPI ::Bedrock::Threading::Async<::nonstd::expected<::Bedrock::Http::StatusCode, ::std::error_code>>
    connect(::std::string const& uri, ::Bedrock::Http::HeaderCollection const& headers);

#if defined(LL_PLAT_A)
    MCNAPI bool isConnected() const;

    MCNAPI void setPingInterval(::std::chrono::seconds interval);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    WebSocket() = default;
#endif

    WebSocket(::Bedrock::Http::WebSocket const&) = default;

    WebSocket(::Bedrock::Http::WebSocket&&) = default;

    ::Bedrock::Http::WebSocket& operator=(::Bedrock::Http::WebSocket const&) = default;

    ::Bedrock::Http::WebSocket& operator=(::Bedrock::Http::WebSocket&&) = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void _deallocateSocketAsync(
        ::HC_WEBSOCKET_OBSERVER*                                               handle,
        ::std::shared_ptr<::Bedrock::Http::Internal::WebSocketCallbackContext> callbackContext
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Bedrock::Threading::Async<::std::error_code> $send(::std::string const& message) const;

    MCNAPI void $onMessage(::std::string_view message);

#if !defined(LL_PLAT_A)
    MCNAPI void $onBinaryMessage(::gsl::span<uchar const>);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $onBinaryMessage(::gsl::span<uchar const>);
#endif

    MCNAPI void $onClose(uint status);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Bedrock::Http
