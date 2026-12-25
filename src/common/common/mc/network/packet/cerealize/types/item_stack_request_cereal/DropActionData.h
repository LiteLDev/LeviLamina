#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/packet/cerealize/types/item_stack_request_cereal/SlotInfoData.h"

namespace ItemStackRequestCereal {

struct DropActionData {
public:
    // member variables
    // NOLINTBEGIN
    uchar                                  mAmount;
    ::ItemStackRequestCereal::SlotInfoData mSource;
    bool                                   mRandomly;
    // NOLINTEND
};

} // namespace ItemStackRequestCereal
