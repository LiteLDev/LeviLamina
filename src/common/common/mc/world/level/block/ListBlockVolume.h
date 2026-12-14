#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/block/BlockVolumeBase.h"

// auto generated forward declare list
// clang-format off
class BaseBlockLocationIterator;
class BoundingBox;
class ChunkPos;
#if defined(LL_PLAT_A)
class ListBlockVolumeIterator;
#endif
class Vec3;
namespace brstd { template <typename T0, typename T1> class function_ref; }
// clang-format on

class ListBlockVolume : public ::BlockVolumeBase {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_set<::BlockPos> mBlockPositions;
    ::BlockPos                       mMin;
    ::BlockPos                       mMax;
    uint64                           mChangeCount;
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

    virtual ~ListBlockVolume() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ListBlockVolume(::ListBlockVolume const& rhs);
#endif

    MCNAPI explicit ListBlockVolume(::std::vector<::BlockPos> const& blockPositions);

    MCNAPI explicit ListBlockVolume(::std::vector<::Vec3> const& blockPositions);

#if defined(LL_PLAT_A)
    MCNAPI ::ListBlockVolumeIterator begin() const;
#endif

    MCNAPI void erase(::std::vector<::Vec3> const& blockPositions);

    MCNAPI void insert(::std::vector<::Vec3> const& blockPositions);

#if defined(LL_PLAT_A)
    MCNAPI ::ListBlockVolume& operator=(::ListBlockVolume const& rhs);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ListBlockVolume() = default;

    explicit ListBlockVolume(::BlockVolumeBase const&);

#if !defined(LL_PLAT_A)
    ListBlockVolume(::ListBlockVolume const& rhs) = default;
#endif

    explicit ListBlockVolume(::std::unordered_set<::BlockPos> const&);

    explicit ListBlockVolume(::std::unordered_set<::BlockPos>&&);

#if !defined(LL_PLAT_A)
    ::ListBlockVolume& operator=(::ListBlockVolume const& rhs) = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ListBlockVolume const& rhs);
#endif

    MCNAPI void* $constructor(::std::vector<::BlockPos> const& blockPositions);

    MCNAPI void* $constructor(::std::vector<::Vec3> const& blockPositions);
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
