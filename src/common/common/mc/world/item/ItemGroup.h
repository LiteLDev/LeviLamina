#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/ItemInstance.h"

class ItemGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::ItemInstance       mItemTemplate;
    ::std::optional<int> mStackSize;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI explicit ItemGroup(::ItemInstance const& itemInstance);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ItemGroup(::ItemInstance const& itemInstance, int count);
#endif

#if defined(LL_PLAT_A)
    MCNAPI int getCount() const;

    MCNAPI ::ItemInstance const& getItemInstance() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::ItemInstance getItemInstanceCopy() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool isEmpty() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ItemGroup() = default;

#if defined(LL_PLAT_S)
    explicit ItemGroup(::ItemInstance const& itemInstance);

    ItemGroup(::ItemInstance const& itemInstance, int count);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::ItemInstance const& itemInstance);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::ItemInstance const& itemInstance, int count);
#endif
    // NOLINTEND
};
