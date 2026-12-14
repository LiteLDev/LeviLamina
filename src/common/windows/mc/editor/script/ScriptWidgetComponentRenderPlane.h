#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/WidgetComponentType.h"
#include "mc/editor/script/ScriptWidgetComponentBase.h"

// auto generated forward declare list
// clang-format off
namespace Editor { class ServiceProviderCollection; }
namespace Editor::ScriptModule { class ScriptWidget; }
namespace Editor::ScriptModule { class ScriptWidgetComponentErrorInvalidComponent; }
namespace Editor::ScriptModule { class ScriptWidgetComponentRenderPlaneOptions; }
namespace Editor::ScriptModule { class ScriptWidgetService; }
namespace ScriptModuleMinecraft { class ScriptRGBA; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { template <typename T0, typename... T1> class Result; }
namespace Scripting { template <typename T0> class WeakTypedObjectHandle; }
namespace mce { class UUID; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptWidgetComponentRenderPlane : public ::Editor::ScriptModule::ScriptWidgetComponentBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 12> mUnk7e35fc;
    ::ll::UntypedStorage<8, 24> mUnkf62882;
    ::ll::UntypedStorage<8, 24> mUnk9cb8c4;
    ::ll::UntypedStorage<4, 4>  mUnkae61f2;
    ::ll::UntypedStorage<4, 4>  mUnkb12221;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptWidgetComponentRenderPlane() /*override*/;

    virtual ::Editor::Widgets::WidgetComponentType const getComponentType() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Scripting::
        Result<::ScriptModuleMinecraft::ScriptRGBA, ::Editor::ScriptModule::ScriptWidgetComponentErrorInvalidComponent>
        _getFillColor() const;

    MCNAPI ::Scripting::
        Result<::ScriptModuleMinecraft::ScriptRGBA, ::Editor::ScriptModule::ScriptWidgetComponentErrorInvalidComponent>
        _getOutlineColor() const;

    MCNAPI ::Scripting::Result<void, ::Editor::ScriptModule::ScriptWidgetComponentErrorInvalidComponent>
    _setFillColor(::ScriptModuleMinecraft::ScriptRGBA const& color);

    MCNAPI ::Scripting::Result<void, ::Editor::ScriptModule::ScriptWidgetComponentErrorInvalidComponent>
    _setOutlineColor(::ScriptModuleMinecraft::ScriptRGBA const& color);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptWidgetComponentRenderPlane(
        ::Editor::ServiceProviderCollection&,
        ::mce::UUID const&,
        ::std::string const&,
        ::Scripting::WeakTypedObjectHandle<::Editor::ScriptModule::ScriptWidget>,
        ::Editor::ScriptModule::ScriptWidgetService&,
        ::std::optional<::Editor::ScriptModule::ScriptWidgetComponentRenderPlaneOptions>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptWidgetComponentRenderPlane& operator=(ScriptWidgetComponentRenderPlane const&);
    ScriptWidgetComponentRenderPlane();
    ScriptWidgetComponentRenderPlane(ScriptWidgetComponentRenderPlane const&);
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
