#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/debugger/script_debugger_messages/EventEnvelope.h"
#include "mc/scripting/debugger/script_debugger_messages/INetworkPayload.h"
#include "mc/scripting/debugger/script_debugger_messages/NetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct ModuleDescriptor; }
#if !defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

namespace ScriptDebuggerMessages {

struct ProtocolEvent : public ::ScriptDebuggerMessages::EventEnvelope<::ScriptDebuggerMessages::ProtocolEvent> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk39b2d6;
    ::ll::UntypedStorage<8, 24> mUnk7abbfa;
    ::ll::UntypedStorage<1, 1>  mUnk32b407;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ProtocolEvent() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ProtocolEvent(::std::vector<::Scripting::ModuleDescriptor>&& pluginDescriptors, bool requirePasscode);

    MCNAPI ProtocolEvent(::ScriptDebuggerMessages::ProtocolEvent const&);

    MCNAPI ::ScriptDebuggerMessages::ProtocolEvent& operator=(::ScriptDebuggerMessages::ProtocolEvent&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ProtocolEvent() = default;

#if defined(LL_PLAT_A)
    ProtocolEvent(::std::vector<::Scripting::ModuleDescriptor>&& pluginDescriptors, bool requirePasscode);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ProtocolEvent& operator=(ProtocolEvent const&);
#endif

#if defined(LL_PLAT_A)
    ProtocolEvent& operator=(ProtocolEvent const&);
    ProtocolEvent(ProtocolEvent const&);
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
    MCNAPI void* $constructor(::std::vector<::Scripting::ModuleDescriptor>&& pluginDescriptors, bool requirePasscode);

    MCNAPI void* $constructor(::ScriptDebuggerMessages::ProtocolEvent const&);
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
