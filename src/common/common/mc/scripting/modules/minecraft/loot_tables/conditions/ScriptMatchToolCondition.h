#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakLifetimeScope.h"
#include "mc/scripting/modules/minecraft/loot_tables/conditions/ScriptLootItemCondition.h"

// auto generated forward declare list
// clang-format off
class LootItemMatchToolCondition;
namespace ScriptModuleMinecraft { class ScriptEnchantInfo; }
namespace Scripting { struct ClassBinding; }
#if defined(LL_PLAT_A)
namespace Scripting { struct NumberRange; }
#endif
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptMatchToolCondition : public ::ScriptModuleMinecraft::ScriptLootItemCondition {
public:
    // member variables
    // NOLINTBEGIN
    ::Scripting::WeakLifetimeScope      mScope;
    ::LootItemMatchToolCondition const& mCondition;
    ::std::optional<::std::vector<::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptEnchantInfo>>>
        mEnchantInfos;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::Scripting::NumberRange getCount() const;

    MCNAPI ::Scripting::NumberRange getDurability() const;
#endif

    MCNAPI ::std::vector<::std::string> const getItemTagsAny() const;

    MCNAPI ::std::vector<::std::string> const getItemTagsNone() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptMatchToolCondition(::Scripting::WeakLifetimeScope const&, ::LootItemMatchToolCondition&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptMatchToolCondition& operator=(ScriptMatchToolCondition const&);
    ScriptMatchToolCondition();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
