#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace Editor::ScriptModule {

struct ScriptMinimapCreateOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 40> mUnk12c62d;
    ::ll::UntypedStorage<4, 8>  mUnkf3ab25;
    ::ll::UntypedStorage<4, 8>  mUnk4a4581;
    ::ll::UntypedStorage<4, 12> mUnk415621;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptMinimapCreateOptions& operator=(ScriptMinimapCreateOptions const&);
    ScriptMinimapCreateOptions();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bindInterface();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
