#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct LabelSlot {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkcbc848;
    ::ll::UntypedStorage<4, 4> mUnk6fb42f;
    ::ll::UntypedStorage<4, 4> mUnk11b5c7;
    ::ll::UntypedStorage<4, 4> mUnk55cfae;
    ::ll::UntypedStorage<8, 8> mUnkbc21e7;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    LabelSlot& operator=(LabelSlot const&);
    LabelSlot();
#endif
    // NOLINTEND
};
