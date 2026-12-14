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

class ScriptWidgetComponentRenderPrimType_Cylinder
: public ::Editor::ScriptModule::ScriptWidgetComponentRenderPrimTypeBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 12> mUnkaf07bc;
    ::ll::UntypedStorage<4, 4>  mUnkd316a0;
    ::ll::UntypedStorage<4, 4>  mUnk4125fc;
    ::ll::UntypedStorage<4, 4>  mUnk73ab3f;
    ::ll::UntypedStorage<8, 24> mUnk4b07f0;
    ::ll::UntypedStorage<4, 16> mUnk6fbcc2;
    ::ll::UntypedStorage<4, 8>  mUnke99897;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptWidgetComponentRenderPrimType_Cylinder() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool operator==(::Editor::ScriptModule::ScriptWidgetComponentRenderPrimType_Cylinder const& other) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptWidgetComponentRenderPrimType_Cylinder() = default;

    ScriptWidgetComponentRenderPrimType_Cylinder(
        ::Vec3 const&,
        float,
        float,
        float,
        ::ScriptModuleMinecraft::ScriptRGBA const&,
        ::std::optional<::Vec3>,
        ::std::optional<float>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptWidgetComponentRenderPrimType_Cylinder& operator=(ScriptWidgetComponentRenderPrimType_Cylinder const&);
    ScriptWidgetComponentRenderPrimType_Cylinder(ScriptWidgetComponentRenderPrimType_Cylinder const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
