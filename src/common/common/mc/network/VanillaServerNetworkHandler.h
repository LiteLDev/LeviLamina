#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/network/ServerNetworkHandler.h"
#include "mc/server/ServerInstance.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/network/GameSpecificNetEventCallback.h"

// auto generated forward declare list
// clang-format off
class NetworkIdentifier;
class ResourcePackClientResponsePacket;
class ServerInstance;
class ServerNetworkHandler;
// clang-format on

class VanillaServerNetworkHandler : public ::GameSpecificNetEventCallback {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::ServerNetworkHandler> mBedrockHandler;
    ::ServerInstance&                                     mServer;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~VanillaServerNetworkHandler() /*override*/;

    virtual void
    handle(::NetworkIdentifier const& source, ::ResourcePackClientResponsePacket const& packet) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI VanillaServerNetworkHandler(
        ::Bedrock::NotNullNonOwnerPtr<::ServerNetworkHandler> bedrockHandler,
        ::ServerInstance&                                     serverInstance
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    VanillaServerNetworkHandler(
        ::Bedrock::NotNullNonOwnerPtr<::ServerNetworkHandler> bedrockHandler,
        ::ServerInstance&                                     serverInstance
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    VanillaServerNetworkHandler& operator=(VanillaServerNetworkHandler const&);
    VanillaServerNetworkHandler();
    VanillaServerNetworkHandler(VanillaServerNetworkHandler const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::ServerNetworkHandler> bedrockHandler,
        ::ServerInstance&                                     serverInstance
    );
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
    MCNAPI void $handle(::NetworkIdentifier const& source, ::ResourcePackClientResponsePacket const& packet);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
