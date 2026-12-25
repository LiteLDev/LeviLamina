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

class ScriptWidgetComponentVolumeOutlineOptions : public ::Editor::ScriptModule::ScriptWidgetComponentBaseOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnkb4d8bc;
    ::ll::UntypedStorage<8, 32> mUnkecb220;
    ::ll::UntypedStorage<8, 32> mUnk4f0e58;
    ::ll::UntypedStorage<8, 32> mUnke2ccc9;
    ::ll::UntypedStorage<1, 2>  mUnkbf3351;
    ::ll::UntypedStorage<1, 2>  mUnk32c70d;
    ::ll::UntypedStorage<1, 2>  mUnkf20e98;
    ::ll::UntypedStorage<1, 2>  mUnk62dcc3;
    ::ll::UntypedStorage<4, 16> mUnk162659;
    ::ll::UntypedStorage<4, 16> mUnkd7cefb;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Scripting::Result_deprecated<void>
    validate(::AABB const& absoluteWorldBounds, ::Vec3 const& rootPosition, ::Vec3 const& size) const /*override*/;

    virtual ~ScriptWidgetComponentVolumeOutlineOptions() /*override*/ = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptWidgetComponentVolumeOutlineOptions& operator=(ScriptWidgetComponentVolumeOutlineOptions const&);
    ScriptWidgetComponentVolumeOutlineOptions();
    ScriptWidgetComponentVolumeOutlineOptions(ScriptWidgetComponentVolumeOutlineOptions const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bindScript();

    MCNAPI static ::Scripting::Result_deprecated<void> validateOffsetValues(::Vec3 const& offset);

    MCNAPI static ::Scripting::Result_deprecated<void> validateOriginValues(::Vec3 const& origin);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::ScriptModuleMinecraft::ScriptRGBA const& DEFAULT_HIGHLIGHT_HULL_COLOR();

    MCNAPI static ::ScriptModuleMinecraft::ScriptRGBA const& DEFAULT_HIGHLIGHT_OUTLINE_COLOR();

    MCNAPI static ::ScriptModuleMinecraft::ScriptRGBA const& DEFAULT_HULL_COLOR();

    MCNAPI static ::Vec3 const& DEFAULT_NORMALIZED_ORIGIN();

    MCNAPI static ::Vec3 const& DEFAULT_OFFSET();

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
