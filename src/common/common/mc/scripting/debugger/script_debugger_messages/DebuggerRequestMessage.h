#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/scripting/debugger/script_debugger_messages/INetworkPayload.h"
#endif
#include "mc/scripting/debugger/script_debugger_messages/NetworkPayload.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

namespace ScriptDebuggerMessages {

struct DebuggerRequestMessage
: public ::ScriptDebuggerMessages::NetworkPayload<::ScriptDebuggerMessages::DebuggerRequestMessage> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk7f22ac;
    ::ll::UntypedStorage<4, 4>                     mUnkfc5d8c;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkc96b68;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 56)> mUnk564686;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~DebuggerRequestMessage() /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ~DebuggerRequestMessage() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI DebuggerRequestMessage(::ScriptDebuggerMessages::DebuggerRequestMessage const&);

#if !defined(LL_PLAT_A)
    MCNAPI ::ScriptDebuggerMessages::DebuggerRequestMessage&
    operator=(::ScriptDebuggerMessages::DebuggerRequestMessage&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DebuggerRequestMessage& operator=(DebuggerRequestMessage const&);
    DebuggerRequestMessage();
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
    MCNAPI void* $constructor(::ScriptDebuggerMessages::DebuggerRequestMessage const&);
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
