#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/FertilizerItem.h"
#if defined(LL_PLAT_A)
#include "mc/world/item/FertilizerType.h"
#include "mc/world/item/Item.h"
#endif

// auto generated forward declare list
// clang-format off
class ItemStackBase;
// clang-format on

class RapidFertilizerItem : public ::FertilizerItem {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void fixupCommon(::ItemStackBase& stack) const /*override*/;

    virtual ~RapidFertilizerItem() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RapidFertilizerItem(::std::string const&, int, bool);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RapidFertilizerItem();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $fixupCommon(::ItemStackBase& stack) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
