#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraft { struct ScriptProgressKeyFrame; }
namespace ScriptModuleMinecraft { struct ScriptRotationKeyFrame; }
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptSplineAnimation {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ScriptModuleMinecraft::ScriptProgressKeyFrame> mProgressKeyFrames;
    ::std::vector<::ScriptModuleMinecraft::ScriptRotationKeyFrame> mRotationKeyFrames;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptSplineAnimation(::ScriptModuleMinecraft::ScriptSplineAnimation const&);

#if !defined(LL_PLAT_A)
    MCNAPI ::ScriptModuleMinecraft::ScriptSplineAnimation& operator=(::ScriptModuleMinecraft::ScriptSplineAnimation&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptSplineAnimation& operator=(ScriptSplineAnimation const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bind();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ScriptModuleMinecraft::ScriptSplineAnimation const&);
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
