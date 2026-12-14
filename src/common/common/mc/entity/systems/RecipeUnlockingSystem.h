#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ItemStack;
#if defined(LL_PLAT_A)
class Level;
struct TickingSystemWithInfo;
#endif
// clang-format on

class RecipeUnlockingSystem {
public:
    // RecipeUnlockingSystem inner types declare
    // clang-format off
    struct InventoryChangedData;
    // clang-format on

    // RecipeUnlockingSystem inner types define
    struct InventoryChangedData {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::vector<::ItemStack const*> allItemSlots;
        ::std::unordered_set<int> const&  changedItemSlotIndices;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        InventoryChangedData& operator=(InventoryChangedData const&);
        InventoryChangedData();
#endif
        // NOLINTEND
    };

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::TickingSystemWithInfo createSystem();

    MCNAPI static bool isEnabled(::Level const& level);
#endif
    // NOLINTEND
};
