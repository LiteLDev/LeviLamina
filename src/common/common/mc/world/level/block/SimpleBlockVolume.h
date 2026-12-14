#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/block/BlockVolumeBase.h"

// auto generated forward declare list
// clang-format off
class AABB;
class BaseBlockLocationIterator;
class BoundingBox;
class ChunkPos;
#if defined(LL_PLAT_A)
class SimpleBlockVolumeIterator;
#endif
class Vec3;
namespace brstd { template <typename T0, typename T1> class function_ref; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

class SimpleBlockVolume : public ::BlockVolumeBase {
public:
    // SimpleBlockVolume inner types define
    enum class CornerIndex : uchar {
        FrontBottomLeft  = 0,
        BackBottomLeft   = 1,
        FrontTopLeft     = 2,
        BackTopLeft      = 3,
        FrontBottomRight = 4,
        BackBottomRight  = 5,
        FrontTopRight    = 6,
        BackTopRight     = 7,
    };

    enum class IntersectionResult : int {
        Disjoint   = 0,
        Contains   = 1,
        Intersects = 2,
    };

    using CornerHandle = uchar;

public:
    // member variables
    // NOLINTBEGIN
    ::BlockPos mFrom;
    ::BlockPos mTo;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::BlockPos getMin() const /*override*/;

    virtual ::BlockPos getMax() const /*override*/;

    virtual ::BoundingBox getBoundingBox() const /*override*/;

    virtual ::glm::ivec3 getSpan() const /*override*/;

    virtual int getCapacity() const /*override*/;

    virtual bool isInside(::BlockPos const& pos) const /*override*/;

    virtual void translate(::BlockPos const& delta) /*override*/;

    virtual void forEach(::brstd::function_ref<bool(::BlockPos const&)> callback) const /*override*/;

    virtual ::std::set<::ChunkPos> getChunks() const /*override*/;

    virtual ::std::unordered_set<::BlockPos> getFlattenedBlockPositions() const /*override*/;

    virtual ::std::unique_ptr<::BaseBlockLocationIterator> getIterator() const /*override*/;

    virtual ~SimpleBlockVolume() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI SimpleBlockVolume(::BlockPos&& from, ::BlockPos&& to);

    MCNAPI ::SimpleBlockVolumeIterator begin() const;
#endif

    MCNAPI bool doesAreaTouchFaces(::BlockPos const& min, ::BlockPos const& max) const;

#if defined(LL_PLAT_A)
    MCNAPI bool doesBlockTouchFaces(::BlockPos const& blockPos) const;
#endif

    MCNAPI ::SimpleBlockVolume::IntersectionResult intersects(::SimpleBlockVolume const& other) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SimpleBlockVolume() = default;

    explicit SimpleBlockVolume(::AABB const&);

    SimpleBlockVolume(::BlockPos const&, ::BlockPos const&);

    SimpleBlockVolume(::BlockPos const&, ::Vec3 const&);

    SimpleBlockVolume(::BlockPos const&, ::glm::ivec3 const&);

#if !defined(LL_PLAT_A)
    SimpleBlockVolume(::BlockPos&& from, ::BlockPos&& to);
#endif

    explicit SimpleBlockVolume(::BoundingBox const&);

    SimpleBlockVolume(::SimpleBlockVolume const&) = default;

    SimpleBlockVolume(::SimpleBlockVolume&&) = default;

    ::SimpleBlockVolume& operator=(::SimpleBlockVolume const&) = default;

    ::SimpleBlockVolume& operator=(::SimpleBlockVolume&&) = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void cerealBindTypes(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::BlockPos&& from, ::BlockPos&& to);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::BlockPos $getMin() const;

    MCNAPI ::BlockPos $getMax() const;

    MCNAPI ::BoundingBox $getBoundingBox() const;

    MCNAPI ::glm::ivec3 $getSpan() const;

    MCNAPI int $getCapacity() const;

    MCNAPI bool $isInside(::BlockPos const& pos) const;

    MCNAPI void $translate(::BlockPos const& delta);

    MCNAPI void $forEach(::brstd::function_ref<bool(::BlockPos const&)> callback) const;

    MCNAPI ::std::set<::ChunkPos> $getChunks() const;

    MCNAPI ::std::unordered_set<::BlockPos> $getFlattenedBlockPositions() const;

    MCNAPI ::std::unique_ptr<::BaseBlockLocationIterator> $getIterator() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
