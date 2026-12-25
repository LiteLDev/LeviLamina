#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/diagnostics/IScriptSentryPlugin.h"

// auto generated forward declare list
// clang-format off
class ScriptPlugin;
class ScriptSentryLogger;
// clang-format on

namespace ScriptModuleDiagnostics {

class MinecraftScriptSentryPlugin : public ::ScriptModuleDiagnostics::IScriptSentryPlugin {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnkbe5eb5;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3bc191;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MinecraftScriptSentryPlugin() /*override*/;

    virtual void setSentryLogger(::std::unique_ptr<::ScriptSentryLogger> sentryLogger) /*override*/;

    virtual ::std::string const& getPlatformName() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit MinecraftScriptSentryPlugin(::ScriptPlugin& plugin);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MinecraftScriptSentryPlugin& operator=(MinecraftScriptSentryPlugin const&);
    MinecraftScriptSentryPlugin();
    MinecraftScriptSentryPlugin(MinecraftScriptSentryPlugin const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ScriptPlugin& plugin);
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
    MCNAPI void $setSentryLogger(::std::unique_ptr<::ScriptSentryLogger> sentryLogger);

    MCNAPI ::std::string const& $getPlatformName() const;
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
