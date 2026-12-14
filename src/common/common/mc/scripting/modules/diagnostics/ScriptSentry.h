#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleDiagnostics { class IScriptSentryPlugin; }
namespace ScriptModuleDiagnostics { struct ScriptSentryAlreadyInitializedError; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { struct InvalidArgumentError; }
namespace Scripting { template <typename T0, typename... T1> class Result; }
// clang-format on

namespace ScriptModuleDiagnostics {

class ScriptSentry {
public:
    // ScriptSentry inner types define
    using InitResultT = ::Scripting::
        Result<void, ::ScriptModuleDiagnostics::ScriptSentryAlreadyInitializedError, ::Scripting::InvalidArgumentError>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk7a621d;
    ::ll::UntypedStorage<8, 8>  mUnkc584cc;
    ::ll::UntypedStorage<1, 1>  mUnk4b904b;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ScriptSentry(::std::unique_ptr<::ScriptModuleDiagnostics::IScriptSentryPlugin> plugin, bool forceTLS);

    MCNAPI ~ScriptSentry();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptSentry(::std::unique_ptr<::ScriptModuleDiagnostics::IScriptSentryPlugin> plugin, bool forceTLS);

    ~ScriptSentry() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptSentry& operator=(ScriptSentry const&);
    ScriptSentry();
#endif

#if defined(LL_PLAT_A)
    ScriptSentry& operator=(ScriptSentry const&);
    ScriptSentry();
    ScriptSentry(ScriptSentry const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::unique_ptr<::ScriptModuleDiagnostics::IScriptSentryPlugin> plugin, bool forceTLS);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleDiagnostics
