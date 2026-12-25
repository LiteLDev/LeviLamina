#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ScriptModuleMinecraft {

struct ScriptWeatherChangedAfterEventIntermediateData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mDimension;
    bool          mWasRaining;
    bool          mWasLightning;
    bool          mIsRaining;
    bool          mIsLightning;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptWeatherChangedAfterEventIntermediateData(::std::string const&, bool, bool, bool, bool);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptWeatherChangedAfterEventIntermediateData();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
