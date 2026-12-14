#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Json { class Value; }
namespace ScriptModuleMinecraft { class ScriptAfterEventList; }
namespace ScriptModuleMinecraft { struct IScriptAfterEventSignalBuilder; }
#if defined(LL_PLAT_A)
namespace Scripting { class ModuleBindingBuilder; }
#endif
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ModuleDescriptor; }
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptAfterEventMetadata {
public:
    // ScriptAfterEventMetadata inner types define
    using EventBuilderHandle = ::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder>> mEventBuilders;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ScriptAfterEventMetadata();
#endif

    MCNAPI ~ScriptAfterEventMetadata();

#if defined(LL_PLAT_A)
    MCNAPI void _bind(::Scripting::ModuleBindingBuilder& moduleBindingBuilder, ::entt::meta_any& classBindings) const;

    MCNAPI void appendBuilder(::std::unique_ptr<::ScriptModuleMinecraft::IScriptAfterEventSignalBuilder> builder);
#endif

    MCNAPI ::ScriptModuleMinecraft::ScriptAfterEventList createSignals(::Scripting::WeakLifetimeScope& scope) const;

    MCNAPI void generateOrderDocumentationForVersion(
        ::Scripting::ModuleDescriptor const& moduleToDocumentFor,
        ::Json::Value&                       eventOrderArray
    ) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptAfterEventMetadata() = default;
#endif

    ScriptAfterEventMetadata(::ScriptModuleMinecraft::ScriptAfterEventMetadata const&) = default;

    ScriptAfterEventMetadata(::ScriptModuleMinecraft::ScriptAfterEventMetadata&&) = default;

    ::ScriptModuleMinecraft::ScriptAfterEventMetadata&
    operator=(::ScriptModuleMinecraft::ScriptAfterEventMetadata const&) = default;

    ::ScriptModuleMinecraft::ScriptAfterEventMetadata&
    operator=(::ScriptModuleMinecraft::ScriptAfterEventMetadata&&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
