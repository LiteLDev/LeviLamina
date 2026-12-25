#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/entity/components/ReplayStateConfigThresholds.h"
#include "mc/entity/components/ReplayStateMode.h"

struct ReplayStateConfig {
public:
    // member variables
    // NOLINTBEGIN
    ::ReplayStateConfigThresholds mSupportedThresholds;
    ::ReplayStateMode             mMode;
    uchar                         mMinCorrectionDelay;
    uchar                         mMaxCorrectionDelay;
    ushort                        mHistorySize;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ReplayStateConfig(::ReplayStateMode mode);

    MCNAPI uint64 getSanitizedHistorySize() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ReplayStateConfig() = default;

#if !defined(LL_PLAT_A)
    explicit ReplayStateConfig(::ReplayStateMode mode);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ReplayStateMode mode);
#endif
    // NOLINTEND
};
