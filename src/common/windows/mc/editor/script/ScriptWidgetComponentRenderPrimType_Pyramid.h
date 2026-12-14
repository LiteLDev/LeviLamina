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

class ScriptWidgetComponentRenderPrimType_Pyramid
: public ::Editor::ScriptModule::ScriptWidgetComponentRenderPrimTypeBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 12> mUnkbcc0e9;
    ::ll::UntypedStorage<4, 4>  mUnkcc5de2;
    ::ll::UntypedStorage<4, 4>  mUnkad5c87;
    ::ll::UntypedStorage<8, 24> mUnk2152de;
    ::ll::UntypedStorage<4, 8>  mUnkee3a0f;
    ::ll::UntypedStorage<4, 16> mUnkb0519c;
    ::ll::UntypedStorage<4, 8>  mUnk3e5806;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptWidgetComponentRenderPrimType_Pyramid() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool operator==(::Editor::ScriptModule::ScriptWidgetComponentRenderPrimType_Pyramid const& other) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptWidgetComponentRenderPrimType_Pyramid() = default;

    ScriptWidgetComponentRenderPrimType_Pyramid(
        ::Vec3 const&,
        float,
        float,
        ::ScriptModuleMinecraft::ScriptRGBA const&,
        ::std::optional<float>,
        ::std::optional<::Vec3>,
        ::std::optional<float>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptWidgetComponentRenderPrimType_Pyramid& operator=(ScriptWidgetComponentRenderPrimType_Pyramid const&);
    ScriptWidgetComponentRenderPrimType_Pyramid(ScriptWidgetComponentRenderPrimType_Pyramid const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
