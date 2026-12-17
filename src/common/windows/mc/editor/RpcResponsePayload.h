#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Network {

class RpcResponsePayload : public ::Editor::Network::NetworkPayload<::Editor::Network::RpcResponsePayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk30fee5;
    ::ll::UntypedStorage<8, 32> mUnk38ed8a;
    ::ll::UntypedStorage<1, 1>  mUnka423b4;
    ::ll::UntypedStorage<8, 32> mUnk74c125;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RpcResponsePayload() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RpcResponsePayload() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RpcResponsePayload& operator=(RpcResponsePayload const&);
    RpcResponsePayload(RpcResponsePayload const&);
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
