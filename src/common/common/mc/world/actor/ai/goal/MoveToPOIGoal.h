#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/world/actor/ai/goal/BaseGoal.h"
#include "mc/world/actor/ai/goal/BaseMoveToGoal.h"
#include "mc/world/actor/ai/village/POIType.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/pathfinder/Path.h"
#include "mc/world/phys/AABB.h"

// auto generated forward declare list
// clang-format off
class BlockSource;
class Mob;
class POIInstance;
struct GoalId;
// clang-format on

class MoveToPOIGoal : public ::BaseMoveToGoal {
public:
    // member variables
    // NOLINTBEGIN
    ::POIType                 mPOIType;
    ::AABB                    mPOIBoundingBox;
    bool                      mUsingBoundingBox;
    bool                      mRequireSameY;
    ::std::unique_ptr<::Path> mPath;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool canUse() /*override*/;

    virtual void tick() /*override*/;

    virtual void stop() /*override*/;

    virtual bool isValidTarget(::BlockSource& region, ::BlockPos const& pos) /*override*/;

    virtual void appendDebugInfo(::std::string& str) const /*override*/;

    virtual void _moveToBlock() /*override*/;

    virtual ::Vec3 _getTargetPosition() const /*override*/;

    virtual ::std::weak_ptr<::POIInstance> _getOwnedPOI(::POIType type) const;

    virtual ~MoveToPOIGoal() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI MoveToPOIGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId, ::POIType poiType);

#if !defined(LL_PLAT_A)
    MCAPI bool _canReachPOI(::Vec3 const& pos, float radiusSqr, bool usingBoundingBox);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool _canReachPOI(::Vec3 const& pos, float const radiusSqr, bool usingBoundingBox);
#endif

    MCNAPI void _updatePOIBooking();

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool getPOI(::POIType type);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit MoveToPOIGoal(::Mob&);

    MoveToPOIGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);

    MoveToPOIGoal(::Mob&, ::POIType);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MoveToPOIGoal();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Mob& mob, ::std::string name, ::GoalId const& goalId, ::POIType poiType);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $canUse();

    MCNAPI void $tick();

    MCNAPI void $stop();

    MCNAPI bool $isValidTarget(::BlockSource& region, ::BlockPos const& pos);

    MCNAPI void $appendDebugInfo(::std::string& str) const;

    MCNAPI void $_moveToBlock();

    MCNAPI ::Vec3 $_getTargetPosition() const;

    MCNAPI ::std::weak_ptr<::POIInstance> $_getOwnedPOI(::POIType type) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
