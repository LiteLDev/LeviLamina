#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/debugger/script_debugger_messages/INetworkPayload.h"
#include "mc/scripting/debugger/script_debugger_messages/NetworkPayload.h"
#include "mc/scripting/debugger/script_debugger_messages/ResponseEnvelope.h"

// auto generated forward declare list
// clang-format off
namespace cereal { class DynamicValue; }
#if !defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

namespace ScriptDebuggerMessages {

struct DebuggeeResponse
: public ::ScriptDebuggerMessages::ResponseEnvelope<::ScriptDebuggerMessages::DebuggeeResponse> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                     mUnk35e350;
    ::ll::UntypedStorage<1, 1>                     mUnkeda63a;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb4539e;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 56)> mUnkff05d9;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DebuggeeResponse() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI DebuggeeResponse(
        int                                     requestSeq,
        bool                                    success,
        ::std::string_view                      responseMessage,
        ::std::optional<::cereal::DynamicValue> args
    );

    MCNAPI DebuggeeResponse(::ScriptDebuggerMessages::DebuggeeResponse const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DebuggeeResponse() = default;

#if defined(LL_PLAT_A)
    DebuggeeResponse(
        int                                     requestSeq,
        bool                                    success,
        ::std::string_view                      responseMessage,
        ::std::optional<::cereal::DynamicValue> args
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DebuggeeResponse& operator=(DebuggeeResponse const&);
#endif

#if defined(LL_PLAT_A)
    DebuggeeResponse& operator=(DebuggeeResponse const&);
    DebuggeeResponse(DebuggeeResponse const&);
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
    MCNAPI void* $constructor(
        int                                     requestSeq,
        bool                                    success,
        ::std::string_view                      responseMessage,
        ::std::optional<::cereal::DynamicValue> args
    );

    MCNAPI void* $constructor(::ScriptDebuggerMessages::DebuggeeResponse const&);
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
