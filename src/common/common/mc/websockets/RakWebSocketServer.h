#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/websockets/RakWebSocket.h"

// auto generated forward declare list
// clang-format off
class TcpProxy;
// clang-format on

class RakWebSocketServer : public ::RakWebSocket {
public:
    // RakWebSocketServer inner types declare
    // clang-format off
    struct WebsocketServerMetaDataPayload;
    // clang-format on

    // RakWebSocketServer inner types define
    struct WebsocketServerMetaDataPayload {
    public:
        // WebsocketServerMetaDataPayload inner types define
        enum class MetaDataPayloadType : int {
            Unknown   = -1,
            Text_Html = 0,
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk9a8cbb;
        ::ll::UntypedStorage<4, 4>                     mUnk23fea0;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        WebsocketServerMetaDataPayload() = default;

        WebsocketServerMetaDataPayload(
            ::std::string,
            ::RakWebSocketServer::WebsocketServerMetaDataPayload::MetaDataPayloadType
        );

        WebsocketServerMetaDataPayload(::RakWebSocketServer::WebsocketServerMetaDataPayload&&) = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        WebsocketServerMetaDataPayload& operator=(WebsocketServerMetaDataPayload const&);
        WebsocketServerMetaDataPayload(WebsocketServerMetaDataPayload const&);
#endif

#if defined(LL_PLAT_A)
        WebsocketServerMetaDataPayload& operator=(WebsocketServerMetaDataPayload const&);
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk61d529;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isReady() const /*override*/;

    virtual void tick() /*override*/;

    virtual void _updateState() /*override*/;

    virtual uint _genMaskingKey() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RakWebSocketServer(::std::unique_ptr<::TcpProxy>, ::RakWebSocketServer::WebsocketServerMetaDataPayload);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RakWebSocketServer& operator=(RakWebSocketServer const&);
    RakWebSocketServer();
    RakWebSocketServer(RakWebSocketServer const&);
    // NOLINTEND
};
