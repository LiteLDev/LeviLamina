#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/binding_type/scripting/ModuleBindingBuilder.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct Version; }
// clang-format on

namespace Editor::Rpc {

class ModuleBindingBuilder : public ::Scripting::ModuleBindingBuilder {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    ModuleBindingBuilder(::std::string const&, ::Scripting::Version const&, bool);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ModuleBindingBuilder();
    // NOLINTEND
};

} // namespace Editor::Rpc
