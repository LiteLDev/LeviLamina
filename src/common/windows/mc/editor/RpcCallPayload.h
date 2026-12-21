#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Network {

class RpcCallPayload : public ::Editor::Network::NetworkPayload<::Editor::Network::RpcCallPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnke48eca;
    ::ll::UntypedStorage<8, 32> mUnk85477a;
    ::ll::UntypedStorage<8, 8>  mUnk845ebb;
    ::ll::UntypedStorage<8, 32> mUnkdb9eda;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RpcCallPayload() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Editor::Network::RpcCallPayload& operator=(::Editor::Network::RpcCallPayload const&);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RpcCallPayload() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RpcCallPayload(RpcCallPayload const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::Network
