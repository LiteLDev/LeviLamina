#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakObjectHandle.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace Editor::ScriptModule { class ScriptWidgetComponentGizmo; }
#endif
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
namespace Scripting { template <typename T0> struct TypedObjectHandle; }
// clang-format on

namespace Scripting {

template <typename T0>
class WeakTypedObjectHandle : public ::Scripting::WeakObjectHandle {
public:
    // WeakTypedObjectHandle inner types define
    using Base = ::Scripting::WeakObjectHandle;

    using HandleType = ::Scripting::TypedObjectHandle<T0>;

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WeakTypedObjectHandle() = default;

    explicit WeakTypedObjectHandle(::Scripting::StrongTypedObjectHandle<T0> const&);

    WeakTypedObjectHandle(::Scripting::WeakLifetimeScope, ::Scripting::TypedObjectHandle<T0>);

    WeakTypedObjectHandle(::Scripting::WeakTypedObjectHandle<T0> const&);

    WeakTypedObjectHandle(::Scripting::WeakTypedObjectHandle<T0>&&);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI T0* operator->();
    // NOLINTEND
};

#if !defined(LL_PLAT_A)
template <>
class WeakTypedObjectHandle<::Editor::ScriptModule::ScriptWidgetComponentGizmo> : public ::Scripting::WeakObjectHandle {
public:
    // WeakTypedObjectHandle<Editor::ScriptModule::ScriptWidgetComponentGizmo> inner types define
    using Base = ::Scripting::WeakObjectHandle;

    using HandleType = ::Scripting::TypedObjectHandle<::Editor::ScriptModule::ScriptWidgetComponentGizmo>;

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WeakTypedObjectHandle() = default;

    explicit WeakTypedObjectHandle(
        ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptWidgetComponentGizmo> const&
    );

    WeakTypedObjectHandle(
        ::Scripting::WeakLifetimeScope,
        ::Scripting::TypedObjectHandle<::Editor::ScriptModule::ScriptWidgetComponentGizmo>
    );

    WeakTypedObjectHandle(
        ::Scripting::WeakTypedObjectHandle<::Editor::ScriptModule::ScriptWidgetComponentGizmo> const&
    );

    WeakTypedObjectHandle(::Scripting::WeakTypedObjectHandle<::Editor::ScriptModule::ScriptWidgetComponentGizmo>&&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::WeakTypedObjectHandle<::Editor::ScriptModule::ScriptWidgetComponentGizmo>
    tryCast(::Scripting::WeakObjectHandle const& handle);
    // NOLINTEND
};
#endif

} // namespace Scripting
