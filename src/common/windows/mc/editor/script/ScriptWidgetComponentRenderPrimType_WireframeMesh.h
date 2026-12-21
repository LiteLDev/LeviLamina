#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/script/ScriptWidgetComponentRenderPrimTypeBase.h"

// auto generated forward declare list
// clang-format off
class Vec3;
namespace Editor::Network { class WidgetPrimComponentWireframeMesh; }
namespace Editor::ScriptModule { struct ScriptWireframeMeshOptions; }
namespace ScriptModuleMinecraft { class ScriptRGBA; }
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptWidgetComponentRenderPrimType_WireframeMesh
: public ::Editor::ScriptModule::ScriptWidgetComponentRenderPrimTypeBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 12> mUnk874b50;
    ::ll::UntypedStorage<8, 32> mUnk7367c7;
    ::ll::UntypedStorage<8, 24> mUnkd54e85;
    ::ll::UntypedStorage<4, 16> mUnkfa465c;
    ::ll::UntypedStorage<4, 16> mUnk2769ea;
    ::ll::UntypedStorage<4, 8>  mUnk794143;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptWidgetComponentRenderPrimType_WireframeMesh() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool
    operator==(::Editor::ScriptModule::ScriptWidgetComponentRenderPrimType_WireframeMesh const& other) const;

    MCNAPI ::Editor::Network::WidgetPrimComponentWireframeMesh toNetworkComponent() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptWidgetComponentRenderPrimType_WireframeMesh() = default;

    ScriptWidgetComponentRenderPrimType_WireframeMesh(
        ::Vec3 const&,
        ::std::string const&,
        ::ScriptModuleMinecraft::ScriptRGBA const&,
        ::std::optional<::Editor::ScriptModule::ScriptWireframeMeshOptions>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptWidgetComponentRenderPrimType_WireframeMesh&
    operator=(ScriptWidgetComponentRenderPrimType_WireframeMesh const&);
    ScriptWidgetComponentRenderPrimType_WireframeMesh(ScriptWidgetComponentRenderPrimType_WireframeMesh const&);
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
};

} // namespace Editor::ScriptModule
