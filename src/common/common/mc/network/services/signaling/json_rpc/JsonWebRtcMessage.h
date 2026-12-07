#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/services/signaling/json_rpc/JsonRpcRequestBase.h"

namespace JsonRpc {

class JsonWebRtcMessage : public ::JsonRpc::JsonRpcRequestBase {
public:
    // JsonWebRtcMessage inner types declare
    // clang-format off
    struct Params;
    // clang-format on

    // JsonWebRtcMessage inner types define
    struct Params {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::TypedStorage<8, 32, ::std::string> mInnerMessage;
        ::ll::TypedStorage<8, 32, ::std::string> mToPlayerId;
        ::ll::TypedStorage<8, 32, ::std::string> mInnerId;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::TypedStorage<8, 96, ::JsonRpc::JsonWebRtcMessage::Params> mParams;
    // NOLINTEND

public:
    // prevent constructor by default
    JsonWebRtcMessage();

public:
    // member functions
    // NOLINTBEGIN
    MCAPI JsonWebRtcMessage(::std::string const& toPlayerId, ::std::string const& innerMessage);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCAPI void* $ctor(::std::string const& toPlayerId, ::std::string const& innerMessage);
    // NOLINTEND
};

} // namespace JsonRpc
