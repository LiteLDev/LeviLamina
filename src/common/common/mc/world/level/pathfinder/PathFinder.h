#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/CachedChunkBlockSource.h"
#include "mc/world/level/block/BlockProperty.h"
#include "mc/world/level/pathfinder/BinaryHeap.h"
#include "mc/world/level/pathfinder/CanClimbIntoNode.h"
#include "mc/world/level/pathfinder/CanJumpIntoNode.h"
#include "mc/world/level/pathfinder/NodeType.h"
#if !defined(LL_PLAT_A)
#include "mc/world/level/pathfinder/PathCompletionType.h"
#endif

// auto generated forward declare list
// clang-format off
class AABB;
class Actor;
class Block;
class BlockSource;
class BreakBlocksComponent;
class NavigationComponent;
class Path;
class PathfinderNode;
class Vec3;
struct ActorPathingData;
#if !defined(LL_PLAT_A)
struct ActorUniqueID;
struct PreferredPathComponent;
#endif
// clang-format on

class PathFinder {
public:
    // PathFinder inner types define
    enum class ExtractionPurpose : uchar {
        Pathing = 0,
        IsFree  = 1,
    };

    enum class NeighborDiagonalType : int {
        Default = 0,
        Liquid  = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::CachedChunkBlockSource                           mRegion;
    ::BinaryHeap                                       mOpenSet;
    ::std::unordered_map<::BlockPos, ::PathfinderNode> mNodes;
    ::std::array<::PathfinderNode*, 32>                mNeighbors;
    bool                                               mCanPassDoors      : 1;
    bool                                               mCanOpenDoors      : 1;
    bool                                               mCanOpenIronDoors  : 1;
    bool                                               mAvoidWater        : 1;
    bool                                               mAvoidDamageBlocks : 1;
    bool                                               mCanFloat          : 1;
    bool                                               mCanPathOverLava   : 1;
    bool                                               mCanWalkInLava     : 1;
    bool                                               mIsAmphibious      : 1;
    bool                                               mAvoidPortals      : 1;
    bool                                               mCanBreach         : 1;
    bool                                               mCanJump           : 1;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) PathFinder(::BlockSource& region, ::NavigationComponent const& navigation);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~PathFinder();

    MCNAPI bool _checkBlockAndNeighborsProperty(
        ::ActorPathingData const&                                data,
        ::BlockPos const&                                        pos,
        ::Block const&                                           block,
        ::BlockProperty                                          testProperty,
        int                                                      radius,
        ::BreakBlocksComponent const*                            breakBlocksComponent,
        ::std::function<bool(::Block const&, ::BlockPos const&)> extraCondition
    );

#if defined(LL_PLAT_A)
    MCNAPI bool _checkForDamagingBlock(
        ::ActorPathingData const&     data,
        ::BlockPos const&             pos,
        ::Block const&                block,
        int                           radius,
        ::BreakBlocksComponent const* breakBlocksComponent
    );
#endif

    MCNAPI ::NodeType _classifyDoorNode(
        ::ActorPathingData const& data,
        ::Block const&            testBlock,
        ::BlockPos const&         testPos,
        ::BlockPos const&         lastPathPos
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)::NodeType _classifyNode(
        ::ActorPathingData const& data,
        ::BlockPos const&         lastPathPos,
        ::Block const&            testBlock,
        ::BlockPos const&         testPos,
        ::CanJumpIntoNode         jumpIntoNode,
        ::CanClimbIntoNode        climbIntoNode
    );

    MCNAPI bool
    _findNearestPathableNeighbor(::BlockPos& outPos, ::ActorPathingData const& data, ::BlockPos const& testPos);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::unique_ptr<::Path> _findPath(
        ::ActorPathingData const& data,
        ::PathfinderNode*         from,
        ::PathfinderNode*         to,
        ::PathfinderNode const&   size,
        float                     maxDist
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::unique_ptr<
        ::Path> _findPath(::ActorPathingData const& actorData, float xt, float yt, float zt, float maxDist);

    MCNAPI ::AABB _getAABBForHeightComputation(::BlockPos const& pos, ::Block const& block) const;

#if !defined(LL_PLAT_A)
    MCNAPI float _getHeightAboveBlock(::BlockPos const& blockPos, float mobHeight) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI float _getHeightAboveBlock(::BlockPos const& blockPos, float const mobHeight) const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI float _getHeightBelowBlock(::BlockPos const& blockPos, float mobHeight) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI float _getHeightBelowBlock(::BlockPos const& blockPos, float const mobHeight) const;
#endif

    MCNAPI ::PathfinderNode* _getNode(::BlockPos const& pos, ::NodeType nodeType);

    MCNAPI ::PathfinderNode* _getNode(
        ::ActorPathingData const& data,
        ::BlockPos const&         fromPos,
        ::BlockPos const&         blockPos,
        ::PathfinderNode const&   size,
        float                     jumpHeight,
        ::CanClimbIntoNode        climbIntoNode
    );

    MCNAPI ::std::optional<::NodeType> _getPartialBlockNodeType(
        ::BlockPos const&         currentBlockPos,
        ::BlockPos const&         lastBlockPos,
        ::ActorPathingData const& data
    );

    MCNAPI float _getPathfindingMalus(::ActorPathingData const& data, ::NodeType nodeType, ::BlockPos const& blockPos);

    MCNAPI ::PathfinderNode*
    _getWaterNode(::ActorPathingData const& data, ::BlockPos const& lastPos, ::BlockPos const& blockPos);

    MCNAPI bool _isBlockWater(::BlockPos const& pos) const;

    MCNAPI ::NodeType _isFreeStartNode(
        ::ActorPathingData const& data,
        ::AABB const&             entityAABB,
        ::BlockPos const&         testPos,
        ::BlockPos const&         size
    );

    MCNAPI bool _isNeighborPotentiallyValid(
        ::PathfinderNode const& node,
        ::PathfinderNode const& target,
        ::BlockPos const&       offset,
        uint                    maxDistSqr
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::unique_ptr<::Path> findPath(::Actor& from, ::Actor const& to, float maxDist);

#if defined(LL_PLAT_A)
    MCNAPI ::std::unique_ptr<::Path> findPath(::Actor& from, int x, int y, int z, float maxDist);

    MCNAPI ::NodeType isFree(
        ::Actor&           actor,
        ::BlockPos const&  fromPos,
        ::BlockPos const&  testPos,
        ::BlockPos const&  size,
        ::CanJumpIntoNode  jumpIntoNode,
        ::CanClimbIntoNode climbIntoNode
    );
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::NodeType isFree(
        ::ActorPathingData const& data,
        ::BlockPos const&         lastPathPos,
        ::BlockPos const&         testPos,
        ::BlockPos const&         size,
        ::CanJumpIntoNode         jumpIntoNode,
        ::CanClimbIntoNode        climbIntoNode
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PathFinder();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::unique_ptr<::Path>
    _reconstructPath(::PathfinderNode* to, ::PathCompletionType completionType, ::ActorUniqueID actorId);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static ::ActorPathingData extractPathingData(
        ::Actor&                        mutableActor,
        ::PathFinder::ExtractionPurpose purpose,
        ::std::optional<::Vec3>         targetPos
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::PreferredPathComponent const& DEFAULT_DESC();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::BlockSource& region, ::NavigationComponent const& navigation);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};
