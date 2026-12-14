#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/WeakRef.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraft { class IScriptItemComponentFactory; }
namespace ScriptModuleMinecraft { class IScriptItemCustomComponentReader; }
namespace ScriptModuleMinecraft { class ScriptComponentTypeEnumBuilder; }
#if defined(LL_PLAT_A)
namespace ScriptModuleMinecraft { class ScriptItemComponent; }
namespace ScriptModuleMinecraft { class ScriptItemStack; }
#endif
namespace Scripting { class ModuleBindingBuilder; }
#if defined(LL_PLAT_A)
namespace Scripting { class WeakLifetimeScope; }
#endif
namespace Scripting { struct Version; }
#if defined(LL_PLAT_A)
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
namespace Scripting { template <typename T0> class WeakTypedObjectHandle; }
#endif
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptItemComponents {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::std::string_view, ::std::shared_ptr<::ScriptModuleMinecraft::IScriptItemComponentFactory>>
                                                                               mNativeFactories;
    ::WeakRef<::ScriptModuleMinecraft::IScriptItemCustomComponentReader const> mCustomComponentReader;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ScriptItemComponents(
        ::WeakRef<::ScriptModuleMinecraft::IScriptItemCustomComponentReader const> customComponentReader
    );
#endif

    MCNAPI void bind(
        ::Scripting::ModuleBindingBuilder&                       moduleBuilder,
        ::Scripting::Version const&                              scriptingVersion,
        ::ScriptModuleMinecraft::ScriptComponentTypeEnumBuilder& componentTypeEnumBuilder
    );

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::std::string_view> getSupportedItemComponentIds(
        ::Scripting::WeakTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemStack> item,
        bool                                                                         includeCustom
    );

    MCNAPI ::std::optional<::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemComponent>>
    tryCreateComponent(
        ::std::string_view                                                             componentName,
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemStack> item,
        ::Scripting::WeakLifetimeScope const&                                          scope,
        bool                                                                           includeCustom
    );
#endif

    MCNAPI ::std::shared_ptr<::ScriptModuleMinecraft::IScriptItemComponentFactory> const&
    tryGetFactory(::std::string_view componentName);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit ScriptItemComponents(
        ::WeakRef<::ScriptModuleMinecraft::IScriptItemCustomComponentReader const> customComponentReader
    );
#endif

    ~ScriptItemComponents() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptItemComponents();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void*
    $constructor(::WeakRef<::ScriptModuleMinecraft::IScriptItemCustomComponentReader const> customComponentReader);
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
