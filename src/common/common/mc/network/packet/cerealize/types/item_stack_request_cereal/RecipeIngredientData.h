#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/packet/cerealize/types/item_stack_request_cereal/EmptyItemDescriptorData.h"
#include "mc/network/packet/cerealize/types/item_stack_request_cereal/ItemNameDescriptorData.h"
#include "mc/network/packet/cerealize/types/item_stack_request_cereal/ItemTagDescriptorData.h"
#include "mc/network/packet/cerealize/types/item_stack_request_cereal/MolangItemDescriptorData.h"

namespace ItemStackRequestCereal {

struct RecipeIngredientData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<
        ::ItemStackRequestCereal::EmptyItemDescriptorData,
        ::ItemStackRequestCereal::ItemNameDescriptorData,
        ::ItemStackRequestCereal::MolangItemDescriptorData,
        ::ItemStackRequestCereal::ItemTagDescriptorData>
           mItemDescriptor;
    ushort mStackSize;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~RecipeIngredientData();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace ItemStackRequestCereal
