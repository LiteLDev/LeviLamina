#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/websockets/RakWebSocket.h"

// auto generated forward declare list
// clang-format off
class TcpProxy;
// clang-format on

class RakWebSocketClient : public ::RakWebSocket {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void _updateState() /*override*/;

    virtual uint _genMaskingKey() const /*override*/;

    virtual ~RakWebSocketClient() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit RakWebSocketClient(::std::unique_ptr<::TcpProxy> proxy);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit RakWebSocketClient(::std::unique_ptr<::TcpProxy> proxy);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RakWebSocketClient();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::unique_ptr<::TcpProxy> proxy);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $_updateState();

    MCNAPI uint $_genMaskingKey() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
