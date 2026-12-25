#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Potion;
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptPotionEffectType {
public:
    // member variables
    // NOLINTBEGIN
    ::gsl::not_null<::std::shared_ptr<::Potion const>> mPotion;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptPotionEffectType(::ScriptModuleMinecraft::ScriptPotionEffectType const&) = default;

    ScriptPotionEffectType(::ScriptModuleMinecraft::ScriptPotionEffectType&&) = default;

    explicit ScriptPotionEffectType(::gsl::not_null<::std::shared_ptr<::Potion const>>);

    ~ScriptPotionEffectType() = default;

    ::ScriptModuleMinecraft::ScriptPotionEffectType&
    operator=(::ScriptModuleMinecraft::ScriptPotionEffectType const&) = default;

    ::ScriptModuleMinecraft::ScriptPotionEffectType&
    operator=(::ScriptModuleMinecraft::ScriptPotionEffectType&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptPotionEffectType();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
