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

struct ProtocolResponse : public ::ScriptDebuggerMessages::NetworkPayload<::ScriptDebuggerMessages::ProtocolResponse> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfa5850;
    ::ll::UntypedStorage<4, 4>                     mUnkac249b;
    ::ll::UntypedStorage<8, 24>                    mUnkc55708;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk93e4c9;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ProtocolResponse() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::ScriptDebuggerMessages::ProtocolResponse& operator=(::ScriptDebuggerMessages::ProtocolResponse const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ProtocolResponse();
    ProtocolResponse(ProtocolResponse const&);
#endif

#if defined(LL_PLAT_A)
    ProtocolResponse& operator=(ProtocolResponse const&);
    ProtocolResponse();
    ProtocolResponse(ProtocolResponse const&);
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
