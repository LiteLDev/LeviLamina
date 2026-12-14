#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/json/Value.h"
#include "mc/network/packet/AgentActionType.h"

struct AgentActionEventPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::AgentActionType mAction;
    ::std::string     mRequestId;
    ::Json::Value     mResponse;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI AgentActionEventPacketPayload();

    MCNAPI AgentActionEventPacketPayload(
        ::std::string const& requestId,
        ::AgentActionType    action,
        ::Json::Value const& response
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~AgentActionEventPacketPayload();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    AgentActionEventPacketPayload() = default;

    AgentActionEventPacketPayload(
        ::std::string const& requestId,
        ::AgentActionType    action,
        ::Json::Value const& response
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::std::string const& requestId, ::AgentActionType action, ::Json::Value const& response);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
