#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/ChunkPos.h"

// auto generated forward declare list
// clang-format off
class ChunkBlender;
class ChunkSource;
// clang-format on

class ChunkBlenderFactory {
public:
    // ChunkBlenderFactory inner types declare
    // clang-format off
    struct BlendCheckEntry;
    struct IntermediateAttenuationData;
    // clang-format on

    // ChunkBlenderFactory inner types define
    using ChunkIntermediateAttenuationData =
        ::std::vector<::std::array<::ChunkBlenderFactory::IntermediateAttenuationData, 4>>;

    struct BlendCheckEntry {
    public:
        // member variables
        // NOLINTBEGIN
        ::ChunkPos checkPosition;
        bool       adjacentChunk;
        // NOLINTEND
    };

    struct IntermediateAttenuationData {
    public:
        // member variables
        // NOLINTBEGIN
        float                        mDistanceToBlendTarget;
        float                        mWeightedHeight;
        float                        mTotalHeightWeight;
        float                        mTotalDensityWeight;
        ::ll::UntypedStorage<4, 164> mWeightedDensities;
        ::ll::UntypedStorage<1, 41>  mBlockTypeWeights;
        ::ll::UntypedStorage<2, 192> mBiome;
        bool                         mHaveBlockTypes;
        bool                         mSyncPoint;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::ChunkPos, ::std::shared_ptr<::ChunkBlender>> mAttenuatorCache;
    LL_PLATVAL_CA(::std::shared_mutex, ::std::shared_timed_mutex) mAttenuatorSharedMutex;
    bool const     mIsClientSide;
    ::ChunkSource* mChunkSource;
    short const    mDimensionMinHeight;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ChunkBlenderFactory();
#endif

    MCNAPI ::std::shared_ptr<::ChunkBlender> getOrCreateChunkBlender(::ChunkPos const& lcPosition);

#if defined(LL_PLAT_A)
    MCNAPI bool isClientSide() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ChunkBlenderFactory(bool, short);

#if !defined(LL_PLAT_A)
    ~ChunkBlenderFactory() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ChunkBlenderFactory();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
