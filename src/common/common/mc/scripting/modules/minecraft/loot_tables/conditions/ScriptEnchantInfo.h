#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/scripting/NumberRange.h"
#include "mc/world/level/storage/loot/predicates/LootItemMatchToolCondition.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct ClassBinding; }
struct IntRange;
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptEnchantInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string const&     mEnchantment;
    ::Scripting::NumberRange mLevelRange;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptEnchantInfo(::std::string const&, ::IntRange);

    explicit ScriptEnchantInfo(::LootItemMatchToolCondition::EnchantInfo const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptEnchantInfo& operator=(ScriptEnchantInfo const&);
    ScriptEnchantInfo();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
