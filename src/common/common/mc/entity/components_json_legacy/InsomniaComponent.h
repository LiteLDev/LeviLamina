#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
class CompoundTag;
class DataLoadHelper;
// clang-format on

class InsomniaComponent {
public:
    // member variables
    // NOLINTBEGIN
    int   mTimeSinceRest;
    float mDaysUntilInsomnia;
    int   mTicksUntilInsomnia;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void addAdditionalSaveData(::CompoundTag& tag) const;

    MCNAPI int getInsomniaTimerTicks() const;

    MCNAPI int getTicksUntilInsomnia() const;

    MCNAPI int incrementTimeSinceRest();
#endif

    MCNAPI void readAdditionalSaveData(::Actor&, ::CompoundTag const& tag, ::DataLoadHelper&);

#if defined(LL_PLAT_A)
    MCNAPI void restartTimer();
#endif
    // NOLINTEND
};
