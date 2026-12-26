#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/ItemDescriptor.h"

struct PlayerDestroyProgressCacheComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<bool>  mCurrentToolIsOptimalToolForMining;
    ::std::optional<float> mCurrentToolBlockDestroySpeed;
    uint64                 mLastBlockBeingDestroyed;
    ::ItemDescriptor       mLastItemUsedToDestroy;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit PlayerDestroyProgressCacheComponent(uint64 initBlock);

    MCNAPI void reset();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit PlayerDestroyProgressCacheComponent(uint64 initBlock);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PlayerDestroyProgressCacheComponent();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(uint64 initBlock);
#endif
    // NOLINTEND

#ifndef LL_PLAT_A
public:
    void reset() {
        mCurrentToolIsOptimalToolForMining.reset();
        mCurrentToolBlockDestroySpeed.reset();
        mLastBlockBeingDestroyed = 0xFFFFFFFF;
        mLastItemUsedToDestroy   = ItemDescriptor();
    }
#endif
};
