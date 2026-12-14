#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/WidgetComponentType.h"
#include "mc/editor/script/ScriptWidgetComponentBase.h"
#include "mc/scripting/Axis.h"

// auto generated forward declare list
// clang-format off
class Vec3;
namespace Editor { class ServiceProviderCollection; }
namespace Editor::Network { class WidgetComponentStateChangePayload; }
namespace Editor::ScriptModule { class ScriptWidget; }
namespace Editor::ScriptModule { class ScriptWidgetComponentErrorInvalidComponent; }
namespace Editor::ScriptModule { class ScriptWidgetComponentGizmoOptions; }
namespace Editor::ScriptModule { class ScriptWidgetGizmoRotationEvent; }
namespace Editor::ScriptModule { class ScriptWidgetService; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { template <typename T0, typename... T1> class Closure; }
namespace Scripting { template <typename T0, typename... T1> class Result; }
namespace Scripting { template <typename T0> class Result_deprecated; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
namespace Scripting { template <typename T0> class WeakTypedObjectHandle; }
namespace mce { class UUID; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptWidgetComponentGizmo : public ::Editor::ScriptModule::ScriptWidgetComponentBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>   mUnk651a9b;
    ::ll::UntypedStorage<1, 1>   mUnka0cce5;
    ::ll::UntypedStorage<1, 1>   mUnkb4d4a0;
    ::ll::UntypedStorage<1, 1>   mUnke1f7dc;
    ::ll::UntypedStorage<1, 1>   mUnk7c098d;
    ::ll::UntypedStorage<4, 4>   mUnk8550c5;
    ::ll::UntypedStorage<4, 12>  mUnk6cc7be;
    ::ll::UntypedStorage<4, 4>   mUnk886059;
    ::ll::UntypedStorage<4, 4>   mUnk2beab2;
    ::ll::UntypedStorage<4, 4>   mUnk348d9f;
    ::ll::UntypedStorage<4, 4>   mUnk75ce82;
    ::ll::UntypedStorage<4, 4>   mUnk593ddc;
    ::ll::UntypedStorage<4, 16>  mUnkc9829e;
    ::ll::UntypedStorage<8, 112> mUnkd97be6;
    ::ll::UntypedStorage<8, 112> mUnkf4e3d9;
    ::ll::UntypedStorage<8, 40>  mUnk5c4fdb;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptWidgetComponentGizmo() /*override*/;

    virtual ::Editor::Widgets::WidgetComponentType const getComponentType() const /*override*/;

    virtual void
    _handleWidgetComponentStateChange(::Editor::Network::WidgetComponentStateChangePayload const& payload) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptWidgetComponentGizmo(::Editor::ScriptModule::ScriptWidgetComponentGizmo const&);

    MCNAPI void _deactivateForRebuild();

    MCNAPI ::Scripting::Result<float, ::Editor::ScriptModule::ScriptWidgetComponentErrorInvalidComponent>
    _getScreenScale() const;

    MCNAPI ::Scripting::Result<float, ::Editor::ScriptModule::ScriptWidgetComponentErrorInvalidComponent>
    _getWorldScale() const;

    MCNAPI ::Scripting::Result_deprecated<void> _setScreenScale(float screenScale);

    MCNAPI ::Scripting::Result_deprecated<void> _setWorldScale(float worldScale);

    MCNAPI ::Scripting::Result_deprecated<void> setRotationAxes(::Scripting::Axis rotationAxes);

    MCNAPI void setRotationEventClosure(
        ::std::optional<::Scripting::Closure<
            void(::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptWidgetGizmoRotationEvent>)>> const&
            closure
    );

    MCNAPI ::Scripting::Result_deprecated<void> setRotationOriginOffset(::Vec3 const& offset);

    MCNAPI ::Scripting::Result_deprecated<void> setRotationRingPreferredRadius(float radius);

    MCNAPI ::Scripting::Result_deprecated<void> setRotationVisualStepRadians(float stepRadians);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptWidgetComponentGizmo(
        ::Editor::ServiceProviderCollection&,
        ::mce::UUID const&,
        ::std::string const&,
        ::Scripting::WeakTypedObjectHandle<::Editor::ScriptModule::ScriptWidget>,
        ::Editor::ScriptModule::ScriptWidgetService&,
        ::std::optional<::Editor::ScriptModule::ScriptWidgetComponentGizmoOptions>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptWidgetComponentGizmo& operator=(ScriptWidgetComponentGizmo const&);
    ScriptWidgetComponentGizmo();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::ScriptModule::ScriptWidgetComponentGizmo const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Editor::Widgets::WidgetComponentType const $getComponentType() const;

    MCNAPI void $_handleWidgetComponentStateChange(::Editor::Network::WidgetComponentStateChangePayload const& payload);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
