#pragma once

#include "mc/_HeaderOutputPredefine.h"

class SchedulerComponent : public ::ll::IndirectReturn<SchedulerComponent> {
public:
    // member variables
    // NOLINTBEGIN
    int mCurrentEventIndex;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI int getCurrentEventIndex() const;

    MCNAPI void setCurrentEventIndex(int index);
#endif
    // NOLINTEND
};
