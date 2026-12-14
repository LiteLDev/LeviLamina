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
#if defined(LL_PLAT_A)
    MCNAPI ScriptSplineAnimation(::ScriptModuleMinecraft::ScriptSplineAnimation const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ScriptSplineAnimation& operator=(ScriptSplineAnimation const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bind();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ScriptModuleMinecraft::ScriptSplineAnimation const&);
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
