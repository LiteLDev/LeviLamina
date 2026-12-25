#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/network/packet/cerealize/types/item_stack_request_cereal/NetworkItemInstanceDescriptorData.h"

// auto generated forward declare list
// clang-format off
namespace ItemStackRequestCereal { struct NetworkItemInstanceDescriptorData; }
// clang-format on

namespace ItemStackRequestCereal {

struct CraftResultsActionData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ItemStackRequestCereal::NetworkItemInstanceDescriptorData> mCraftResults;
    uchar                                                                      mNumCrafts;
    // NOLINTEND
};

} // namespace ItemStackRequestCereal
