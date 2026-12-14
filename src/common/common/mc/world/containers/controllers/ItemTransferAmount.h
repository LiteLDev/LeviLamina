#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/containers/controllers/ItemPlaceType.h"
#include "mc/world/containers/controllers/ItemTakeType.h"

struct ItemTransferAmount {
public:
    // ItemTransferAmount inner types define
    enum class ItemTransferAmountTag : int {
        RequestAmount = 0,
        TakeType      = 1,
        PlaceType     = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk2f662f;
    ::ll::UntypedStorage<4, 4> mUnkd54b5e;
    ::ll::UntypedStorage<1, 1> mUnkf0fbfb;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ItemTransferAmount(::ItemPlaceType placeType);

    MCNAPI explicit ItemTransferAmount(::ItemTakeType takeType);

    MCNAPI explicit ItemTransferAmount(int requestAmount);

    MCNAPI ::ItemTransferAmount fromMaxStackSize() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit ItemTransferAmount(::ItemPlaceType placeType);

    explicit ItemTransferAmount(::ItemTakeType takeType);

    explicit ItemTransferAmount(int requestAmount);
#endif

    ItemTransferAmount(::ItemTransferAmount const&, bool);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ItemTransferAmount& operator=(ItemTransferAmount const&);
    ItemTransferAmount();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ItemPlaceType placeType);

    MCNAPI void* $constructor(::ItemTakeType takeType);

    MCNAPI void* $constructor(int requestAmount);
#endif
    // NOLINTEND
};
