#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct YBlendingBugSettings {
public:
    // member variables
    // NOLINTBEGIN
    bool  emulateBug;
    bool  extraBlendAtOldWorldgenStart;
    float oldWorldgenStartYInputPos;
    bool  alwaysUseYZeroFor2DBlending;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    YBlendingBugSettings(bool, bool, float, bool);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    YBlendingBugSettings();
    // NOLINTEND
};
