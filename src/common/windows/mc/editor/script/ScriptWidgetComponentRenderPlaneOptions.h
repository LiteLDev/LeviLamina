#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/script/ScriptWidgetComponentBaseOptions.h"

// auto generated forward declare list
// clang-format off
class AABB;
class Vec3;
namespace ScriptModuleMinecraft { class ScriptRGBA; }
namespace Scripting { struct InterfaceBinding; }
namespace Scripting { template <typename T0> class Result_deprecated; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptWidgetComponentRenderPlaneOptions : public ::Editor::ScriptModule::ScriptWidgetComponentBaseOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 16> mUnke58336;
    ::ll::UntypedStorage<8, 32> mUnk62219e;
    ::ll::UntypedStorage<8, 32> mUnk90801c;
    ::ll::UntypedStorage<4, 8>  mUnkd9c184;
    ::ll::UntypedStorage<4, 8>  mUnka651c5;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Scripting::Result_deprecated<void>
    validate(::AABB const& absoluteWorldBounds, ::Vec3 const& rootPosition, ::Vec3 const& size) const /*override*/;

    virtual ~ScriptWidgetComponentRenderPlaneOptions() /*override*/ = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptWidgetComponentRenderPlaneOptions& operator=(ScriptWidgetComponentRenderPlaneOptions const&);
    ScriptWidgetComponentRenderPlaneOptions();
    ScriptWidgetComponentRenderPlaneOptions(ScriptWidgetComponentRenderPlaneOptions const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bindScript();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::ScriptModuleMinecraft::ScriptRGBA const& DEFAULT_FILL_COLOR();

    MCNAPI static ::Vec3 const& DEFAULT_NORMAL();

    MCNAPI static ::ScriptModuleMinecraft::ScriptRGBA const& DEFAULT_OUTLINE_COLOR();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Scripting::Result_deprecated<void>
    $validate(::AABB const& absoluteWorldBounds, ::Vec3 const& rootPosition, ::Vec3 const& size) const;
    // NOLINTEND
};

} // namespace Editor::ScriptModule
