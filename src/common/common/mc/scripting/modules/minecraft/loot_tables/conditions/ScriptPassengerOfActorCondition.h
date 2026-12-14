#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/loot_tables/conditions/ScriptLootItemCondition.h"

// auto generated forward declare list
// clang-format off
class LootItemPassengerOfActorCondition;
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptPassengerOfActorCondition : public ::ScriptModuleMinecraft::ScriptLootItemCondition {
public:
    // member variables
    // NOLINTBEGIN
    ::LootItemPassengerOfActorCondition const& mCondition;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ScriptPassengerOfActorCondition(::LootItemPassengerOfActorCondition&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptPassengerOfActorCondition& operator=(ScriptPassengerOfActorCondition const&);
    ScriptPassengerOfActorCondition();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
