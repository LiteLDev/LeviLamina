#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptWidgetGizmoRotationEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk8df0f8;
    ::ll::UntypedStorage<8, 32> mUnka4d962;
    ::ll::UntypedStorage<4, 4>  mUnkbe2761;
    ::ll::UntypedStorage<4, 4>  mUnkbddfc9;
    ::ll::UntypedStorage<4, 4>  mUnk7822ac;
    ::ll::UntypedStorage<4, 4>  mUnka0747b;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptWidgetGizmoRotationEvent& operator=(ScriptWidgetGizmoRotationEvent const&);
    ScriptWidgetGizmoRotationEvent();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
