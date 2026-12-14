#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakLifetimeScope.h"

// auto generated forward declare list
// clang-format off
class LootPoolTiers;
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptLootPoolTiers {
public:
    // member variables
    // NOLINTBEGIN
    ::Scripting::WeakLifetimeScope mScope;
    ::LootPoolTiers const&         mTiers;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI int getBonusRolls() const;

    MCNAPI int getRange() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptLootPoolTiers(::Scripting::WeakLifetimeScope const&, ::LootPoolTiers const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptLootPoolTiers& operator=(ScriptLootPoolTiers const&);
    ScriptLootPoolTiers();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
