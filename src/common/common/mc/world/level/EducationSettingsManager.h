#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/EducationLevelSettings.h"

class EducationSettingsManager {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::EducationLevelSettings> mEducationLevelSettings;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void setEducationLevelSettings(::EducationLevelSettings settings);
#endif
    // NOLINTEND
};
