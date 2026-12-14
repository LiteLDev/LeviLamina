#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/WidgetComponentType.h"
#include "mc/editor/script/ScriptWidgetComponentBase.h"

// auto generated forward declare list
// clang-format off
namespace Editor { class ServiceProviderCollection; }
namespace Editor::ScriptModule { class ScriptWidget; }
namespace Editor::ScriptModule { class ScriptWidgetComponentRenderPrimOptions; }
namespace Editor::ScriptModule { class ScriptWidgetComponentRenderPrimType_AxialSphere; }
namespace Editor::ScriptModule { class ScriptWidgetComponentRenderPrimType_Box; }
namespace Editor::ScriptModule { class ScriptWidgetComponentRenderPrimType_Cone; }
namespace Editor::ScriptModule { class ScriptWidgetComponentRenderPrimType_Cuboid; }
namespace Editor::ScriptModule { class ScriptWidgetComponentRenderPrimType_Cylinder; }
namespace Editor::ScriptModule { class ScriptWidgetComponentRenderPrimType_Disc; }
namespace Editor::ScriptModule { class ScriptWidgetComponentRenderPrimType_Ellipsoid; }
namespace Editor::ScriptModule { class ScriptWidgetComponentRenderPrimType_Line; }
namespace Editor::ScriptModule { class ScriptWidgetComponentRenderPrimType_Pyramid; }
namespace Editor::ScriptModule { class ScriptWidgetComponentRenderPrimType_WireframeMesh; }
namespace Editor::ScriptModule { class ScriptWidgetService; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { template <typename T0> class WeakTypedObjectHandle; }
namespace mce { class UUID; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptWidgetComponentRenderPrim : public ::Editor::ScriptModule::ScriptWidgetComponentBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 136> mUnk9d1051;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptWidgetComponentRenderPrim() /*override*/;

    virtual ::Editor::Widgets::WidgetComponentType const getComponentType() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptWidgetComponentRenderPrim(
        ::Editor::ServiceProviderCollection&,
        ::mce::UUID const&,
        ::std::string const&,
        ::Scripting::WeakTypedObjectHandle<::Editor::ScriptModule::ScriptWidget>,
        ::Editor::ScriptModule::ScriptWidgetService&,
        ::std::variant<
            ::Editor::ScriptModule::ScriptWidgetComponentRenderPrimType_Box,
            ::Editor::ScriptModule::ScriptWidgetComponentRenderPrimType_Line,
            ::Editor::ScriptModule::ScriptWidgetComponentRenderPrimType_Disc,
            ::Editor::ScriptModule::ScriptWidgetComponentRenderPrimType_AxialSphere,
            ::Editor::ScriptModule::ScriptWidgetComponentRenderPrimType_Cylinder,
            ::Editor::ScriptModule::ScriptWidgetComponentRenderPrimType_Pyramid,
            ::Editor::ScriptModule::ScriptWidgetComponentRenderPrimType_Ellipsoid,
            ::Editor::ScriptModule::ScriptWidgetComponentRenderPrimType_Cuboid,
            ::Editor::ScriptModule::ScriptWidgetComponentRenderPrimType_Cone,
            ::Editor::ScriptModule::ScriptWidgetComponentRenderPrimType_WireframeMesh>,
        ::std::optional<::Editor::ScriptModule::ScriptWidgetComponentRenderPrimOptions>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptWidgetComponentRenderPrim& operator=(ScriptWidgetComponentRenderPrim const&);
    ScriptWidgetComponentRenderPrim();
    ScriptWidgetComponentRenderPrim(ScriptWidgetComponentRenderPrim const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();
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
    // NOLINTEND
};

} // namespace Editor::ScriptModule
