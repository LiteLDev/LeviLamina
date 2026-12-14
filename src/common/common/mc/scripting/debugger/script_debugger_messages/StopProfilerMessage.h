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

struct StopProfilerMessage
: public ::ScriptDebuggerMessages::NetworkPayload<::ScriptDebuggerMessages::StopProfilerMessage> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkf45f2c;
    ::ll::UntypedStorage<8, 16>                    mUnk910a95;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk780729;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~StopProfilerMessage() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI StopProfilerMessage(::ScriptDebuggerMessages::StopProfilerMessage const&);

    MCNAPI ::ScriptDebuggerMessages::StopProfilerMessage& operator=(::ScriptDebuggerMessages::StopProfilerMessage&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    StopProfilerMessage& operator=(StopProfilerMessage const&);
    StopProfilerMessage();
#endif

#if defined(LL_PLAT_A)
    StopProfilerMessage& operator=(StopProfilerMessage const&);
    StopProfilerMessage();
    StopProfilerMessage(StopProfilerMessage const&);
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
    MCNAPI void* $constructor(::ScriptDebuggerMessages::StopProfilerMessage const&);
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
