#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/reflection/scripting/Privilege.h"
#include "mc/deps/script_core/script_engine/scripting/ClosureAny.h"
#include "mc/deps/script_core/script_engine/scripting/internal/BaseClosure.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraft { struct ScriptModuleStartupBeforeEvent; }
namespace Scripting { class IObjectInspector; }
namespace Scripting { class IRuntime; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClosureType; }
namespace Scripting { struct ContextId; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
// clang-format on

namespace Scripting {

template <typename T0, typename... T1>
class EarlyExecClosure {};

template <>
class EarlyExecClosure<
    void,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptModuleStartupBeforeEvent>>
: public ::Scripting::internal::
      BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptModuleStartupBeforeEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    EarlyExecClosure() = default;

    EarlyExecClosure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class EarlyExecClosure<
    void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptModuleStartupBeforeEvent>)>
: public ::Scripting::EarlyExecClosure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptModuleStartupBeforeEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EarlyExecClosure() /*override*/ = default;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace Scripting
