#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/websockets/CloseStatusCode.h"
#include "mc/websockets/OpCode.h"
#include "mc/websockets/WSConnectionResult.h"

// auto generated forward declare list
// clang-format off
class RakWebSocketDataFrame;
class TcpProxy;
namespace RakNet { class BitStream; }
// clang-format on

class RakWebSocket {
public:
    // RakWebSocket inner types define
    enum class ConnectionState : int {
        CS_NONE                 = 0,
        CS_CLOSE_HANDSHAKE      = 1,
        CS_STARTING             = 2,
        CS_CONNECTING           = 3,
        CS_OPEN_HANDSHAKE_INIT  = 4,
        CS_OPEN_HANDSHAKE_AWAIT = 5,
        CS_OPEN_AND_PROCESSING  = 6,
    };

    enum class PacketDirection : LL_PLATVAL_CA(int, uint){
        INWARD   = 1,
        OUTWARD  = 2,
        BOTHWAYS = 3,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                                         mUnk8aa295;
    ::ll::UntypedStorage<8, 136>                                       mUnk4ee207;
    ::ll::UntypedStorage<8, 288>                                       mUnk1dbb0d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                     mUnk80a637;
    ::ll::UntypedStorage<2, 2>                                         mUnkad17b2;
    ::ll::UntypedStorage<1, 1>                                         mUnk21496a;
    ::ll::UntypedStorage<4, 4>                                         mUnk214e73;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(104, 96)> mUnka5b9ad;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                     mUnk56d917;
    ::ll::UntypedStorage<1, 1>                                         mUnkecfccb;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)>  mUnke59663;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)>  mUnk51fd29;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)>  mUnk8bf3be;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                     mUnka0e024;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                     mUnk8c8a7d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                     mUnk1d6b7c;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                     mUnk85a3da;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                     mUnk9b658d;
    ::ll::UntypedStorage<2, 2>                                         mUnk1801f8;
    ::ll::UntypedStorage<1, 1>                                         mUnk67328e;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                     mUnk6b53fe;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                     mUnkd34976;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                     mUnk16cc77;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 112)>                   mUnkbd8c38;
    ::ll::UntypedStorage<8, 8>                                         mUnkeba024;
    ::ll::UntypedStorage<8, 24>                                        mUnk112fd9;
    ::ll::UntypedStorage<4, 4>                                         mUnk93b728;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RakWebSocket();

    virtual ::WSConnectionResult connect(::std::string const& uri, ::std::vector<::std::string> const& subProtocols);

    virtual ::WSConnectionResult connect(::std::string const& uri);

    virtual bool isReady() const;

    virtual void setOnMessageReceivedHandler(::std::function<void(::RakWebSocketDataFrame const&)> const& handler);

    virtual void setOnCloseHandler(::std::function<void(::CloseStatusCode, ::std::string const&)> const& handler);

    virtual void setOnConnectedHandler(::std::function<void(::std::string const&)> const& handler);

    virtual void tick();

    virtual void _updateState() = 0;

    virtual uint _genMaskingKey() const = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RakWebSocket(::std::unique_ptr<::TcpProxy> proxy, bool isServer);
#endif

    MCNAPI void _close(::CloseStatusCode code);

    MCNAPI void _fail(::std::string const& error, ::CloseStatusCode code);

#if !defined(LL_PLAT_A)
    MCNAPI void _processDataFrames(::RakNet::BitStream& newIncoming);
#endif

    MCNAPI bool
    _processPacket(::std::function<void(::RakNet::BitStream&)> const& processStep, bool acceptNewConnection);

    MCNAPI void _reset();

    MCNAPI bool _sendCloseFrame(::CloseStatusCode code, ::std::string const& reason);

    MCNAPI bool _sendNonControlFrame(uchar const* payload, uint64 size, ::OpCode opCode);

    MCNAPI bool _sendTextFrame(::std::string const& text);

#if defined(LL_PLAT_A)
    MCNAPI void
    _splitWebSocketURI(::std::string const& uri, ::std::string& scheme, ::std::string& host, ::std::string& path);

    MCNAPI void _subProcessHttpResponse(::RakNet::BitStream& newIncoming);

    MCNAPI bool _validateWebSocketURI();

    MCNAPI void close(bool force, bool notifyHandler);

    MCNAPI ::std::string getUri() const;

    MCNAPI bool isDisconnected() const;

    MCNAPI bool send(::std::string const& message);

    MCNAPI bool sendBinary(uchar const* data, uint64 size);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RakWebSocket(::std::unique_ptr<::TcpProxy> proxy, bool isServer);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RakWebSocket& operator=(RakWebSocket const&);
    RakWebSocket();
    RakWebSocket(RakWebSocket const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string _generateBase64SHA1Key(::std::string const& key);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::unique_ptr<::TcpProxy> proxy, bool isServer);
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
    MCNAPI ::WSConnectionResult $connect(::std::string const& uri, ::std::vector<::std::string> const& subProtocols);

    MCNAPI ::WSConnectionResult $connect(::std::string const& uri);

    MCNAPI bool $isReady() const;

    MCNAPI void $setOnMessageReceivedHandler(::std::function<void(::RakWebSocketDataFrame const&)> const& handler);

    MCNAPI void $setOnCloseHandler(::std::function<void(::CloseStatusCode, ::std::string const&)> const& handler);

    MCNAPI void $setOnConnectedHandler(::std::function<void(::std::string const&)> const& handler);

    MCNAPI void $tick();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
