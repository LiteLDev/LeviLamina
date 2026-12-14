#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/world/level/ChunkPos.h"
#include "mc/world/level/dimension/DimensionType.h"

// auto generated forward declare list
// clang-format off
class ChunkSource;
class DimensionManager;
class GameplayUserManager;
class ILevelChunkEventManagerConnector;
class ILevelChunkSaveManagerProxy;
class LevelChunk;
// clang-format on

class LevelChunkSaveManager {
public:
    // LevelChunkSaveManager inner types declare
    // clang-format off
    class CompareLevelChunkQueuedSavingElement;
    struct LevelChunkQueuedSavingElement;
    // clang-format on

    // LevelChunkSaveManager inner types define
    class CompareLevelChunkQueuedSavingElement {};

    struct LevelChunkQueuedSavingElement {
    public:
        // member variables
        // NOLINTBEGIN
        int             mDist;
        ::ChunkPos      mPosition;
        ::DimensionType mDimensionId;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        LevelChunkQueuedSavingElement(::ChunkPos, ::DimensionType, int);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        LevelChunkQueuedSavingElement();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::gsl::not_null<::std::unique_ptr<::ILevelChunkSaveManagerProxy>> const mLevelChunkSaveManagerProxy;
    ::std::priority_queue<
        ::LevelChunkSaveManager::LevelChunkQueuedSavingElement,
        ::std::vector<::LevelChunkSaveManager::LevelChunkQueuedSavingElement>,
        ::LevelChunkSaveManager::CompareLevelChunkQueuedSavingElement>
                                                               mLevelChunkSaveQueue;
    bool                                                       mChunkSaveInProgress;
    ::Bedrock::NotNullNonOwnerPtr<::GameplayUserManager> const mGameplayUserManager;
    ::Bedrock::NotNullNonOwnerPtr<::DimensionManager> const    mDimensionManager;
    ::Bedrock::PubSub::Subscription                            mOnChunkLoadedSubscription;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI LevelChunkSaveManager(
        ::std::unique_ptr<::ILevelChunkSaveManagerProxy>     levelChunkSaverProxy,
        ::Bedrock::NotNullNonOwnerPtr<::GameplayUserManager> gameplayUserManager,
        ::Bedrock::NotNullNonOwnerPtr<::DimensionManager>    dimensionManager
    );

    MCNAPI ~LevelChunkSaveManager();

#if defined(LL_PLAT_A)
    MCNAPI void _findRandomChunkToSave();
#endif

    MCNAPI void _onChunkLoaded(::ChunkSource& chunkSource, ::LevelChunk& levelChunk, int closestPlayerDistanceSquared);

#if defined(LL_PLAT_A)
    MCNAPI bool _shouldDoSave() const;

    MCNAPI bool isChunkSaveInProgress();
#endif

    MCNAPI void registerForLevelChunkManagerEvents(::ILevelChunkEventManagerConnector& levelChunkEventManagerConnector);

#if defined(LL_PLAT_A)
    MCNAPI void startLeaveGame();
#endif

    MCNAPI void trySaveChunks();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LevelChunkSaveManager();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::unique_ptr<::ILevelChunkSaveManagerProxy>     levelChunkSaverProxy,
        ::Bedrock::NotNullNonOwnerPtr<::GameplayUserManager> gameplayUserManager,
        ::Bedrock::NotNullNonOwnerPtr<::DimensionManager>    dimensionManager
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
