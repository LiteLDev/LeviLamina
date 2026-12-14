#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ItemStack;
struct FullContainerName;
// clang-format on

struct ExpectedSlotConsume {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 12>  mUnkab904d;
    ::ll::UntypedStorage<1, 1>   mUnke08a17;
    ::ll::UntypedStorage<8, 152> mUnk1a8ce7;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ExpectedSlotConsume(
        ::FullContainerName const& openContainerNetId,
        uchar const                slot,
        ::ItemStack const&         item,
        uchar const                amountOverride
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ExpectedSlotConsume(
        ::FullContainerName const& openContainerNetId,
        uchar const                slot,
        ::ItemStack const&         item,
        uchar const                amountOverride
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ExpectedSlotConsume& operator=(ExpectedSlotConsume const&);
    ExpectedSlotConsume();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::FullContainerName const& openContainerNetId,
        uchar const                slot,
        ::ItemStack const&         item,
        uchar const                amountOverride
    );
#endif
    // NOLINTEND
};
