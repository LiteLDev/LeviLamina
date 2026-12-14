#pragma once

#include "mc/_HeaderOutputPredefine.h"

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
