#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Actor;
#endif
class CompoundTag;
#if defined(LL_PLAT_A)
class DataLoadHelper;
#endif
// clang-format on

class GrowsCropComponent {
public:
    // member variables
    // NOLINTBEGIN
    int        mCharges;
    ::BlockPos mTargetCrop;
    ::BlockPos mLastGrownCrop;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI GrowsCropComponent();
#endif

    MCNAPI void addAdditionalSaveData(::CompoundTag& tag) const;

#if defined(LL_PLAT_A)
    MCNAPI void readAdditionalSaveData(::Actor&, ::CompoundTag const& tag, ::DataLoadHelper&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    GrowsCropComponent() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};
