#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/world/level/block/BlockDescriptor.h"
#if defined(LL_PLAT_A)
#include "mc/world/level/pathfinder/CanJumpIntoNode.h"
#include "mc/world/level/pathfinder/NodeType.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Actor;
#endif
class ActorDefinitionDescriptor;
#if defined(LL_PLAT_A)
class BlockPos;
#endif
class Mob;
class Path;
class PathNavigation;
struct NavigationDescription;
// clang-format on

class NavigationComponent {
public:
    // member variables
    // NOLINTBEGIN
    bool                                mAvoidDamageBlocks : 1;
    bool                                mAvoidPortals      : 1;
    bool                                mAvoidSun          : 1;
    bool                                mAvoidWater        : 1;
    bool                                mCanBreach         : 1;
    bool                                mCanFloat          : 1;
    bool                                mCanPathOverLava   : 1;
    bool                                mCanWalkInLava     : 1;
    bool                                mCanJump           : 1;
    bool                                mCanOpenDoors      : 1;
    bool                                mCanOpenIronDoors  : 1;
    bool                                mCanPassDoors      : 1;
    bool                                mCanSink           : 1;
    bool                                mIsAmphibious      : 1;
    bool                                mIsFollowingRivers : 1;
    bool                                mHasEndPathRadius  : 1;
    bool                                mHasDestination    : 1;
    int                                 mTick;
    int                                 mTickTimeout;
    int                                 mLastStuckCheck;
    float                               mEndPathRadiusSqr;
    float                               mSpeed;
    float                               mTerminationThreshold;
    ::Vec3                              mLastStuckCheckPosition;
    ::Vec3                              mTargetOffset;
    ::std::vector<::BlockDescriptor>    mBlocksToAvoid;
    ::std::unique_ptr<::PathNavigation> mNavigation;
    ::std::unique_ptr<::Path>           mPath;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI NavigationComponent();
#endif

    MCNAPI NavigationComponent(::NavigationComponent const& other);

    MCNAPI ~NavigationComponent();

#if defined(LL_PLAT_A)
    MCNAPI ::std::unique_ptr<::Path> createPath(::Mob& owner, ::Actor const& target);

    MCNAPI ::std::unique_ptr<::Path> createPath(::Mob& owner, ::Vec3 const& position);

    MCNAPI bool getAvoidDamageBlocks() const;

    MCNAPI bool getAvoidPortals() const;

    MCNAPI bool getAvoidSun() const;

    MCNAPI bool getAvoidWater() const;

    MCNAPI ::std::vector<::BlockDescriptor> const& getBlocksToAvoid() const;

    MCNAPI bool getCanBreach() const;

    MCNAPI bool getCanFloat() const;

    MCNAPI bool getCanJump() const;

    MCNAPI bool getCanOpenDoors() const;

    MCNAPI bool getCanOpenIronDoors() const;

    MCNAPI bool getCanPassDoors() const;

    MCNAPI bool getCanPathOverLava() const;

    MCNAPI bool getCanSink() const;

    MCNAPI bool getCanWalkInLava() const;

    MCNAPI float getEndPathRadiusSqr() const;

    MCNAPI bool getHasDestination() const;

    MCNAPI bool getHasEndPathRadius() const;

    MCNAPI bool getIsAmphibious() const;

    MCNAPI bool getIsFollowingRivers() const;

    MCNAPI ::Vec3 getLastStuckCheckPosition() const;

    MCNAPI float getMaxDistance(::Actor const& owner) const;

    MCNAPI ::Path* getPath() const;

    MCNAPI float getSpeed() const;

    MCNAPI ::Vec3 const& getTargetOffset() const;

    MCNAPI float getTerminationThreshold() const;

    MCNAPI int getTickTimeout() const;

    MCNAPI void incrementTick();
#endif

    MCNAPI void initMultiTypeNavigationComponent(::Mob& entity, ::ActorDefinitionDescriptor& initDescription);

    MCNAPI void initializeFromDefinition(::Mob& owner, ::NavigationDescription const* description);

#if defined(LL_PLAT_A)
    MCNAPI bool isDone() const;

    MCNAPI ::NodeType isFree(
        ::Mob&            owner,
        ::BlockPos const& lastPathPos,
        ::BlockPos const& testPos,
        ::BlockPos const& size,
        ::CanJumpIntoNode jumpIntoNode
    );

    MCNAPI bool isStuck(int stuckTimeThreshold) const;

    MCNAPI bool moveTo(::Mob& owner, ::Actor const& target, float speed);

    MCNAPI bool moveTo(::Mob& owner, ::Vec3 const& position, float speed);

    MCNAPI bool moveTo(::Mob& owner, ::Vec3 const& position, float speed, ::Vec3 const& targetOffset);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool moveTo(::Mob& owner, ::std::unique_ptr<::Path> newPath, float speed);

    MCNAPI ::NavigationComponent& operator=(::NavigationComponent&&);

#if defined(LL_PLAT_A)
    MCNAPI void resetPath();

    MCNAPI void setAvoidDamageBlocks(bool avoidDamageBlocks);

    MCNAPI void setAvoidPortals(bool avoidPortals);

    MCNAPI void setAvoidSun(bool avoidSun);

    MCNAPI void setAvoidWater(bool avoidWater);

    MCNAPI void setCanFloat(bool canFloat);

    MCNAPI void setCanJump(bool canJump);

    MCNAPI void setCanOpenDoors(bool canOpenDoors);

    MCNAPI void setCanPassDoors(bool canPass);

    MCNAPI void setCanSink(bool canSink);

    MCNAPI void setEndPathRadius(float radius);

    MCNAPI void setHasDestination(bool hasDestination);

    MCNAPI void setHasEndPathRadius(bool hasEndPathRadius);

    MCNAPI void setInternalType(::std::unique_ptr<::PathNavigation> type);

    MCNAPI void setIsFollowingRivers(bool isFollowingRivers);
#endif

    MCNAPI void setPath(::std::unique_ptr<::Path> path);

#if defined(LL_PLAT_A)
    MCNAPI void setSpeed(float speed);

    MCNAPI void setTargetOffset(::Vec3 const& targetOffset);

    MCNAPI void setTerminationThreshold(float threshold);

    MCNAPI void setTickTimeout(int timeout);

    MCNAPI void stop(::Mob& owner);

    MCNAPI bool travel(::Mob& owner, float& xa, float& ya, float& za);

    MCNAPI void update(::Mob& owner);

    MCNAPI void updateLastStuckCheck(::Mob const& owner);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    NavigationComponent() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NavigationComponent& operator=(NavigationComponent const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::NavigationComponent const& other);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
