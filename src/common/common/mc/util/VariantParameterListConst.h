#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/HandSlot.h"

// auto generated forward declare list
// clang-format off
class Actor;
class BlockPos;
class Mob;
class Player;
// clang-format on

struct VariantParameterListConst {
public:
    // member variables
    // NOLINTBEGIN
    ::Actor const*    mSelf;
    ::Actor const*    mOther;
    ::Player const*   mPlayer;
    ::Actor const*    mTarget;
    ::Actor const*    mParent;
    ::Mob const*      mBaby;
    ::BlockPos const* mBlock;
    ::Actor const*    mDamager;
    ::Actor const*    mHolder;
    ::HandSlot        mHandSlot;
    // NOLINTEND
};
