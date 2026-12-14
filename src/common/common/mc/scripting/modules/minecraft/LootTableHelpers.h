#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class LootItemCondition;
namespace ScriptModuleMinecraft { class ScriptLootItemCondition; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
// clang-format on

namespace ScriptModuleMinecraft::LootTableHelpers {

// functions
// NOLINTBEGIN
MCNAPI ::std::vector<::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptLootItemCondition>>
makeScriptLootItemConditions(
    ::Scripting::WeakLifetimeScope const&                        scope,
    ::std::vector<::std::unique_ptr<::LootItemCondition>> const& conditions
);
// NOLINTEND

} // namespace ScriptModuleMinecraft::LootTableHelpers
