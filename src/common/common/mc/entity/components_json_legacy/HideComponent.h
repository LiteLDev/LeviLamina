#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class CompoundTag;
class DataLoadHelper;
// clang-format on

class HideComponent : public ::ll::IndirectReturn<HideComponent> {
public:
    // member variables
    // NOLINTBEGIN
    bool mIsInRaid;
    bool mReactToBell;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI HideComponent();
#endif

    MCNAPI void addAdditionalSaveData(::CompoundTag& tag) const;

#if defined(LL_PLAT_A)
    MCNAPI bool isInRaid();

    MCNAPI bool isReactingToBell();
#endif

    MCNAPI void readAdditionalSaveData(::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper);

#if defined(LL_PLAT_A)
    MCNAPI void setInRaid();

    MCNAPI void setNotHiding();

    MCNAPI void setReactingToBell();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    HideComponent() = default;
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
