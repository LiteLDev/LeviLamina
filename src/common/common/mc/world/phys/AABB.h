#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"

// auto generated forward declare list
// clang-format off
class Matrix;
struct AABBHitResult;
struct ClipCollideResult;
// clang-format on

class AABB {
public:
    // member variables
    // NOLINTBEGIN
    ::Vec3 min;
    ::Vec3 max;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI AABB(::Vec3 const& min, ::Vec3 const& max);

#if defined(LL_PLAT_A)
    MCNAPI AABB(::Vec3 const& min, float side);

    MCNAPI AABB(float minX, float minY, float minZ, float maxX, float maxY, float maxZ);

    MCNAPI ::Vec3 axisInside(::AABB const& other, ::Vec3 axis) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::AABBHitResult clip(::Vec3 const& a, ::Vec3 const& b) const;

#if defined(LL_PLAT_A)
    MCNAPI ::Vec3 clipCollide(::AABB const& c, ::Vec3 const& velocity, bool oneWay, float* penetration) const;

    MCNAPI float clipXCollide(::AABB const& c, float ya, bool oneway) const;

    MCNAPI float clipYCollide(::AABB const& c, float ya, bool oneway) const;

    MCNAPI float clipZCollide(::AABB const& c, float ya, bool oneway) const;

    MCNAPI ::AABB cloneAndExpandAlongDirection(::Vec3 const& direction) const;
#endif

    MCNAPI ::AABB cloneAndFloor(float offsetMin, float offsetMax) const;

#if defined(LL_PLAT_A)
    MCNAPI ::AABB cloneAndFloorMinAndCeilingMax() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::AABB cloneAndGrow(::Vec3 const& distance) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::AABB cloneAndGrow(float radius) const;

    MCNAPI ::AABB cloneAndShrink(::Vec3 const& offset) const;

    MCNAPI ::AABB cloneAndTransformByMatrix(::Matrix const& transform) const;

#if defined(LL_PLAT_A)
    MCNAPI bool contains(::AABB const& bb) const;
#endif

    MCNAPI bool contains(::Vec3 const& p) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) float distanceTo(::AABB const& aabb) const;

#if defined(LL_PLAT_A)
    MCNAPI float distanceTo(::Vec3 const& pos) const;

    MCNAPI float distanceToSqr(::Vec3 const& pos) const;

    MCNAPI ::Vec3 getBottomCenter() const;

    MCNAPI ::Vec3 getBounds() const;

    MCNAPI ::Vec3 getCenter() const;

    MCNAPI float getSize() const;

    MCNAPI ::Vec3 getTopCenter() const;

    MCNAPI float getVolume() const;
#endif

    MCNAPI bool intersectSegment(
        ::Vec3 const& segmentBegin,
        ::Vec3 const& segmentEnd,
        ::Vec3&       intersectPoint,
        ::Vec3&       intersectNorm
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool intersects(::AABB const& c) const;

    MCNAPI bool intersects(::Vec3 const& segmentBegin, ::Vec3 const& segmentEnd) const;

#if defined(LL_PLAT_A)
    MCNAPI bool intersectsInner(::AABB const& c) const;

    MCNAPI bool isValid() const;
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) bool operator!=(::AABB const& rhs) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::AABB const& rhs) const;

    MCNAPI ::AABB& set(::AABB const& b);

    MCNAPI ::AABB& set(::Vec3 const& min, ::Vec3 const& max);

    MCNAPI ::AABB& set(float minX, float minY, float minZ, float maxX, float maxY, float maxZ);

    MCNAPI ::AABB& shrink(::Vec3 const& offset);

    MCNAPI ::AABB& translateCenterTo(::Vec3 const& center);

    MCNAPI ::AABB cloneAndTranslate(::Vec3 const& offset) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AABB() = default;

#if !defined(LL_PLAT_A)
    AABB(::Vec3 const& min, float side);

    AABB(float minX, float minY, float minZ, float maxX, float maxY, float maxZ);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::AABB aroundRadius(::Vec3 const& point, float radius);

    MCNAPI static ::ClipCollideResult
    clipCollide(::AABB const& stationary, ::AABB const& moving, ::Vec3 const& velocity);

#if !defined(LL_PLAT_A)
    MCNAPI static ::AABB cloneAndTranslate(::Vec3 const& offset);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::AABB const& BLOCK_SHAPE();

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::AABB const& BOX_AT_ORIGIN_WITH_NO_VOLUME();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Vec3 const& min, ::Vec3 const& max);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Vec3 const& min, float side);

    MCNAPI void* $constructor(float minX, float minY, float minZ, float maxX, float maxY, float maxZ);
#endif
    // NOLINTEND
};
