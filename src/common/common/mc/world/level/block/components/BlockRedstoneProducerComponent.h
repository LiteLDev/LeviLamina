#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/container/EnumSet.h"
#include "mc/legacy/facing/Name.h"
#if defined(LL_PLAT_A)
#include "mc/world/Direction.h"
#endif
#include "mc/world/level/block/components/IBlockComponent.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockPos;
class BlockSource;
class BlockTransformationComponent;
#if defined(LL_PLAT_A)
namespace BlockEvents { class BlockPlaceEvent; }
#endif
namespace BlockEvents { class BlockStateChangeEvent; }
// clang-format on

struct BlockRedstoneProducerComponent : public ::IBlockComponent {
public:
    // member variables
    // NOLINTBEGIN
    schar                                                 mPower;
    uchar                                                 mStronglyPoweredFace;
    ::Bedrock::EnumSet<::Facing::Name, (::Facing::Name)6> mConnectedFaces;
    bool                                                  mIsTransformRelative;
    bool                                                  mAllowPowerUp;
    bool                                                  mAllowPowerDown;
    bool                                                  mSetSignalStrengthOnRedstoneComponentSetup;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void finalize(::BlockTransformationComponent const* transformationComponent);

#if defined(LL_PLAT_A)
    MCNAPI void onEvent(::BlockEvents::BlockPlaceEvent const& ev) const;
#endif

    MCNAPI void onEvent(::BlockEvents::BlockStateChangeEvent const& ev) const;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static bool const isSignalSource(::Block const& block);
#endif

    MCNAPI static void setRedstoneSignal(::Block const& block, ::BlockSource& region, ::BlockPos const& pos);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static void setupRedstoneComponent(::Block const& block, ::BlockSource& region, ::BlockPos const& pos);

#if defined(LL_PLAT_A)
    MCNAPI static bool const shouldConnectToRedstone(::Block const& block, ::Direction::Type direction);
#endif
    // NOLINTEND
};
