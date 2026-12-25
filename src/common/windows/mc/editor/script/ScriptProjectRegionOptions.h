#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct EnumBinding; }
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptProjectRegionOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 8> mUnk9a85b5;
    ::ll::UntypedStorage<4, 8> mUnk7ece38;
    ::ll::UntypedStorage<4, 8> mUnka518cc;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptProjectRegionOptions& operator=(ScriptProjectRegionOptions const&);
    ScriptProjectRegionOptions();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bindScript();

    MCNAPI static ::Scripting::EnumBinding bindScriptLoadState();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
