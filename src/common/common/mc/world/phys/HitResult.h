#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/ecs/WeakEntityRef.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/phys/AABB.h"
#include "mc/world/phys/HitResultType.h"

// auto generated forward declare list
// clang-format off
class Actor;
struct AABBHitResult;
// clang-format on

class HitResult {
public:
    // member variables
    // NOLINTBEGIN
    ::Vec3          mStartPos;
    ::Vec3          mRayDir;
    ::HitResultType mType;
    uchar           mFacing;
    ::BlockPos      mBlock;
    ::Vec3          mPos;
    ::WeakEntityRef mEntity;
    ::AABB          mEntityAABB;
    bool            mIsHitLiquid;
    uchar           mLiquidFacing;
    ::BlockPos      mLiquid;
    ::Vec3          mLiquidPos;
    bool            mIndirectHit;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI HitResult();

    MCNAPI HitResult(::Vec3 const& startPos, ::Vec3 const& rayDir, ::Actor& entity);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI HitResult(::Vec3 const& startPos, ::Vec3 const& rayDir, ::Actor& entity, ::Vec3 const& pos);
#endif

#if defined(LL_PLAT_A)
    MCNAPI HitResult(
        ::Vec3 const&     startPos,
        ::Vec3 const&     rayDir,
        ::BlockPos const& blockPos,
        uchar             facing,
        ::Vec3 const&     pos
    );

    MCNAPI HitResult(::Vec3 const& startPos, ::Vec3 const& rayDir, ::Vec3 const& rayEnd);

    MCNAPI explicit HitResult(::AABBHitResult const& hit);

    MCNAPI float distanceToSqr(::Actor const& otherEntity) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Actor* getEntity() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::HitResult& operator=(::HitResult&&);

#if defined(LL_PLAT_A)
    MCNAPI void setIsHitLiquid(bool isHit, ::HitResult const& liquidHit);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::HitResult& operator=(::HitResult const&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~HitResult();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    HitResult() = default;

    HitResult(::Vec3 const& startPos, ::Vec3 const& rayDir, ::Actor& entity);
#endif

#if defined(LL_PLAT_S)
    HitResult(::Vec3 const& startPos, ::Vec3 const& rayDir, ::Actor& entity, ::Vec3 const& pos);
#endif

    HitResult(::Vec3 const&, ::Vec3 const&, ::Actor&, ::Vec3 const&, ::AABB const&);

#if !defined(LL_PLAT_A)
    HitResult(
        ::Vec3 const&     startPos,
        ::Vec3 const&     rayDir,
        ::BlockPos const& blockPos,
        uchar             facing,
        ::Vec3 const&     pos
    );
#endif

    HitResult(::Vec3 const&, ::Vec3 const&, ::HitResult const&);

#if !defined(LL_PLAT_A)
    HitResult(::Vec3 const& startPos, ::Vec3 const& rayDir, ::Vec3 const& rayEnd);

    explicit HitResult(::AABBHitResult const& hit);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    HitResult& operator=(HitResult const&);
    HitResult(HitResult const&);
#endif

#if !defined(LL_PLAT_S)
    HitResult(HitResult const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::Vec3 const& startPos, ::Vec3 const& rayDir, ::Actor& entity);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::Vec3 const& startPos, ::Vec3 const& rayDir, ::Actor& entity, ::Vec3 const& pos);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::Vec3 const&     startPos,
        ::Vec3 const&     rayDir,
        ::BlockPos const& blockPos,
        uchar             facing,
        ::Vec3 const&     pos
    );

    MCNAPI void* $constructor(::Vec3 const& startPos, ::Vec3 const& rayDir, ::Vec3 const& rayEnd);

    MCNAPI void* $constructor(::AABBHitResult const& hit);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
