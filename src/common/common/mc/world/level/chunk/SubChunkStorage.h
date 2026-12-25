#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/function_ref.h"
#include "mc/world/level/chunk/sub_chunk_storage_unit/PruneType.h"
#include "mc/world/level/chunk/sub_chunk_storage_unit/Type.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class BoundingBox;
class CompoundTag;
class IDataOutput;
namespace ChunkVolume { template <typename T0> class SubVolumeViewOf; }
template <typename T0> class BlockDataFetchResult;
template <typename T0> class ISubChunkStoragePaletted;
// clang-format on

template <typename T0>
class SubChunkStorage {
public:
    // SubChunkStorage inner types define
    using ConstVolumeView = ::ChunkVolume::SubVolumeViewOf<T0 const* const>;

#if !defined(LL_PLAT_A)
    using GenericPalette = ::gsl::span<T0 const*>;
#endif

    using VolumeView = ::ChunkVolume::SubVolumeViewOf<T0 const*>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SubChunkStorage() = default;

    virtual bool isUniform(T0 const& element) const = 0;

    virtual bool isPaletteUniform(T0 const& element) const = 0;

    virtual T0 const& getElement(ushort index) const = 0;

    virtual bool trySetElement(ushort index, T0 const& element) = 0;

    virtual uint64 getElementTypeCapacity() const = 0;

    virtual bool hasAvailableElementTypeCapacity() const = 0;

    virtual ::SubChunkStorageUnit::Type getType() const = 0;

    virtual uint64 getMemoryEstimate() const = 0;

    virtual ::std::unique_ptr<::SubChunkStorage<T0>>
    makePrunedCopy(::SubChunkStorageUnit::PruneType pruneType) const = 0;

    virtual ::ISubChunkStoragePaletted<T0>& asPalettedStorage() = 0;

    virtual ::ISubChunkStoragePaletted<T0> const& asPalettedStorage() const = 0;

    virtual void fetchElementInCylinder(
        ::BlockPos const&                             positionOfSubChunk,
        ::BlockPos const&                             pos,
        uint                                          radius,
        uint                                          height,
        ::brstd::function_ref<bool(T0 const&)> const& predicate,
        ::std::vector<::BlockDataFetchResult<T0>>&    output
    ) const = 0;

    virtual void fetchElementInBox(
        ::BlockPos const&                             positionOfSubChunk,
        ::BoundingBox const&                          box,
        ::brstd::function_ref<bool(T0 const&)> const& predicate,
        ::std::vector<::BlockDataFetchResult<T0>>&    output
    ) const = 0;

    virtual bool hasAnyElementInBox(
        ::BlockPos const&                             positionOfSubChunk,
        ::BoundingBox const&                          box,
        ::brstd::function_ref<bool(T0 const&)> const& predicate
    ) const = 0;

    virtual bool hasAnyElementMatchingFilterInPalette(::std::function<bool(T0 const&)> const& callback) const = 0;

    virtual void _serialize(::IDataOutput& stream, ::brstd::function_ref<uint64(T0 const&)> const& lookUp) const = 0;

    virtual void
    _serialize(::IDataOutput& stream, ::brstd::function_ref<::CompoundTag const*(T0 const&)> const& lookUp) const = 0;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::unique_ptr<::SubChunkStorage<T0>>
    makeFromVolume(::ChunkVolume::SubVolumeViewOf<T0 const* const> const& view);

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::unique_ptr<::SubChunkStorage<T0>> makeUniform(T0 const& element);
#endif
    // NOLINTEND
};
