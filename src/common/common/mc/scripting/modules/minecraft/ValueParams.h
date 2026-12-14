#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ScriptModuleMinecraft {

struct ValueParams {
public:
    // member variables
    // NOLINTBEGIN
    bool          isNumber;
    bool          isFloat;
    float         floatVal;
    int           intVal;
    bool          isBool;
    bool          boolVal;
    ::std::string stringVal;
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
