#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptSpawnEntityOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<bool>          mInitialPersistence;
    ::std::optional<float>         mInitialRotation;
    ::std::optional<::std::string> mSpawnEvent;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bind();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
