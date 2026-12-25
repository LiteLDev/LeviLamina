#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/lib_http_client/HCWebSocketCloseStatus.h"

// auto generated forward declare list
// clang-format off
struct HC_PERFORM_ENV;
struct HC_WEBSOCKET_OBSERVER;
struct XAsyncBlock;
// clang-format on

namespace Bedrock::Http {

class WebSocketInterface : public ::Bedrock::ImplBase<::Bedrock::Http::WebSocketInterface> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WebSocketInterface() = default;

    virtual LL_PLATVAL_CA(HRESULT, int) connect(
        char const*,
        char const*,
        ::gsl::not_null<::HC_WEBSOCKET_OBSERVER*>,
        ::gsl::not_null<::XAsyncBlock*>,
        ::HC_PERFORM_ENV*
    ) = 0;

    virtual LL_PLATVAL_CA(
        HRESULT,
        int
    ) sendMessage(::gsl::not_null<::HC_WEBSOCKET_OBSERVER*>, ::std::string_view, ::gsl::not_null<::XAsyncBlock*>) = 0;

#if !defined(LL_PLAT_A)
    virtual HRESULT sendBinaryMessage(
        ::gsl::not_null<::HC_WEBSOCKET_OBSERVER*>,
        ::gsl::span<uchar const>,
        ::gsl::not_null<::XAsyncBlock*>
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual int sendBinaryMessage(
        ::gsl::not_null<::HC_WEBSOCKET_OBSERVER*>,
        ::gsl::span<uchar const>,
        ::gsl::not_null<::XAsyncBlock*>
    ) = 0;
#endif

    virtual LL_PLATVAL_CA(HRESULT, int) disconnect(
        ::gsl::not_null<::HC_WEBSOCKET_OBSERVER*>,
        ::HCWebSocketCloseStatus
    ) = 0;
    // NOLINTEND
};

} // namespace Bedrock::Http
