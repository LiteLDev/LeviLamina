#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/world/level/chunk/SubChunkStorage.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/platform/brstd/function_ref.h"
#endif
#include "mc/platform/threading/SpinLockImpl.h"
#include "mc/world/level/chunk/DirtyTicksCounter.h"
#if !defined(LL_PLAT_S)
#include "mc/world/level/chunk/SubChunkBrightnessStorage.h"
#endif
#include "mc/world/level/chunk/sub_chunk_storage_unit/PruneType.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockPalette;
class BlockPos;
class BlockVolume;
#if defined(LL_PLAT_A)
class BoundingBox;
#endif
class IDataInput;
class IDataOutput;
#if defined(LL_PLAT_S)
class SubChunkBrightnessStorage;
#endif
class SubChunkPos;
namespace ChunkVolume { template <typename T0> class SubVolumeViewOf; }
struct DeserializationChanges;
#if defined(LL_PLAT_A)
template <typename T0> class BlockDataFetchResult;
#endif
template <typename T0> class SubChunkStorage;
// clang-format on

struct SubChunk {
public:
    // SubChunk inner types define
    enum class BlockLayer : uchar {
        Standard = 0,
        Extra    = 1,
        Count    = 2,
    };

    enum class SubChunkState : int {
        Invalid                    = -1,
        Normal                     = 0,
        IsLightingSystemSubChunk   = 1,
        NeedsRequest               = 2,
        ReceivedResponseFromServer = 3,
        ProcessingSubChunk         = 4,
        WaitingForCacheResponse    = 5,
        ProcessedSubChunk          = 6,
        RequestFinished            = 7,
    };

    using Layer = uchar;

public:
    // member variables
    // NOLINTBEGIN
    ::DirtyTicksCounter                            mDirtyTicksCounter;
    ::std::unique_ptr<::SubChunkBrightnessStorage> mSkyLight;
    ::std::unique_ptr<::SubChunkBrightnessStorage> mBlockLight;
    ::SubChunk::SubChunkState                      mSubChunkState;
    bool                                           mHasMaxSkyLight;
    bool                                           mNeedsInitLighting;
    bool                                           mNeedsClientLighting;
    ::std::unique_ptr<::SubChunkStorage<::Block>>  mBlocks[2];
    ::SubChunkStorage<::Block>*                    mBlocksReadPtr[2];
    ::SpinLockImpl                                 mWriteLock;
    uint64                                         mHash;
    bool                                           mHashDirty;
    schar                                          mAbsoluteIndex;
    bool                                           mIsReplacementSubChunk;
    uchar                                          mRenderChunkTrackingVersionNumber;
    bool                                           mIsInitialized;
    // NOLINTEND

#ifndef LL_PLAT_A
public:
    [[nodiscard]] bool isUniform(::Block const& block) const {
        if (!mBlocksReadPtr[0]->isUniform(block)) {
            return false;
        }
        // The extra layer is optional; a subchunk with only a standard layer is uniform whenever that layer is.
        if (mBlocksReadPtr[1] != nullptr) {
            return mBlocksReadPtr[1]->isUniform(block);
        }
        return true;
    }
#endif

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI SubChunk();
#endif

    MCNAPI SubChunk(::Block const* initBlock, bool maxSkyLight, bool maxLight, schar absoluteIndex);

    MCNAPI SubChunk(::SubChunk&& rhs);

    MCNAPI ~SubChunk();

#if defined(LL_PLAT_C)
    MCNAPI void _createBlockLightStorage();

    MCNAPI void _createSkyLightStorage();
#endif

#if !defined(LL_PLAT_C)
    MCNAPI void _resetLight(bool maxSkyLight, bool maxLight);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void _setBlock(uchar layer, ushort index, ::Block const& block);

    MCNAPI void deserialize(
        ::IDataInput&                              stream,
        ::BlockPalette const&                      palette,
        ::SubChunkPos const&                       subChunkPos,
        ::std::optional<::DeserializationChanges*> deserializationChanges
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void fetchBlocks(
        ::BlockPos const& subChunkOrigin,
        ::BlockPos const& volumeOrigin,
        short             dimensionMinHeight,
        ::BlockVolume&    volume
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI void fetchBlocksInBox(
        ::BlockPos const&                                  positionOfSubChunk,
        ::BoundingBox const&                               box,
        ::brstd::function_ref<bool(::Block const&)> const& predicate,
        ::std::vector<::BlockDataFetchResult<::Block>>&    output
    ) const;

    MCNAPI void fetchBlocksInCylinder(
        ::BlockPos const&                                  positionOfSubChunk,
        ::BlockPos const&                                  pos,
        uint                                               radius,
        uint                                               height,
        ::brstd::function_ref<bool(::Block const&)> const& predicate,
        ::std::vector<::BlockDataFetchResult<::Block>>&    output
    ) const;

    MCNAPI schar getAbsoluteIndex() const;

    MCNAPI ::Block const& getBlock(ushort index) const;

    MCNAPI ::Block const& getExtraBlock(ushort index) const;

    MCNAPI ::SubChunkBrightnessStorage::LightPair getLight(ushort idx) const;

    MCNAPI ::SpinLockImpl& getLock();

    MCNAPI ::SubChunk::SubChunkState getSubChunkState() const;

    MCNAPI bool hasAnyBlockInBox(
        ::BlockPos const&                                  positionOfSubChunk,
        ::BoundingBox const&                               box,
        ::brstd::function_ref<bool(::Block const&)> const& predicate
    ) const;

    MCNAPI bool hasAnyBlockMatchingFilter(::std::function<bool(::Block const&)> const& predicate) const;
#endif

    MCNAPI void initialize(::Block const* initBlock, bool maxSkyLight, bool maxLight, schar absoluteIndex);

#if defined(LL_PLAT_A)
    MCNAPI bool isEmpty() const;

    MCNAPI bool isEmpty(::SubChunk::BlockLayer layer) const;

    MCNAPI bool isPaletteUniform(::Block const& block) const;
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isPlaceHolderSubChunk() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool isReadPtrEmpty(::SubChunk::BlockLayer layer) const;

    MCNAPI bool isReplacementSubChunk() const;

    MCNAPI bool isUniform(::Block const& block) const;

    MCNAPI bool likelyHasNonUniformBlockLight() const;

    MCNAPI bool needsClientLighting() const;

    MCNAPI bool needsInitLighting() const;
#endif

    MCNAPI ::SubChunk& operator=(::SubChunk&& rhs);

#if defined(LL_PLAT_A)
    MCNAPI void prune();
#endif

    MCNAPI void prune(::SubChunkStorageUnit::PruneType pruneType);

#if defined(LL_PLAT_A)
    MCNAPI void recalculateHash(bool network);
#endif

    MCNAPI ::std::string recalculateHashAndSerialize(bool network);

    MCNAPI void reset(::Block const* resetBlock, bool maxSkyLight, bool fullyLit);

#if defined(LL_PLAT_A)
    MCNAPI bool safeToModify() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void serialize(::IDataOutput& stream, bool network) const;

#if defined(LL_PLAT_A)
    MCNAPI void setAbsoluteIndex(schar index);

    MCNAPI void setAllIsMaxSkyLight();

    MCNAPI void setAllIsNoSkyLight();

    MCNAPI void setBlock(ushort index, ::Block const& block);
#endif

#if defined(LL_PLAT_S)
    MCNAPI void setBlockLight(ushort index, uchar lightValue);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setBlocksToUniform(::Block const& initBlock, bool maxSkyLight, bool fullyLit);

#if defined(LL_PLAT_A)
    MCNAPI void setExtraBlock(ushort index, ::Block const& block);
#endif

    MCNAPI void setFromBlockVolume(
        ::BlockVolume const&                           box,
        short                                          height,
        ::ChunkVolume::SubVolumeViewOf<::Block const*> scratchVolume
    );

#if defined(LL_PLAT_A)
    MCNAPI void setIsReplacementSubChunk(bool isReplacement);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void setLight(ushort idx, ::SubChunkBrightnessStorage::LightPair pair);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setNeedsClientLighting(bool state);

    MCNAPI void setNeedsInitLighting(bool state);

    MCNAPI void setRenderChunkTrackingVersionNumber(uchar versionNumber);
#endif

#if !defined(LL_PLAT_C)
    MCNAPI void setSkyLight(ushort index, uchar lightValue);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setSubChunkState(::SubChunk::SubChunkState subChunkState);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SubChunk() = default;
#endif

    SubChunk(::SubChunk const&) = default;

    ::SubChunk& operator=(::SubChunk const&) = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void const flushGarbageCollectors();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::Block const* initBlock, bool maxSkyLight, bool maxLight, schar absoluteIndex);

    MCNAPI void* $constructor(::SubChunk&& rhs);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
