#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/packet/cerealize/types/item_stack_request_cereal/SlotInfoData.h"

namespace ItemStackRequestCereal {

struct PlaceActionData {
public:
    // member variables
    // NOLINTBEGIN
    uchar                                  mAmount;
    ::ItemStackRequestCereal::SlotInfoData mSource;
    ::ItemStackRequestCereal::SlotInfoData mDestination;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::ItemStackRequestCereal::PlaceActionData const&) const;
#endif
    // NOLINTEND
};

} // namespace ItemStackRequestCereal
