#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/world/actor/ai/village/POIType.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class AABB;
class BlockSource;
#if defined(LL_PLAT_A)
class CompoundTag;
#endif
class Random;
class Village;
// clang-format on

class POIInstance {
public:
    // member variables
    // NOLINTBEGIN
    ::HashedString mName;
    ::HashedString mInitEvent;
    ::HashedString mEndEvent;
    ::Village*     mVillage;
    ::BlockPos     mPosition;
    uint64         mOwnerCount;
    uint64         mOwnerCapacity;
    uint64         mWeight;
    float          mRadius;
    ::POIType      mType;
    ::HashedString mSoundEvent;
    short          mArrivalFailuresCount;
    bool           mUseBoundingBox;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI POIInstance(
        ::BlockPos const& pos,
        bool              useBoundingBox,
        ::std::string     name,
        ::POIType         type,
        float             radius,
        uint64            maxCapacity,
        uint64            weight,
        ::std::string     soundEvent,
        ::std::string     initEvent,
        ::std::string     endEvent
    );

#if defined(LL_PLAT_A)
    MCNAPI ::BlockPos const& getPosition() const;

    MCNAPI float getRadius() const;
#endif

    MCNAPI ::AABB getSecondBlockFullAABB(::BlockSource& region);

#if defined(LL_PLAT_A)
    MCNAPI ::HashedString const& getSoundEvent() const;

    MCNAPI void incrementArrivalFailureCount();

    MCNAPI void resetArrivalFailureCount();

    MCNAPI void save(::CompoundTag& tag) const;
#endif

    MCNAPI void trySpawnParticles(::BlockSource& region, ::Random& random, int particleType) const;

#if defined(LL_PLAT_A)
    MCNAPI bool useBoundingBox() const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    POIInstance();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::BlockPos const& pos,
        bool              useBoundingBox,
        ::std::string     name,
        ::POIType         type,
        float             radius,
        uint64            maxCapacity,
        uint64            weight,
        ::std::string     soundEvent,
        ::std::string     initEvent,
        ::std::string     endEvent
    );
    // NOLINTEND
};
