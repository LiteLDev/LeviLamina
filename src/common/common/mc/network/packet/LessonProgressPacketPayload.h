#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/packet/LessonAction.h"

struct LessonProgressPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::LessonAction mAction;
    int            mScore;
    ::std::string  mActivityId;
    // NOLINTEND
};
