#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace StorageItemUtility {

class StorageItemWeightData {
public:
    // member variables
    // NOLINTBEGIN
    int mOwnWeight;
    int mContentsWeight;
    int mContentsWeightLimit;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI int getContentsWeight() const;

    MCNAPI int getRemainingWeight() const;

    MCNAPI int getTotalWeight() const;

    MCNAPI int getWeightCapacity() const;

    MCNAPI bool isEmpty() const;

    MCNAPI bool isFull() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StorageItemWeightData(int, int, int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StorageItemWeightData();
    // NOLINTEND
};

} // namespace StorageItemUtility
