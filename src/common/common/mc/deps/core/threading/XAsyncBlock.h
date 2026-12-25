#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct XTaskQueueObject;
// clang-format on

struct XAsyncBlock {
public:
    // member variables
    // NOLINTBEGIN
    ::XTaskQueueObject* queue;
    void*               context;
    void (*callback)(::XAsyncBlock*);
    uchar internal[32];
    // NOLINTEND
};
