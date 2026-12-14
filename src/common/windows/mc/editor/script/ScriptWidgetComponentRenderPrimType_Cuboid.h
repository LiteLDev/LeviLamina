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

class ScriptWidgetComponentRenderPrimType_Cuboid
: public ::Editor::ScriptModule::ScriptWidgetComponentRenderPrimTypeBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 12> mUnk7969d5;
    ::ll::UntypedStorage<4, 4>  mUnk436928;
    ::ll::UntypedStorage<4, 4>  mUnkd8ba7b;
    ::ll::UntypedStorage<4, 4>  mUnk33f15b;
    ::ll::UntypedStorage<8, 24> mUnk101be4;
    ::ll::UntypedStorage<4, 16> mUnk436c55;
    ::ll::UntypedStorage<4, 8>  mUnk7c57b7;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptWidgetComponentRenderPrimType_Cuboid() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool operator==(::Editor::ScriptModule::ScriptWidgetComponentRenderPrimType_Cuboid const& other) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptWidgetComponentRenderPrimType_Cuboid() = default;

    ScriptWidgetComponentRenderPrimType_Cuboid(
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
    ScriptWidgetComponentRenderPrimType_Cuboid& operator=(ScriptWidgetComponentRenderPrimType_Cuboid const&);
    ScriptWidgetComponentRenderPrimType_Cuboid(ScriptWidgetComponentRenderPrimType_Cuboid const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
