#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/BlockVolumeBase.h"

// auto generated forward declare list
// clang-format off
class BaseBlockLocationIterator;
class BlockPos;
class BoundingBox;
class ChunkPos;
class SimpleBlockVolume;
class Vec3;
#if defined(LL_PLAT_C)
namespace Editor { class BlockAdjacencyItem; }
#endif
namespace Editor { class BlockAdjacencyMap; }
namespace brstd { template <typename T0, typename T1> class function_ref; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor {

class RelativeVolumeListBlockVolume : public ::BlockVolumeBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 12> mUnk18079c;
    ::ll::UntypedStorage<4, 12> mUnk83bf20;
    ::ll::UntypedStorage<8, 24> mUnk986734;
    ::ll::UntypedStorage<4, 4>  mUnk34e903;
    ::ll::UntypedStorage<4, 4>  mUnkcc7417;
    ::ll::UntypedStorage<4, 4>  mUnk8fbc74;
    ::ll::UntypedStorage<4, 16> mUnk71c6b9;
    ::ll::UntypedStorage<8, 8>  mUnkeafb3f;
    ::ll::UntypedStorage<8, 8>  mUnk140c85;
    ::ll::UntypedStorage<1, 1>  mUnkc0e231;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::BoundingBox getBoundingBox() const /*override*/;

    virtual ::BlockPos getMin() const /*override*/;

    virtual ::BlockPos getMax() const /*override*/;

    virtual ::glm::ivec3 getSpan() const /*override*/;

    virtual int getCapacity() const /*override*/;

    virtual bool isInside(::BlockPos const& pos) const /*override*/;

    virtual void translate(::BlockPos const& delta) /*override*/;

    virtual void forEach(::brstd::function_ref<bool(::BlockPos const&)> callback) const /*override*/;

    virtual ::std::set<::ChunkPos> getChunks() const /*override*/;

    virtual ::std::unordered_set<::BlockPos> getFlattenedBlockPositions() const /*override*/;

    virtual ::std::unique_ptr<::BaseBlockLocationIterator> getIterator() const /*override*/;

    virtual ~RelativeVolumeListBlockVolume() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RelativeVolumeListBlockVolume(::BlockPos const& pos, ::std::optional<::BlockPos> const& origin);

    MCNAPI RelativeVolumeListBlockVolume(::Editor::RelativeVolumeListBlockVolume const& rhs);

    MCNAPI RelativeVolumeListBlockVolume(::Editor::RelativeVolumeListBlockVolume&& rhs);

    MCNAPI RelativeVolumeListBlockVolume(::SimpleBlockVolume const& volume, ::std::optional<::BlockPos> const& origin);

    MCNAPI RelativeVolumeListBlockVolume(::Vec3 const& pos, ::std::optional<::BlockPos> const& origin);

    MCNAPI RelativeVolumeListBlockVolume(
        ::std::vector<::BlockPos> const&   blockPositions,
        ::std::optional<::BlockPos> const& origin
    );

    MCNAPI RelativeVolumeListBlockVolume(
        ::std::vector<::Vec3> const&       blockPositions,
        ::std::optional<::BlockPos> const& origin
    );

    MCNAPI void _addVolumesBulkViaGrid(::std::vector<::SimpleBlockVolume> const& volumes);

    MCNAPI void add(::Editor::RelativeVolumeListBlockVolume const& volume);

    MCNAPI void add(::SimpleBlockVolume const& _relativeVolume);

    MCNAPI void add(::Vec3 const& pos);

    MCNAPI void add(::std::vector<::SimpleBlockVolume> const& volumes);

#if defined(LL_PLAT_C)
    MCNAPI void clear();
#endif

    MCNAPI void compact();

    MCNAPI void enableAdjacencyMap() const;

#if defined(LL_PLAT_C)
    MCNAPI ::Editor::BlockAdjacencyItem getAdjacencyBits(::BlockPos const& pos) const;
#endif

    MCNAPI ::std::vector<::BlockPos> getBlockPositionList(bool relative) const;

    MCNAPI ::std::vector<::Vec3> getVec3PositionList(bool relative) const;

    MCNAPI bool hasAdjacent(::BlockPos const& pos, ::BlockPos const& offset) const;

    MCNAPI void moveTo(::BlockPos const& pos);

    MCNAPI ::Editor::RelativeVolumeListBlockVolume& operator=(::Editor::RelativeVolumeListBlockVolume const& rhs);

    MCNAPI ::Editor::RelativeVolumeListBlockVolume& operator=(::Editor::RelativeVolumeListBlockVolume&& rhs);

    MCNAPI ::Editor::RelativeVolumeListBlockVolume& operator=(::SimpleBlockVolume const& volume);

    MCNAPI ::Editor::RelativeVolumeListBlockVolume& operator=(::std::vector<::Vec3> const& locations);

    MCNAPI bool operator==(::Editor::RelativeVolumeListBlockVolume const& rhs) const;

    MCNAPI void remove(::SimpleBlockVolume const& relativeVolume);

    MCNAPI void remove(::Vec3 const& pos);

    MCNAPI void remove(::std::unordered_set<::BlockPos> const& blockPositions);

    MCNAPI void remove(::std::vector<::BlockPos> const& blockPositions);

    MCNAPI void remove(::std::vector<::Vec3> const& blockPositions);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RelativeVolumeListBlockVolume() = default;

    RelativeVolumeListBlockVolume(::BlockVolumeBase const&, ::std::optional<::BlockPos> const&);

    explicit RelativeVolumeListBlockVolume(::std::optional<::BlockPos> const&);

    RelativeVolumeListBlockVolume(::std::unordered_set<::BlockPos> const&, ::std::optional<::BlockPos> const&);

    RelativeVolumeListBlockVolume(::std::vector<::SimpleBlockVolume> const&, ::std::optional<::BlockPos> const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::vector<::SimpleBlockVolume>
    _greedyBoxCoverFromGrid(::Editor::BlockAdjacencyMap& remaining, ::std::vector<::BlockPos>& voxels);

    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);

    MCNAPI static ::std::vector<::SimpleBlockVolume>
    calculateVolumetricDifference(::SimpleBlockVolume const& volA, ::SimpleBlockVolume const& volB);

    MCNAPI static ::Editor::RelativeVolumeListBlockVolume fromValidatedDisjointVolumes(
        ::std::vector<::SimpleBlockVolume> volumes,
        int                                capacity,
        ::std::optional<::BlockPos> const& origin
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::BlockPos const& pos, ::std::optional<::BlockPos> const& origin);

    MCNAPI void* $constructor(::Editor::RelativeVolumeListBlockVolume const& rhs);

    MCNAPI void* $constructor(::Editor::RelativeVolumeListBlockVolume&& rhs);

    MCNAPI void* $constructor(::SimpleBlockVolume const& volume, ::std::optional<::BlockPos> const& origin);

    MCNAPI void* $constructor(::Vec3 const& pos, ::std::optional<::BlockPos> const& origin);

    MCNAPI void*
    $constructor(::std::vector<::BlockPos> const& blockPositions, ::std::optional<::BlockPos> const& origin);

    MCNAPI void* $constructor(::std::vector<::Vec3> const& blockPositions, ::std::optional<::BlockPos> const& origin);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::BoundingBox $getBoundingBox() const;

    MCNAPI ::BlockPos $getMin() const;

    MCNAPI ::BlockPos $getMax() const;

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

} // namespace Editor
