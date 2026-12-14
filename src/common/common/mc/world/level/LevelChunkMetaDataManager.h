#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/world/level/GeneratorType.h"

// auto generated forward declare list
// clang-format off
class Dimension;
class DimensionHeightRange;
class IDimensionManagerConnector;
class ILevelChunkEventManagerConnector;
class LevelChunk;
class LevelChunkMetaData;
class LevelChunkMetaDataBaseGameVersionWrapper;
class LevelChunkMetaDataDictionary;
class LevelSeed64;
struct DimensionType;
// clang-format on

class LevelChunkMetaDataManager {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::LevelChunkMetaDataDictionary> mLevelChunkMetaDataDictionary;
    ::Bedrock::PubSub::Subscription                   mOnNewDimensionCreatedSubscription;
    ::Bedrock::PubSub::Subscription                   mOnChunkLoadedSubscription;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _consolidateLevelChunkMetaData(::LevelChunk& levelChunk);

    MCNAPI void _onNewDimensionCreated(::Dimension& dimension);

#if defined(LL_PLAT_A)
    MCNAPI ::std::shared_ptr<::LevelChunkMetaDataDictionary> getLevelChunkMetaDataDictionary() const;
#endif

    MCNAPI void registerForLevelChunkEvents(::ILevelChunkEventManagerConnector& levelChunkEventManagerConnector);

    MCNAPI void registerOnNewDimensionCreated(::IDimensionManagerConnector& dimensionManagerConnector);

    MCNAPI void tick();

    MCNAPI void updateLevelChunkMetaDataForSaving(
        ::LevelChunk&                                     lc,
        ::LevelChunkMetaDataBaseGameVersionWrapper const& levelChunkMetaDataBaseGameVersionWrapper,
        ::DimensionHeightRange const&                     dimensionHeightRange
    );

#if defined(LL_PLAT_A)
    MCNAPI ~LevelChunkMetaDataManager();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void inferInitialMetaDataAfterDeserialization(
        ::LevelChunk&                                     lc,
        ::LevelSeed64                                     generationSeed,
        ::GeneratorType                                   generatorType,
        ::std::string const&                              dimensionName,
        ::DimensionType                                   dimensionId,
        ::DimensionHeightRange const&                     dimensionHeightRange,
        ::LevelChunkMetaDataBaseGameVersionWrapper const& levelChunkMetaDataBaseGameVersionWrapper,
        ::LevelChunkMetaData&                             metaData
    );

    MCNAPI static void inferTargetMetaData(
        ::LevelChunkMetaDataBaseGameVersionWrapper const& levelChunkMetaDataBaseGameVersionWrapper,
        ::DimensionType                                   dimensionID,
        ::LevelChunkMetaData&                             metaData
    );

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::shared_ptr<::LevelChunkMetaData> initializeLevelChunkMetaData(
        ::DimensionType                                   dimensionId,
        ::std::string const&                              dimensionName,
        ::DimensionHeightRange const&                     dimensionHeightRange,
        bool                                              use3DBiomeMaps,
        ::LevelSeed64                                     levelSeed,
        ::GeneratorType                                   generatorType,
        ::LevelChunkMetaDataBaseGameVersionWrapper const& levelChunkMetaDataBaseGameVersionWrapper
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::shared_ptr<::LevelChunkMetaData> initializeLevelChunkMetaData(
        ::DimensionType                                   dimensionId,
        ::std::string const&                              dimensionName,
        ::DimensionHeightRange const&                     dimensionHeightRange,
        bool const                                        use3DBiomeMaps,
        ::LevelSeed64 const                               levelSeed,
        ::GeneratorType const                             generatorType,
        ::LevelChunkMetaDataBaseGameVersionWrapper const& levelChunkMetaDataBaseGameVersionWrapper
    );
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
