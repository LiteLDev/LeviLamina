#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Actor;
class CompoundTag;
class DataLoadHelper;
#endif
// clang-format on

class DamageOverTimeComponent {
public:
    // member variables
    // NOLINTBEGIN
    int mHurtValue;
    int mDamageTimeInterval;
    int mDamageTime;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void addAdditionalSaveData(::CompoundTag& tag) const;

    MCNAPI int getDamageTime() const;

    MCNAPI int getDamageTimeInterval() const;

    MCNAPI int getHurtValue() const;

    MCNAPI void readAdditionalSaveData(::Actor& owner, ::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper);

    MCNAPI void setDamageTime(int damageTime);
#endif
    // NOLINTEND
};
