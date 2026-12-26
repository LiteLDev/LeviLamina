#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/util/VariantParameterListConst.h"

// auto generated inclusion list
#include "mc/world/item/HandSlot.h"

// auto generated forward declare list
// clang-format off
class Actor;
class BlockPos;
class Mob;
class Player;
#if defined(LL_PLAT_A)
struct VariantParameterListConst;
#endif
// clang-format on

struct VariantParameterList {
public:
    // member variables
    // NOLINTBEGIN
    ::Actor*          mSelf;
    ::Actor*          mOther;
    ::Player*         mPlayer;
    ::Actor*          mTarget;
    ::Actor*          mParent;
    ::Mob*            mBaby;
    ::BlockPos const* mBlock;
    ::Actor*          mDamager;
    ::Actor*          mHolder;
    ::HandSlot        mHandSlot;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI operator ::VariantParameterListConst() const;
#endif
    // NOLINTEND

#ifndef LL_PLAT_A
public:
    operator VariantParameterListConst() const {
        return VariantParameterListConst{mSelf, mOther, mPlayer, mTarget, mParent, mBaby, mBlock, mDamager, mHolder};
    }
#endif
};
