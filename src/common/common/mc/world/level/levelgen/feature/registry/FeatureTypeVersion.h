#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/sem_ver/SemVersion.h"
#include "mc/world/level/levelgen/feature/feature_loading/FeatureVersion.h"

class FeatureTypeVersion {
public:
    // member variables
    // NOLINTBEGIN
    ::SemVersion mFormatVersion;
    bool         mIsInternal;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI FeatureTypeVersion(::FeatureLoading::FeatureVersion version, bool isInternal);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FeatureTypeVersion() = default;

    FeatureTypeVersion(::SemVersion, ::SemVersion, bool);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::FeatureLoading::FeatureVersion version, bool isInternal);
    // NOLINTEND
};
