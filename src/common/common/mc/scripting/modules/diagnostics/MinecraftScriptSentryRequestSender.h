#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/diagnostics/IScriptSentryRequestSender.h"

// auto generated forward declare list
// clang-format off
struct SentryEnvelope;
// clang-format on

namespace ScriptModuleDiagnostics {

class MinecraftScriptSentryRequestSender : public ::ScriptModuleDiagnostics::IScriptSentryRequestSender {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 112)> mUnk1bbc88;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnk78057e;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void sendRequest(::SentryEnvelope sentryEvent) /*override*/;

    virtual ~MinecraftScriptSentryRequestSender() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit MinecraftScriptSentryRequestSender(::std::string);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MinecraftScriptSentryRequestSender& operator=(MinecraftScriptSentryRequestSender const&);
    MinecraftScriptSentryRequestSender();
    MinecraftScriptSentryRequestSender(MinecraftScriptSentryRequestSender const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $sendRequest(::SentryEnvelope sentryEvent);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleDiagnostics
