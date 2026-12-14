#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class ContentTierIncompatibleReason;
class PackInstance;
struct SubpackInfo;
#endif
// clang-format on

class ContentTierInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk5afccb;
    ::ll::UntypedStorage<1, 1> mUnk25ee98;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ::ContentTierIncompatibleReason validatePackInstance(::PackInstance const& packInstance) const;

    MCNAPI ::ContentTierIncompatibleReason validateSubpack(::SubpackInfo const& subpackInfo) const;
#endif
    // NOLINTEND
};
