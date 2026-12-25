#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace ScriptDebuggerMessages { class INetworkPayload; }
#if !defined(LL_PLAT_A)
namespace ScriptDebuggerMessages { struct ScriptDebuggerPacket; }
#endif
namespace Scripting { class IDebuggerTransport; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

class ScriptDebuggerProtocol {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnkc1709c;
    ::ll::UntypedStorage<8, 24>                    mUnk5da591;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk671a30;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk48368d;
    ::ll::UntypedStorage<8, 8>                     mUnk75f548;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ScriptDebuggerProtocol();

#if !defined(LL_PLAT_A)
    MCNAPI ::std::string _receive();

    MCNAPI void send(::std::string const& message);
#endif

    MCNAPI void sendPayload(::ScriptDebuggerMessages::INetworkPayload&& payload);

#if !defined(LL_PLAT_A)
    MCNAPI bool tryReceive(::std::string& message);

    MCNAPI bool waitForPacket(::ScriptDebuggerMessages::ScriptDebuggerPacket& packetOut);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptDebuggerProtocol(::Scripting::IDebuggerTransport&, ::cereal::ReflectionCtx const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptDebuggerProtocol& operator=(ScriptDebuggerProtocol const&);
    ScriptDebuggerProtocol();
    ScriptDebuggerProtocol(ScriptDebuggerProtocol const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
