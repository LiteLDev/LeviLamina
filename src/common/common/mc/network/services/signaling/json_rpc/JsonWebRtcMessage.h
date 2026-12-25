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
        ::std::string mInnerMessage;
        ::std::string mToPlayerId;
        ::std::string mInnerId;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI Params(::JsonRpc::JsonWebRtcMessage::Params const&);

        MCNAPI ~Params();

#if !defined(LL_PLAT_A)
        MCNAPI ::JsonRpc::JsonWebRtcMessage::Params& operator=(::JsonRpc::JsonWebRtcMessage::Params const&);

        MCNAPI ::JsonRpc::JsonWebRtcMessage::Params& operator=(::JsonRpc::JsonWebRtcMessage::Params&&);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        Params& operator=(Params const&);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
        MCNAPI void* $constructor(::JsonRpc::JsonWebRtcMessage::Params const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::JsonRpc::JsonWebRtcMessage::Params mParams;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) JsonWebRtcMessage(::std::string const& toPlayerId, ::std::string const& innerMessage);

#if defined(LL_PLAT_A)
    MCNAPI ~JsonWebRtcMessage();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonWebRtcMessage();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::std::string const& toPlayerId, ::std::string const& innerMessage);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace JsonRpc
