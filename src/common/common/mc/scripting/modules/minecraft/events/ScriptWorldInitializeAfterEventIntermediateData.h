#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ServerLevel;
struct ScriptingWorldInitializeEvent;
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptWorldInitializeAfterEventIntermediateData {
public:
    // member variables
    // NOLINTBEGIN
    ::ServerLevel& mLevel;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ScriptWorldInitializeAfterEventIntermediateData(::ScriptingWorldInitializeEvent const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptWorldInitializeAfterEventIntermediateData& operator=(ScriptWorldInitializeAfterEventIntermediateData const&);
    ScriptWorldInitializeAfterEventIntermediateData();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
