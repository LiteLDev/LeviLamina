#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Color.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptColor {
public:
    // member variables
    // NOLINTBEGIN
    ::mce::Color mColor;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptColor() = default;

    ScriptColor(::ScriptModuleMinecraft::ScriptColor const&) = default;

    ScriptColor(::ScriptModuleMinecraft::ScriptColor&&) = default;

    explicit ScriptColor(::mce::Color const&);

    ::ScriptModuleMinecraft::ScriptColor& operator=(::ScriptModuleMinecraft::ScriptColor const&) = default;

    ::ScriptModuleMinecraft::ScriptColor& operator=(::ScriptModuleMinecraft::ScriptColor&&) = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindV010();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
