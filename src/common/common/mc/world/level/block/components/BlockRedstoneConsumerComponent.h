#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/components/IBlockComponent.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockPos;
class BlockSource;
#if defined(LL_PLAT_A)
namespace BlockEvents { class BlockPlaceEvent; }
#endif
namespace BlockEvents { class BlockStateChangeEvent; }
// clang-format on

class BlockRedstoneConsumerComponent : public ::IBlockComponent {
public:
    // BlockRedstoneConsumerComponent inner types define
    using OnSetupRedstoneComponentCallback = void(::BlockSource&, ::BlockPos const&);

public:
    // member variables
    // NOLINTBEGIN
    schar mMinPower;
    bool  mPropagatePower;
    bool  mConsumePowerAnyDirection;
    bool  mAcceptSameDirection;
    bool  mAcceptHalfPulse;
    bool  mIgnoreFirstUpdate;
    void (*mOnSetupRedstoneComponentCallback)(::BlockSource&, ::BlockPos const&);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void onEvent(::BlockEvents::BlockPlaceEvent const& ev) const;
#endif

    MCNAPI void onEvent(::BlockEvents::BlockStateChangeEvent const& ev) const;

#if defined(LL_PLAT_A)
    MCNAPI void setOnSetupRedstoneComponentCallback(void (*callback)(::BlockSource&, ::BlockPos const&));
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static void setupRedstoneComponent(::Block const& block, ::BlockSource& region, ::BlockPos const& pos);
    // NOLINTEND
};
