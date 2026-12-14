#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/MolangLoopBreak.h"
#include "mc/util/MolangLoopContinue.h"

// auto generated forward declare list
// clang-format off
class Actor;
class ItemStackBase;
// clang-format on

union MolangScriptArgPOD {
public:
    // member variables
    // NOLINTBEGIN
    float                mFloat;
    uint64               mHashType64;
    ::MolangLoopBreak    mLoopBreak;
    ::MolangLoopContinue mLoopContinue;
    ::Actor*             mActorPtr;
    int64                mActorId;
    ::ItemStackBase*     mItemStackBasePtr;
    uint64               _mData;
    // NOLINTEND
};
