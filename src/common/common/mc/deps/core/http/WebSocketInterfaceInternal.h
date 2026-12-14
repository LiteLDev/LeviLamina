#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/http/WebSocketInterface.h"
#include "mc/external/lib_http_client/HCWebSocketCloseStatus.h"

// auto generated forward declare list
// clang-format off
struct HC_PERFORM_ENV;
struct HC_WEBSOCKET_OBSERVER;
struct XAsyncBlock;
// clang-format on

namespace Bedrock::Http {

class WebSocketInterfaceInternal : public ::Bedrock::Http::WebSocketInterface {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~WebSocketInterfaceInternal() /*override*/ = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~WebSocketInterfaceInternal() /*override*/;
#endif

    virtual LL_PLATVAL_CA(HRESULT, int) connect(
        char const*,
        char const*,
        ::gsl::not_null<::HC_WEBSOCKET_OBSERVER*>,
        ::gsl::not_null<::XAsyncBlock*>,
        ::HC_PERFORM_ENV*
    ) /*override*/;

    virtual LL_PLATVAL_CA(HRESULT, int) sendMessage(
        ::gsl::not_null<::HC_WEBSOCKET_OBSERVER*>,
        ::std::string_view,
        ::gsl::not_null<::XAsyncBlock*>
    ) /*override*/;

#if !defined(LL_PLAT_A)
    virtual HRESULT sendBinaryMessage(
        ::gsl::not_null<::HC_WEBSOCKET_OBSERVER*>,
        ::gsl::span<uchar const>,
        ::gsl::not_null<::XAsyncBlock*>
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual int sendBinaryMessage(
        ::gsl::not_null<::HC_WEBSOCKET_OBSERVER*>,
        ::gsl::span<uchar const>,
        ::gsl::not_null<::XAsyncBlock*>
    ) /*override*/;
#endif

    virtual LL_PLATVAL_CA(HRESULT, int) disconnect(
        ::gsl::not_null<::HC_WEBSOCKET_OBSERVER*>,
        ::HCWebSocketCloseStatus
    ) /*override*/;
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
    MCNAPI LL_PLATVAL_CA(HRESULT, int) $connect(
        char const*,
        char const*,
        ::gsl::not_null<::HC_WEBSOCKET_OBSERVER*>,
        ::gsl::not_null<::XAsyncBlock*>,
        ::HC_PERFORM_ENV*
    );

    MCNAPI LL_PLATVAL_CA(
        HRESULT,
        int
    ) $sendMessage(::gsl::not_null<::HC_WEBSOCKET_OBSERVER*>, ::std::string_view, ::gsl::not_null<::XAsyncBlock*>);

#if !defined(LL_PLAT_A)
    MCNAPI HRESULT $sendBinaryMessage(
        ::gsl::not_null<::HC_WEBSOCKET_OBSERVER*>,
        ::gsl::span<uchar const>,
        ::gsl::not_null<::XAsyncBlock*>
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI int $sendBinaryMessage(
        ::gsl::not_null<::HC_WEBSOCKET_OBSERVER*>,
        ::gsl::span<uchar const>,
        ::gsl::not_null<::XAsyncBlock*>
    );
#endif

    MCNAPI LL_PLATVAL_CA(HRESULT, int) $disconnect(::gsl::not_null<::HC_WEBSOCKET_OBSERVER*>, ::HCWebSocketCloseStatus);
    // NOLINTEND
};

} // namespace Bedrock::Http
