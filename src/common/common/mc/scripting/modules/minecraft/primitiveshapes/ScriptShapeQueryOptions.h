#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptShapeQueryOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::Vec3>     mPosition;
    ::std::optional<float>      mMinDistance;
    ::std::optional<float>      mMaxDistance;
    ::ll::UntypedStorage<8, 40> mAttachedTo;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bind();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
