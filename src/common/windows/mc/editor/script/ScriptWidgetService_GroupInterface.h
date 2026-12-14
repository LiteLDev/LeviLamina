#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class AABB;
namespace Editor::ScriptModule { class ScriptWidgetGroup; }
namespace Scripting { template <typename T0> class Result_deprecated; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptWidgetService_GroupInterface {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Scripting::Result_deprecated<void> _groupDeleteGroup(
        ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptWidgetGroup> groupToDelete
    ) = 0;

    virtual ::AABB const& _getDimensionBounds() const = 0;
    // NOLINTEND
};

} // namespace Editor::ScriptModule
