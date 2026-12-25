#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/StrongTypedObjectHandle.h"

// auto generated forward declare list
// clang-format off
class EnchantmentInstance;
class ItemEnchants;
namespace ScriptModuleMinecraft { struct ScriptItemEnchantmentLevelOutOfBoundsError; }
namespace ScriptModuleMinecraft { struct ScriptItemEnchantmentType; }
namespace ScriptModuleMinecraft { struct ScriptItemEnchantmentTypeNotCompatibleError; }
namespace ScriptModuleMinecraft { struct ScriptItemEnchantmentUnknownIdError; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptItemEnchantmentInstance {
public:
    // member variables
    // NOLINTBEGIN
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemEnchantmentType> mEnchantType;
    int                                                                                      mLevel;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ScriptItemEnchantmentInstance();

    MCNAPI ScriptItemEnchantmentInstance(::Scripting::WeakLifetimeScope& scope, ::EnchantmentInstance const& inst);

    MCNAPI ScriptItemEnchantmentInstance(::ScriptModuleMinecraft::ScriptItemEnchantmentInstance const&);

    MCNAPI ScriptItemEnchantmentInstance(::ScriptModuleMinecraft::ScriptItemEnchantmentInstance&& rhs);
#endif

    MCNAPI ~ScriptItemEnchantmentInstance();

#if defined(LL_PLAT_A)
    MCNAPI ::ScriptModuleMinecraft::ScriptItemEnchantmentInstance&
    operator=(::ScriptModuleMinecraft::ScriptItemEnchantmentInstance const& rhs);

    MCNAPI ::ScriptModuleMinecraft::ScriptItemEnchantmentInstance&
    operator=(::ScriptModuleMinecraft::ScriptItemEnchantmentInstance&& rhs);
#endif

    MCNAPI ::std::variant<
        ::EnchantmentInstance,
        ::ScriptModuleMinecraft::ScriptItemEnchantmentLevelOutOfBoundsError,
        ::ScriptModuleMinecraft::ScriptItemEnchantmentUnknownIdError,
        ::ScriptModuleMinecraft::ScriptItemEnchantmentTypeNotCompatibleError>
    tryResolveInstance(::ItemEnchants& itemEnchants) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptItemEnchantmentInstance() = default;

    ScriptItemEnchantmentInstance(::Scripting::WeakLifetimeScope& scope, ::EnchantmentInstance const& inst);

    ScriptItemEnchantmentInstance(::ScriptModuleMinecraft::ScriptItemEnchantmentInstance const&) = default;

    ScriptItemEnchantmentInstance(::ScriptModuleMinecraft::ScriptItemEnchantmentInstance&& rhs) = default;

    ::ScriptModuleMinecraft::ScriptItemEnchantmentInstance&
    operator=(::ScriptModuleMinecraft::ScriptItemEnchantmentInstance const& rhs) = default;

    ::ScriptModuleMinecraft::ScriptItemEnchantmentInstance&
    operator=(::ScriptModuleMinecraft::ScriptItemEnchantmentInstance&& rhs) = default;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bind();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::Scripting::WeakLifetimeScope& scope, ::EnchantmentInstance const& inst);

    MCNAPI void* $constructor(::ScriptModuleMinecraft::ScriptItemEnchantmentInstance const&);

    MCNAPI void* $constructor(::ScriptModuleMinecraft::ScriptItemEnchantmentInstance&& rhs);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
