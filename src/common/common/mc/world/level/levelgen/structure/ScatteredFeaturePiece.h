#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/levelgen/structure/StructurePiece.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockSource;
class BoundingBox;
// clang-format on

class ScatteredFeaturePiece : public ::StructurePiece {
public:
    // ScatteredFeaturePiece inner types declare
    // clang-format off
    struct LocalRegistry;
    // clang-format on

    // ScatteredFeaturePiece inner types define
    struct LocalRegistry {
    public:
        // member variables
        // NOLINTBEGIN
        ::Block const& mSandstoneStairs;
        ::Block const& mSandstone;
        ::Block const& mCutSandstone;
        ::Block const& mChiseledSandstone;
        ::Block const& mOrangeHardenedClay;
        ::Block const& mBlueHardenedClay;
        ::Block const& mStoneStairs;
        ::Block const& mOakFence;
        ::Block const& mSprucePlanks;
        ::Block const& mLog;
        ::Block const& mFlowerPot;
        ::Block const& mRedMushroom;
        ::Block const& mCraftingTable;
        ::Block const& mOakStairs;
        ::Block const& mSpruceStairs;
        ::Block const& mChiseledStoneBricks;
        ::Block const& mVine;
        ::Block const& mMossyCobblestone;
        ::Block const& mCobblestone;
        ::Block const& mAirBlock;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        LocalRegistry& operator=(LocalRegistry const&);
        LocalRegistry();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    int                                    mWidth;
    int                                    mHeight;
    int                                    mDepth;
    int                                    mHeightPosition;
    ::ScatteredFeaturePiece::LocalRegistry mLocalRegistry;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScatteredFeaturePiece() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScatteredFeaturePiece(int west, int floor, int north, int width, int height, int depth);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool updateAverageGroundHeight(::BlockSource& region, ::BoundingBox const& chunkBB, int offset);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScatteredFeaturePiece();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(int west, int floor, int north, int width, int height, int depth);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
