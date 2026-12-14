#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/debugger/script_debugger_messages/INetworkPayload.h"
#include "mc/scripting/debugger/script_debugger_messages/NetworkPayload.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

namespace ScriptDebuggerMessages {

struct DiagnosticsSetActiveMessage
: public ::ScriptDebuggerMessages::NetworkPayload<::ScriptDebuggerMessages::DiagnosticsSetActiveMessage> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk710a24;
    ::ll::UntypedStorage<8, 24>                    mUnk12d836;
    ::ll::UntypedStorage<1, 1>                     mUnk496900;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DiagnosticsSetActiveMessage() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI DiagnosticsSetActiveMessage(::ScriptDebuggerMessages::DiagnosticsSetActiveMessage const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DiagnosticsSetActiveMessage& operator=(DiagnosticsSetActiveMessage const&);
    DiagnosticsSetActiveMessage();
#endif

#if defined(LL_PLAT_A)
    DiagnosticsSetActiveMessage& operator=(DiagnosticsSetActiveMessage const&);
    DiagnosticsSetActiveMessage();
    DiagnosticsSetActiveMessage(DiagnosticsSetActiveMessage const&);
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
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& msPayloadType();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ScriptDebuggerMessages::DiagnosticsSetActiveMessage const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace ScriptDebuggerMessages
