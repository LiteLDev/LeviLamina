#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec2.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/phys/AABB.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockDescriptor;
class BlockType;
class BreakBlocksComponent;
struct BreakBlocksDescription;
struct PreferredPathComponent;
// clang-format on

struct ActorPathingData {
public:
    // ActorPathingData inner types declare
    // clang-format off
    struct HomeRestrictionInfo;
    struct MinMaxHeightCacheEntry;
    // clang-format on

    // ActorPathingData inner types define
    struct HomeRestrictionInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::BlockPos mHomePos;
        float      mRestrictionRadiusSqr;
        // NOLINTEND
    };

    struct MinMaxHeightCacheEntry {
    public:
        // member variables
        // NOLINTBEGIN
        float mHeightBelow;
        float mHeightAbove;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::AABB                                                                       mAABB;
    ::Vec2                                                                       mAABBDim;
    ::Vec3                                                                       mPosition;
    float                                                                        mRadiusCeiling;
    bool                                                                         mCanUseFreeStartNodeCheck;
    bool                                                                         mIsInWater;
    bool                                                                         mIsInLava;
    ::BreakBlocksComponent const*                                                mBreakBlocks;
    ::BreakBlocksDescription const*                                              mBreakBlocksDescription;
    ::ActorUniqueID                                                              mUniqueID;
    ::std::function<bool(::Block const&, ::BlockPos const&, ::BlockPos const&)>  mCheckIsPathable;
    ::std::function<::std::optional<bool>(::Block const&, ::BlockPos const&)>    mBlockCausesDamageToActor;
    ::std::function<bool(::BlockType const&, ::BlockPos const&)>                 mCanBeAscendedByJumping;
    ::std::vector<::BlockDescriptor> const*                                      mBlocksToAvoid;
    bool                                                                         mEntityIsSwimmer;
    bool                                                                         mEntityIsFlyer;
    bool                                                                         mEntityIsFireImmune;
    bool                                                                         mEntityIsOnHotBlock;
    bool                                                                         mEntityIsWalker;
    bool                                                                         mEntityIsDoorOpener;
    bool                                                                         mEntityIsDoorBreaker;
    bool                                                                         mAllowBlockBreaking;
    float                                                                        mMaxJumpHeight;
    ::PreferredPathComponent const*                                              mPathPrefs;
    ::std::unordered_map<::BlockPos, ::ActorPathingData::MinMaxHeightCacheEntry> mMinMaxHeightBlockCache;
    ::std::optional<::ActorPathingData::HomeRestrictionInfo>                     mHomeRestrictionInfo;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) ~ActorPathingData();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};
