#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/enchanting/Enchant.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptItemEnchantmentType {
public:
    // ScriptItemEnchantmentType inner types define
    using Key = ::std::string;

public:
    // member variables
    // NOLINTBEGIN
    ::Enchant const* mEnchant;
    ::Enchant::Type  mEnchantType;
    ::std::string    mName;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptItemEnchantmentType() = default;

    explicit ScriptItemEnchantmentType(::Enchant const&);

    explicit ScriptItemEnchantmentType(::Enchant::Type const&);

    ScriptItemEnchantmentType(::ScriptModuleMinecraft::ScriptItemEnchantmentType const&) = default;

    ScriptItemEnchantmentType(::ScriptModuleMinecraft::ScriptItemEnchantmentType&&) = default;

    ~ScriptItemEnchantmentType() = default;

    ::ScriptModuleMinecraft::ScriptItemEnchantmentType&
    operator=(::ScriptModuleMinecraft::ScriptItemEnchantmentType const&) = default;

    ::ScriptModuleMinecraft::ScriptItemEnchantmentType&
    operator=(::ScriptModuleMinecraft::ScriptItemEnchantmentType&& rhs) = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();

    MCNAPI static ::Enchant::Type getEnchantType(
        ::std::variant<
            ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemEnchantmentType>,
            ::std::string> const& enchantmentTypeOrId
    );

#if !defined(LL_PLAT_A)
    MCNAPI static ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemEnchantmentType>
    getOrCreateHandle(::Scripting::WeakLifetimeScope const& scope, ::Enchant::Type enchantmentType);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemEnchantmentType>
    getOrCreateHandle(::Scripting::WeakLifetimeScope const& scope, ::Enchant::Type const enchantmentType);
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
