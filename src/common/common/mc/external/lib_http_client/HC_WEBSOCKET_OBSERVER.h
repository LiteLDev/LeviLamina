#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_S)
#include "mc/external/lib_http_client/HCWebSocketCloseStatus.h"
#endif

struct HC_WEBSOCKET_OBSERVER {
public:
    // member variables
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    ::ll::UntypedStorage<8, 16> mUnk9a4cc1;
    ::ll::UntypedStorage<4, 4>  mUnk9404d6;
    ::ll::UntypedStorage<8, 8>  mUnk13a506;
    ::ll::UntypedStorage<8, 8>  mUnk9f39de;
    ::ll::UntypedStorage<8, 8>  mUnk7fde12;
    ::ll::UntypedStorage<8, 8>  mUnk9bd026;
    ::ll::UntypedStorage<8, 8>  mUnk2e3ecb;
    ::ll::UntypedStorage<4, 4>  mUnk5aea0d;
#endif
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~HC_WEBSOCKET_OBSERVER();
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI int AddRef();

    MCNAPI int Release();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    HC_WEBSOCKET_OBSERVER& operator=(HC_WEBSOCKET_OBSERVER const&);
    HC_WEBSOCKET_OBSERVER();
    HC_WEBSOCKET_OBSERVER(HC_WEBSOCKET_OBSERVER const&);
#endif

#if !defined(LL_PLAT_S)
    HC_WEBSOCKET_OBSERVER();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI static void BinaryMessageFragmentFunc(::HC_WEBSOCKET_OBSERVER*, uchar const*, uint, bool, void*);

    MCNAPI static void BinaryMessageFunc(::HC_WEBSOCKET_OBSERVER*, uchar const*, uint, void*);

    MCNAPI static void CloseFunc(::HC_WEBSOCKET_OBSERVER*, ::HCWebSocketCloseStatus, void*);

    MCNAPI static void MessageFunc(::HC_WEBSOCKET_OBSERVER*, char const*, void*);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
