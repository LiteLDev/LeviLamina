#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class GameRules;
class Level;
namespace Scripting { class ModuleBindingBuilder; }
namespace Scripting { struct EnumBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptGameRules : public ::ll::IndirectReturn<ScriptGameRules> {
public:
    // ScriptGameRules inner types define
    using Key = ::GameRules const*;

public:
    // member variables
    // NOLINTBEGIN
    ::gsl::not_null<::Level*> mLevel;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ScriptGameRules(::gsl::not_null<::Level*>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptGameRules();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bind(::Scripting::ModuleBindingBuilder& moduleBuilder, ::Level const& level);

    MCNAPI static ::Scripting::EnumBinding bindPlayerWaypointsModeEnum();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
