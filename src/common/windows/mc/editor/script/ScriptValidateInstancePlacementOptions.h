#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace Editor::ScriptModule {

struct ScriptValidateInstancePlacementOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 5>  mUnk766a27;
    ::ll::UntypedStorage<8, 40> mUnk68ee82;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ScriptValidateInstancePlacementOptions();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptValidateInstancePlacementOptions& operator=(ScriptValidateInstancePlacementOptions const&);
    ScriptValidateInstancePlacementOptions();
    ScriptValidateInstancePlacementOptions(ScriptValidateInstancePlacementOptions const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bindScript();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
