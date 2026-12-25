#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptWidgetComponentBoundingBoxLimit {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 12> mUnkccfe0c;
    ::ll::UntypedStorage<4, 12> mUnkde925c;
    ::ll::UntypedStorage<4, 8>  mUnk5791fc;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptWidgetComponentBoundingBoxLimit& operator=(ScriptWidgetComponentBoundingBoxLimit const&);
    ScriptWidgetComponentBoundingBoxLimit();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bindScript();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
