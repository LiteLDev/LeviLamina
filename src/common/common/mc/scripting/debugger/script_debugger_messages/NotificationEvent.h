#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/debugger/script_debugger_messages/EventEnvelope.h"
#if defined(LL_PLAT_A)
#include "mc/scripting/debugger/script_debugger_messages/INetworkPayload.h"
#include "mc/scripting/debugger/script_debugger_messages/NetworkPayload.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

namespace ScriptDebuggerMessages {

struct NotificationEvent : public ::ScriptDebuggerMessages::EventEnvelope<::ScriptDebuggerMessages::NotificationEvent> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkd60414;
    ::ll::UntypedStorage<4, 4>                     mUnk2c00c3;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnka90069;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~NotificationEvent() /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ~NotificationEvent() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI NotificationEvent(::ScriptDebuggerMessages::NotificationEvent const&);

    MCNAPI ::ScriptDebuggerMessages::NotificationEvent& operator=(::ScriptDebuggerMessages::NotificationEvent const&);

    MCNAPI ::ScriptDebuggerMessages::NotificationEvent& operator=(::ScriptDebuggerMessages::NotificationEvent&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    NotificationEvent() = default;

    NotificationEvent(int, ::std::string);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    NotificationEvent& operator=(NotificationEvent const&);
    NotificationEvent(NotificationEvent const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ScriptDebuggerMessages::NotificationEvent const&);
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
