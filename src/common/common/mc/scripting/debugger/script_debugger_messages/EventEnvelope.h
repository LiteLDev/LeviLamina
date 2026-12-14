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
class EventEnvelope {};

template <>
class EventEnvelope<::ScriptDebuggerMessages::ProfilerCapture>
: public ::ScriptDebuggerMessages::NetworkPayload<::ScriptDebuggerMessages::ProfilerCapture> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk6801a6;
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

template <>
class EventEnvelope<::ScriptDebuggerMessages::ScriptDebuggerDiagnosticsPayload>
: public ::ScriptDebuggerMessages::NetworkPayload<::ScriptDebuggerMessages::ScriptDebuggerDiagnosticsPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkbf6d88;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~EventEnvelope() /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ~EventEnvelope() /*override*/ = default;
#endif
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

template <>
class EventEnvelope<::ScriptDebuggerMessages::ScriptDiagnosticsSchemaPayload>
: public ::ScriptDebuggerMessages::NetworkPayload<::ScriptDebuggerMessages::ScriptDiagnosticsSchemaPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk23574b;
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

template <>
class EventEnvelope<::ScriptDebuggerMessages::NotificationEvent>
: public ::ScriptDebuggerMessages::NetworkPayload<::ScriptDebuggerMessages::NotificationEvent> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk2803f6;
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

template <>
class EventEnvelope<::ScriptDebuggerMessages::PrintEvent>
: public ::ScriptDebuggerMessages::NetworkPayload<::ScriptDebuggerMessages::PrintEvent> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk4412be;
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

template <>
class EventEnvelope<::ScriptDebuggerMessages::ProtocolEvent>
: public ::ScriptDebuggerMessages::NetworkPayload<::ScriptDebuggerMessages::ProtocolEvent> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk9afcdd;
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
