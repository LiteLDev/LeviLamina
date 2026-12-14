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

class ScriptWidgetComponentRenderPrimType_Cone
: public ::Editor::ScriptModule::ScriptWidgetComponentRenderPrimTypeBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 12> mUnk724de4;
    ::ll::UntypedStorage<4, 4>  mUnkea0e06;
    ::ll::UntypedStorage<4, 4>  mUnkccb964;
    ::ll::UntypedStorage<4, 4>  mUnk419890;
    ::ll::UntypedStorage<8, 24> mUnk2f29ef;
    ::ll::UntypedStorage<4, 8>  mUnk47c425;
    ::ll::UntypedStorage<4, 16> mUnke904cb;
    ::ll::UntypedStorage<4, 8>  mUnk81477b;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptWidgetComponentRenderPrimType_Cone() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool operator==(::Editor::ScriptModule::ScriptWidgetComponentRenderPrimType_Cone const& other) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptWidgetComponentRenderPrimType_Cone() = default;

    ScriptWidgetComponentRenderPrimType_Cone(
        ::Vec3 const&,
        float,
        float,
        float,
        ::ScriptModuleMinecraft::ScriptRGBA const&,
        ::std::optional<int>,
        ::std::optional<::Vec3>,
        ::std::optional<float>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptWidgetComponentRenderPrimType_Cone& operator=(ScriptWidgetComponentRenderPrimType_Cone const&);
    ScriptWidgetComponentRenderPrimType_Cone(ScriptWidgetComponentRenderPrimType_Cone const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
