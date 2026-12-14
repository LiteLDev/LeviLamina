#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace Editor::ScriptModule {

struct ScriptPrefabServiceCreateTemplateOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 40> mUnk3c2d9b;
    ::ll::UntypedStorage<8, 40> mUnk35db0e;
    ::ll::UntypedStorage<8, 40> mUnk7e4092;
    ::ll::UntypedStorage<8, 32> mUnk9295f9;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptPrefabServiceCreateTemplateOptions& operator=(ScriptPrefabServiceCreateTemplateOptions const&);
    ScriptPrefabServiceCreateTemplateOptions();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bindScript();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
