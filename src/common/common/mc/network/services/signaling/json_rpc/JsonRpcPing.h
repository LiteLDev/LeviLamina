#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/services/signaling/json_rpc/JsonRpcNotificationBase.h"

namespace JsonRpc {

class JsonRpcPing : public ::JsonRpc::JsonRpcNotificationBase {
public:
    // JsonRpcPing inner types declare
    // clang-format off
    struct Params;
    // clang-format on

    // JsonRpcPing inner types define
    struct Params {};

public:
    // member variables
    // NOLINTBEGIN
    ::ll::TypedStorage<1, 1, ::JsonRpc::JsonRpcPing::Params> mParams;
    // NOLINTEND
};

} // namespace JsonRpc
