#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/events/event_data/DynamicElementData.h"

namespace Social::Events {

struct DynamicElementImpressionData : public ::Social::Events::DynamicElementData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkeda358;
    ::ll::UntypedStorage<8, 8> mUnkbd6d86;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DynamicElementImpressionData& operator=(DynamicElementImpressionData const&);
    DynamicElementImpressionData();
#endif
    // NOLINTEND
};

} // namespace Social::Events
