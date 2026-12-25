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

class ScriptWidgetComponentBoundingBoxOptions : public ::Editor::ScriptModule::ScriptWidgetComponentBaseOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32>  mUnk50d706;
    ::ll::UntypedStorage<8, 32>  mUnkc574ae;
    ::ll::UntypedStorage<1, 2>   mUnk6ecc19;
    ::ll::UntypedStorage<1, 2>   mUnk645d80;
    ::ll::UntypedStorage<4, 16>  mUnk4d93b1;
    ::ll::UntypedStorage<4, 16>  mUnk8fb9d7;
    ::ll::UntypedStorage<1, 2>   mUnk1ed4dc;
    ::ll::UntypedStorage<1, 2>   mUnk1797aa;
    ::ll::UntypedStorage<4, 8>   mUnk4688db;
    ::ll::UntypedStorage<4, 8>   mUnkaf6993;
    ::ll::UntypedStorage<4, 36>  mUnke23956;
    ::ll::UntypedStorage<8, 120> mUnk4d0538;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Scripting::Result_deprecated<void>
    validate(::AABB const& absoluteWorldBounds, ::Vec3 const& rootPosition, ::Vec3 const& size) const /*override*/;

    virtual ~ScriptWidgetComponentBoundingBoxOptions() /*override*/ = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptWidgetComponentBoundingBoxOptions& operator=(ScriptWidgetComponentBoundingBoxOptions const&);
    ScriptWidgetComponentBoundingBoxOptions();
    ScriptWidgetComponentBoundingBoxOptions(ScriptWidgetComponentBoundingBoxOptions const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bindScript();

    MCNAPI static ::Scripting::Result_deprecated<void> validateOffsetValues(::Vec3 const& offset);

    MCNAPI static ::Scripting::Result_deprecated<void> validateOriginValues(::Vec3 const& origin);

    MCNAPI static ::Scripting::Result_deprecated<void>
    validateSizeValues(::Vec3 const& size, ::Vec3 const& minSize, ::Vec3 const& maxSize);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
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
