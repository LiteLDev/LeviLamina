#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/ChunkPos.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class Dimension;
class SubChunkPos;
struct Brightness;
struct SubChunkLightUpdate;
// clang-format on

class RuntimeLightingManager {
public:
    // RuntimeLightingManager inner types declare
    // clang-format off
    struct RelightingChunkElement;
    struct RuntimeLightingSubchunkList;
    // clang-format on

    // RuntimeLightingManager inner types define
    struct RelightingChunkElement {
    public:
        // member variables
        // NOLINTBEGIN
        float                                 mDist;
        ::ChunkPos                            mChunkPos;
        uint64                                mSubChunkIndex;
        ::std::vector<::SubChunkLightUpdate>* mAlteredBlockList;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        RelightingChunkElement(float, ::ChunkPos, uint64, ::std::vector<::SubChunkLightUpdate>*);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        RelightingChunkElement();
        // NOLINTEND
    };

    struct RuntimeLightingSubchunkList {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::vector<::std::vector<::SubChunkLightUpdate>> mAlteredSubchunkBlockList;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~RuntimeLightingSubchunkList();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        explicit RuntimeLightingSubchunkList(ushort);
#endif

#if defined(LL_PLAT_A)
        explicit RuntimeLightingSubchunkList(ushort const);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        RuntimeLightingSubchunkList();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::ChunkPos, ::RuntimeLightingManager::RuntimeLightingSubchunkList> mLevelChunksToLight;
    ::std::vector<::RuntimeLightingManager::RelightingChunkElement>                         mListOfChunksToProcess;
    ::std::vector<::SubChunkPos>                                                            mProcessedSubchunks;
    ::Dimension&                                                                            mDimension;
    bool                                                                                    mWorkerScheduled;
    ::std::chrono::nanoseconds                                                              mLightingTimeboxTime;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RuntimeLightingManager();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit RuntimeLightingManager(::Dimension& dimension);
#endif

    MCNAPI void _getListOfChunksWithPlayerDistance();

    MCNAPI void _relightChunks(::std::chrono::nanoseconds timeLimit);

    MCNAPI void _removeProcessedSubchunks();

#if defined(LL_PLAT_A)
    MCNAPI void flushRunTimeLighting();
#endif

    MCNAPI void updateBlockLight(
        ::BlockPos const& blockPos,
        ::Brightness      oldBrightness,
        ::Brightness      newBrightness,
        ::Brightness      oldAbsorption,
        ::Brightness      newAbsorption,
        bool              isSkyLight
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit RuntimeLightingManager(::Dimension& dimension);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RuntimeLightingManager& operator=(RuntimeLightingManager const&);
    RuntimeLightingManager();
    RuntimeLightingManager(RuntimeLightingManager const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Dimension& dimension);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
