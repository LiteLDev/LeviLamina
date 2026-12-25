#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/alchemy/PotionType.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptPotionDeliveryType : public ::ll::IndirectReturn<ScriptPotionDeliveryType> {
public:
    // member variables
    // NOLINTBEGIN
    ::PotionType mPotionType;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptPotionDeliveryType(::ScriptModuleMinecraft::ScriptPotionDeliveryType const&) = default;

    ScriptPotionDeliveryType(::ScriptModuleMinecraft::ScriptPotionDeliveryType&&) = default;

    explicit ScriptPotionDeliveryType(::PotionType);

    ~ScriptPotionDeliveryType() = default;

    ::ScriptModuleMinecraft::ScriptPotionDeliveryType&
    operator=(::ScriptModuleMinecraft::ScriptPotionDeliveryType const&) = default;

    ::ScriptModuleMinecraft::ScriptPotionDeliveryType&
    operator=(::ScriptModuleMinecraft::ScriptPotionDeliveryType&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptPotionDeliveryType();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();

    MCNAPI static ::std::optional<::PotionType> tryResolvePotionType(::std::string const& potionTypeId);
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
