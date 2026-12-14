#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/WeakRef.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class BlockSource;
namespace ScriptModuleMinecraft { class BaseScriptBlockComponent; }
namespace ScriptModuleMinecraft { class IScriptBlockComponentFactory; }
namespace ScriptModuleMinecraft { class IScriptBlockCustomComponentReader; }
#if !defined(LL_PLAT_A)
namespace ScriptModuleMinecraft { class ScriptBlockPermutation; }
#endif
namespace ScriptModuleMinecraft { class ScriptComponentTypeEnumBuilder; }
namespace Scripting { class ModuleBindingBuilder; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct Version; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptBlockComponents {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::std::string_view, ::std::shared_ptr<::ScriptModuleMinecraft::IScriptBlockComponentFactory>>
                                                                                mNativeFactories;
    ::WeakRef<::ScriptModuleMinecraft::IScriptBlockCustomComponentReader const> mCustomComponentReader;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ScriptBlockComponents(
        ::WeakRef<::ScriptModuleMinecraft::IScriptBlockCustomComponentReader const> customComponentReader
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ::std::unordered_map<
        ::std::string_view,
        ::std::shared_ptr<::ScriptModuleMinecraft::IScriptBlockComponentFactory>> const&
    getOrCreateBlockComponentFactories() const;

    MCNAPI ::std::vector<::std::string_view> getSupportedComponentIds(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptBlockPermutation> const& permutation,
        bool                                                                                         includeCustom
    ) const;
#endif

    MCNAPI ::std::optional<::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::BaseScriptBlockComponent>>
    tryCreateComponent(
        ::std::string_view                    componentName,
        ::BlockSource&                        region,
        ::BlockPos                            position,
        ::Scripting::WeakLifetimeScope const& scope,
        bool                                  allowCustomComponent
    ) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit ScriptBlockComponents(
        ::WeakRef<::ScriptModuleMinecraft::IScriptBlockCustomComponentReader const> customComponentReader
    );
#endif

    ~ScriptBlockComponents() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptBlockComponents();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bind(
        ::Scripting::ModuleBindingBuilder&                                       moduleBuilder,
        ::Scripting::Version const&                                              scriptingVersion,
        ::ScriptModuleMinecraft::ScriptComponentTypeEnumBuilder&                 componentTypeEnumBuilder,
        ::std::shared_ptr<::ScriptModuleMinecraft::ScriptBlockComponents> const& blockComponents
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void*
    $constructor(::WeakRef<::ScriptModuleMinecraft::IScriptBlockCustomComponentReader const> customComponentReader);
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
