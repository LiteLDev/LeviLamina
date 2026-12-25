#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakLifetimeScope.h"

// auto generated forward declare list
// clang-format off
class LootPool;
namespace ScriptModuleMinecraft { class ScriptLootItemCondition; }
namespace ScriptModuleMinecraft { class ScriptLootPoolEntry; }
namespace Scripting { struct ClassBinding; }
#if defined(LL_PLAT_A)
namespace Scripting { struct NumberRange; }
#endif
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptLootPool {
public:
    // member variables
    // NOLINTBEGIN
    ::Scripting::WeakLifetimeScope mScope;
    ::LootPool const&              mLootPool;
    ::std::optional<::std::vector<::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptLootPoolEntry>>>
        mEntries;
    ::std::optional<
        ::std::vector<::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptLootItemCondition>>>
        mConditions;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~ScriptLootPool();
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Scripting::NumberRange getBonusRolls() const;

    MCNAPI ::Scripting::NumberRange getRolls() const;

    MCNAPI ScriptLootPool(::ScriptModuleMinecraft::ScriptLootPool const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptLootPool(::Scripting::WeakLifetimeScope const&, ::LootPool const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptLootPool& operator=(ScriptLootPool const&);
    ScriptLootPool();
    ScriptLootPool(ScriptLootPool const&);
#endif

#if defined(LL_PLAT_A)
    ScriptLootPool& operator=(ScriptLootPool const&);
    ScriptLootPool();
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
    MCNAPI void* $constructor(::ScriptModuleMinecraft::ScriptLootPool const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
