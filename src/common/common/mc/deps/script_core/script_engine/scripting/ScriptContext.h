#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/reflection/scripting/Privilege.h"
#include "mc/deps/script_core/runtime/scripting/ContextId.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { class IPayload; }
namespace Scripting { class IRuntime; }
namespace Scripting { class LifetimeRegistry; }
namespace Scripting { class ResultAny; }
#if defined(LL_PLAT_A)
namespace Scripting { class WeakLifetimeScope; }
#endif
// clang-format on

namespace Scripting {

class ScriptContext {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::Scripting::IRuntime>         mRuntime;
    ::Scripting::ContextId                           mContextId;
    ::std::unique_ptr<::Scripting::LifetimeRegistry> mRegistry;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ScriptContext();

    MCNAPI ScriptContext(::Scripting::ScriptContext&& rhs);

    MCNAPI ScriptContext(
        ::std::shared_ptr<::Scripting::IRuntime>         runtime,
        ::Scripting::ContextId                           contextId,
        ::std::unique_ptr<::Scripting::LifetimeRegistry> registry
    );

    MCNAPI ~ScriptContext();
#endif

    MCNAPI void _destroy();

#if defined(LL_PLAT_A)
    MCNAPI ::Scripting::ContextId getContextId() const;

    MCNAPI ::Scripting::LifetimeRegistry* getLifetimeRegistry() const;

    MCNAPI ::Scripting::IRuntime* getRuntime();

    MCNAPI ::Scripting::WeakLifetimeScope getWeakLifetimeScope() const;
#endif

    MCNAPI ::Scripting::ScriptContext& operator=(::Scripting::ScriptContext&& rhs);

    MCNAPI ::Scripting::ResultAny
    run(::Scripting::IPayload& payload, ::std::optional<::Scripting::Privilege> privilege);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptContext() = default;
#endif

    ScriptContext(::Scripting::ScriptContext const&) = default;

#if !defined(LL_PLAT_A)
    ScriptContext(::Scripting::ScriptContext&& rhs) = default;

    ScriptContext(
        ::std::shared_ptr<::Scripting::IRuntime>         runtime,
        ::Scripting::ContextId                           contextId,
        ::std::unique_ptr<::Scripting::LifetimeRegistry> registry
    );

    ~ScriptContext() = default;
#endif

    ::Scripting::ScriptContext& operator=(::Scripting::ScriptContext const&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::Scripting::ScriptContext&& rhs);

    MCNAPI void* $constructor(
        ::std::shared_ptr<::Scripting::IRuntime>         runtime,
        ::Scripting::ContextId                           contextId,
        ::std::unique_ptr<::Scripting::LifetimeRegistry> registry
    );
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

} // namespace Scripting
