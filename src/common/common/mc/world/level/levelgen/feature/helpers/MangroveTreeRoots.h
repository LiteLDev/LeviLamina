#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/ChanceInformation.h"
#include "mc/util/IntRange.h"
#include "mc/world/level/block/BlockDescriptor.h"
#include "mc/world/level/levelgen/feature/helpers/ITreeRoot.h"
#include "mc/world/level/levelgen/feature/helpers/tree_helper/AttachableDecoration.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class IBlockWorldGenAPI;
class Random;
class RenderParams;
namespace TreeHelper { struct TreeParams; }
// clang-format on

class MangroveTreeRoots : public ::ITreeRoot {
public:
    // member variables
    // NOLINTBEGIN
    int                                mMaxRootWidth;
    int                                mMaxRootLength;
    ::IntRange                         mYOffset;
    ::ChanceInformation                mAboveRootBlockChance;
    ::BlockDescriptor                  mRootBlockDescriptor;
    ::BlockDescriptor                  mAboveRootBlockDescriptor;
    ::BlockDescriptor                  mMuddyRootBlockDescriptor;
    ::BlockDescriptor                  mMudBlockDescriptor;
    ::std::vector<::BlockDescriptor>   mRootsMayGrowThrough;
    ::TreeHelper::AttachableDecoration mDecoration;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MangroveTreeRoots() /*override*/;

    virtual ::std::optional<::BlockPos> placeRoots(
        ::IBlockWorldGenAPI& target,
        ::BlockPos const&    pos,
        ::Random&            random,
        int                  trunkHeight,
        ::RenderParams&,
        ::TreeHelper::TreeParams const& treeParams
    ) const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI bool _simulateRoots(
        ::IBlockWorldGenAPI&            target,
        ::Random&                       random,
        ::BlockPos const&               rootPos,
        ::BlockPos const&               newOrigin,
        uchar                           dir,
        ::std::vector<::BlockPos>*      rootPositions,
        int                             layer,
        ::TreeHelper::TreeParams const& treeParams
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool _simulateRoots(
        ::IBlockWorldGenAPI&            target,
        ::Random&                       random,
        ::BlockPos const&               rootPos,
        ::BlockPos const&               newOrigin,
        uchar const                     dir,
        ::std::vector<::BlockPos>*      rootPositions,
        int                             layer,
        ::TreeHelper::TreeParams const& treeParams
    ) const;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::optional<::BlockPos> $placeRoots(
        ::IBlockWorldGenAPI& target,
        ::BlockPos const&    pos,
        ::Random&            random,
        int                  trunkHeight,
        ::RenderParams&,
        ::TreeHelper::TreeParams const& treeParams
    ) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
