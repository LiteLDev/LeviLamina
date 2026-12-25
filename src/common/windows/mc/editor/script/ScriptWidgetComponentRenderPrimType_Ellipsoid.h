#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/script/ScriptWidgetComponentRenderPrimTypeBase.h"

// auto generated forward declare list
// clang-format off
class Vec3;
namespace ScriptModuleMinecraft { class ScriptRGBA; }
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptWidgetComponentRenderPrimType_Ellipsoid
: public ::Editor::ScriptModule::ScriptWidgetComponentRenderPrimTypeBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 12> mUnk7550cf;
    ::ll::UntypedStorage<4, 12> mUnk8dbf94;
    ::ll::UntypedStorage<8, 24> mUnk274cf3;
    ::ll::UntypedStorage<4, 16> mUnk9aa8b2;
    ::ll::UntypedStorage<4, 8>  mUnkf784ac;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptWidgetComponentRenderPrimType_Ellipsoid() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool operator==(::Editor::ScriptModule::ScriptWidgetComponentRenderPrimType_Ellipsoid const& other) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptWidgetComponentRenderPrimType_Ellipsoid() = default;

    ScriptWidgetComponentRenderPrimType_Ellipsoid(
        ::Vec3 const&,
        ::Vec3 const&,
        ::ScriptModuleMinecraft::ScriptRGBA const&,
        ::std::optional<::Vec3>,
        ::std::optional<float>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptWidgetComponentRenderPrimType_Ellipsoid& operator=(ScriptWidgetComponentRenderPrimType_Ellipsoid const&);
    ScriptWidgetComponentRenderPrimType_Ellipsoid(ScriptWidgetComponentRenderPrimType_Ellipsoid const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
