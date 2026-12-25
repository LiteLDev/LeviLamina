#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Editor::ScriptModule { class ScriptWidgetComponentGizmo; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { template <typename T0> class Result_deprecated; }
namespace Scripting { template <typename T0> class WeakTypedObjectHandle; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptWidgetGizmoRotation {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnkeb2130;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Scripting::Result_deprecated<float> _getPreferredRingRadius() const;

    MCNAPI ::Scripting::Result_deprecated<float> _getVisualStepDegrees() const;

    MCNAPI ::Scripting::Result_deprecated<void> _setPreferredRingRadius(float radius);

    MCNAPI ::Scripting::Result_deprecated<void> _setVisualStepDegrees(float stepDegrees);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ScriptWidgetGizmoRotation(
        ::Scripting::WeakTypedObjectHandle<::Editor::ScriptModule::ScriptWidgetComponentGizmo>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptWidgetGizmoRotation& operator=(ScriptWidgetGizmoRotation const&);
    ScriptWidgetGizmoRotation();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
