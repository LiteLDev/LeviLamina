#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
class CompoundTag;
class DataLoadHelper;
// clang-format on

struct TradeResupplyComponent {
public:
    // member variables
    // NOLINTBEGIN
    bool mHasResupplied;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void addAdditionalSaveData(::CompoundTag& tag) const;
#endif

    MCNAPI void readAdditionalSaveData(::Actor&, ::CompoundTag const& tag, ::DataLoadHelper&);

    MCNAPI void reloadComponent(::Actor& actor);
    // NOLINTEND
};
