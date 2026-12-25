#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/debugger/script_debugger_messages/INetworkPayload.h"
#include "mc/scripting/debugger/script_debugger_messages/NetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace ScriptDebuggerMessages { struct DebuggeeResponse; }
// clang-format on

namespace ScriptDebuggerMessages {

template <typename T0>
struct ResponseEnvelope {};

template <>
struct ResponseEnvelope<::ScriptDebuggerMessages::DebuggeeResponse>
: public ::ScriptDebuggerMessages::NetworkPayload<::ScriptDebuggerMessages::DebuggeeResponse> {
public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& msPayloadType();
#endif
    // NOLINTEND
};

} // namespace ScriptDebuggerMessages
