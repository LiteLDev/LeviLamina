#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace DebugInfoUtility {

struct GoalDebugInfo {
public:
    // member variables
    // NOLINTBEGIN
    int           mPriority;
    ::std::string mName;
    bool          mUsed;
    int           mControlFlag;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GoalDebugInfo(int, ::std::string, bool, int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GoalDebugInfo();
    // NOLINTEND
};

} // namespace DebugInfoUtility
