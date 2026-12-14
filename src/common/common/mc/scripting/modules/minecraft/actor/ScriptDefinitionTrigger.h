#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ActorDefinitionTrigger;
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptDefinitionTrigger {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptDefinitionTrigger() = default;

    explicit ScriptDefinitionTrigger(::ActorDefinitionTrigger const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
