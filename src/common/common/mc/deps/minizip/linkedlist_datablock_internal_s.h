#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct linkedlist_datablock_internal_s {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                                     mUnkf7faa5;
    ::ll::UntypedStorage<LL_PLATVAL_CA(4, 8), LL_PLATVAL_CA(4, 8)> LL_PLATVAL_CA(mUnk127eb5, mUnkb80ac6);
    ::ll::UntypedStorage<LL_PLATVAL_CA(4, 8), LL_PLATVAL_CA(4, 8)> LL_PLATVAL_CA(mUnk908ead, mUnk26f04c);
    ::ll::UntypedStorage<LL_PLATVAL_CA(4, 8), LL_PLATVAL_CA(4, 8)> LL_PLATVAL_CA(mUnk9a8b92, mUnka7b8d4);
    ::ll::UntypedStorage<1, 4080>                                  mUnk25b3b3;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    linkedlist_datablock_internal_s& operator=(linkedlist_datablock_internal_s const&);
    linkedlist_datablock_internal_s();
#endif
    // NOLINTEND
};
