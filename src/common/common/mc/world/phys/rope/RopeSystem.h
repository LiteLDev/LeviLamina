#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorUniqueID.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class BlockSource;
#endif
class Rope;
#if defined(LL_PLAT_A)
class Vec3;
struct RopeParams;
struct RopePointsRef;
struct RopeWave;
#endif
// clang-format on

class RopeSystem {
public:
    // member variables
    // NOLINTBEGIN
    bool                  mWaveApplied;
    ::std::vector<::Rope> mRopes;
    uint64                mCutRenderNode;
    uint64                mCutTicks;
    ::ActorUniqueID       mEndPinEntity;
    ::std::atomic_flag    mTicking;
#if !defined(LL_PLAT_A)
    ::std::shared_mutex mRenderMutex;
#endif
#if defined(LL_PLAT_A)
    alignas(4)::std::shared_timed_mutex mRenderMutex;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RopeSystem();

    MCNAPI void addWave(uint64 const index, ::RopeWave&& wave);

    MCNAPI void cutAtPercent(float percent);

    MCNAPI uint64 getCutNode() const;

    MCNAPI ::ActorUniqueID const& getEndPinEntity() const;

    MCNAPI ::RopePointsRef getPoints(uint64 const index);

    MCNAPI void initialize(::RopeParams const& params, uint64 const initialRopeCount);

    MCNAPI void initializePins(::Vec3 const& startPin, ::Vec3 const& endPin);

    MCNAPI bool isCut() const;

    MCNAPI bool isDestroyed() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void queueTick(::BlockSource& region, ::std::shared_ptr<::RopeSystem>& self);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setRopeCount(uint64 const ropeCount);

    MCNAPI void storeEndPinEntity(::ActorUniqueID const& end);

    MCNAPI void updatePins(uint64 const ropeIndex, ::Vec3 const& startPin, ::Vec3 const& endPin);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RopeSystem() = default;
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static bool& sEnabled();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};
