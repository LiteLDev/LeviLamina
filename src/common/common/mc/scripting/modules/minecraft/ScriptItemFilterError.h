#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ScriptModuleMinecraft {

class ScriptItemFilterError {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mMessage;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ScriptItemFilterError(::std::string);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptItemFilterError();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
