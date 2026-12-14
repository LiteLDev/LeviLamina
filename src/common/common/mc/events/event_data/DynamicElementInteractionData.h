#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/events/event_data/DynamicElementData.h"

namespace Social::Events {

struct DynamicElementInteractionData : public ::Social::Events::DynamicElementData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk91bfca;
    ::ll::UntypedStorage<8, 8> mUnk45bbfd;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DynamicElementInteractionData& operator=(DynamicElementInteractionData const&);
    DynamicElementInteractionData();
#endif
    // NOLINTEND
};

} // namespace Social::Events
