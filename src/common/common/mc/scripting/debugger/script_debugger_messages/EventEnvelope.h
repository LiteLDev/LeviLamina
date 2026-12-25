#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/debugger/script_debugger_messages/INetworkPayload.h"
#include "mc/scripting/debugger/script_debugger_messages/NetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace ScriptDebuggerMessages { class ProfilerCapture; }
namespace ScriptDebuggerMessages { class ScriptDebuggerDiagnosticsPayload; }
namespace ScriptDebuggerMessages { class ScriptDiagnosticsSchemaPayload; }
namespace ScriptDebuggerMessages { struct NotificationEvent; }
namespace ScriptDebuggerMessages { struct PrintEvent; }
namespace ScriptDebuggerMessages { struct ProtocolEvent; }
// clang-format on

namespace ScriptDebuggerMessages {

template <typename T0>
class EventEnvelope : public ::ScriptDebuggerMessages::NetworkPayload<T0> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnke9ca58;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EventEnvelope() /*override*/ = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EventEnvelope& operator=(EventEnvelope const&);

    EventEnvelope();

    EventEnvelope(EventEnvelope const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& msPayloadType();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace ScriptDebuggerMessages
