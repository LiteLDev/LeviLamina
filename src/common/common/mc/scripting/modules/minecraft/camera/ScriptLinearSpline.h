#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Vec3;
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptLinearSpline {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::Vec3> mControlPoints;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptLinearSpline() = default;

    explicit ScriptLinearSpline(::std::vector<::Vec3>);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
