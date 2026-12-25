#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BlockReducer;
#if defined(LL_PLAT_A)
class ItemStack;
#endif
// clang-format on

class ExternalRecipeStore : public ::ll::IndirectReturn<ExternalRecipeStore> {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockReducer* mBlockReducer;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void registerBlockReduction(::ItemStack const& block, ::std::vector<::ItemStack> const& elements);

    MCNAPI void setBlockReducer(::BlockReducer* reducer);
#endif
    // NOLINTEND
};
