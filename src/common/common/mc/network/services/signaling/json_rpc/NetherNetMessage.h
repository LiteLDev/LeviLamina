#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/services/signaling/json_rpc/JsonRpcNotificationBase.h"

namespace JsonRpc {

struct NetherNetMessage : public ::JsonRpc::JsonRpcNotificationBase {
public:
    // NetherNetMessage inner types declare
    // clang-format off
    struct Params;
    // clang-format on

    // NetherNetMessage inner types define
    struct Params {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::TypedStorage<8, 32, ::std::string> mNetherNetId;
        ::ll::TypedStorage<8, 32, ::std::string> mMessage;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::TypedStorage<8, 64, ::JsonRpc::NetherNetMessage::Params> mParams;
    // NOLINTEND

public:
    // prevent constructor by default
    NetherNetMessage();

public:
    // member functions
    // NOLINTBEGIN
    MCAPI NetherNetMessage(::std::string netherNetId, ::std::string message);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCAPI void* $ctor(::std::string netherNetId, ::std::string message);
    // NOLINTEND
};

} // namespace JsonRpc
