#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ILevel;
namespace ScriptModuleMinecraft { class ScriptPrimitiveShape; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptPrimitiveShapesDataComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPrimitiveShape>> mShapes;
    ::ILevel*                                                                                          mLevel;
    ::std::chrono::steady_clock::time_point                                                            mLastUpdate;
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
