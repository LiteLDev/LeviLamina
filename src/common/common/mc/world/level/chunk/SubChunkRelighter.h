#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/ChunkPos.h"
#include "mc/world/level/chunk/SubChunkBrightnessStorage.h"

// auto generated forward declare list
// clang-format off
class Block;
#if !defined(LL_PLAT_S)
class BlockPos;
#endif
class IBlockSource;
#if !defined(LL_PLAT_S)
class LevelChunk;
#endif
class Pos;
struct Brightness;
struct SubChunk;
struct SubChunkLightIndex;
#if !defined(LL_PLAT_S)
struct SubChunkLightUpdate;
#endif
struct SubtractiveLightInfo;
// clang-format on

class SubChunkRelighter {
public:
    // SubChunkRelighter inner types define
    enum class AbsorptionBehavior : int {
        Default              = 0,
        SkyLightIgnoresWater = 1,
    };

    enum class SubChunkToDoBitsClearMode : int {
        AllSubChunkBorderBitsExceptTheOuterEdgeOfComputationBits = 0,
        SetOuterEdgeOfComputationBits                            = 1,
    };

    using LightPair = ::SubChunkBrightnessStorage::LightPair;

public:
    // member variables
    // NOLINTBEGIN
    bool                                    mNeedToResetToDoBits;
    ::std::bitset<196608>                   mToDo;
    ::std::array<uchar, 4096>               mOldAbsorption;
    ::std::vector<::SubChunkLightIndex>     mAdditiveBlocksToProcess[2][16];
    ::std::vector<::SubChunkLightIndex>     mEdgeBlocksToProcess[16];
    ::std::vector<::SubChunkLightIndex>     mBlocksToProcess[16];
    ::std::vector<::SubChunkLightIndex>     mAbsorptionBlocksToProcess;
    ::std::vector<::SubtractiveLightInfo>   mSubtractiveBlocks[2];
    ::SubChunk*                             mSubChunkPtrArray[3][4][4];
    bool                                    mSubChunkTouched[3][4][4];
    ::ChunkPos                              mCenterChunkPos;
    uint64                                  mCenterSubChunkIndex;
    bool                                    mOriginalLighting;
    ::SubChunkRelighter::AbsorptionBehavior mAbsorptionBehavior;
    ::SubChunkBrightnessStorage::LightPair  mDefaultLightPair;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI SubChunkRelighter(
        ::IBlockSource&                         source,
        uint64                                  centerSubChunkIndex,
        ::ChunkPos const&                       centerChunkPos,
        ::SubChunkRelighter::AbsorptionBehavior absorptionBehavior,
        bool                                    originalLighting,
        bool                                    useFullyDarkSubchunk
    );

    MCNAPI ~SubChunkRelighter();

    MCNAPI void _checkEdgeForSubtractiveBlockLightProcessing(::SubChunkLightIndex const& coordIndex);

    MCNAPI void _checkEdgeForSubtractiveSkyLightProcessing(::SubChunkLightIndex const& coordIndex);

#if !defined(LL_PLAT_A)
    MCNAPI ::SubChunk* _dirtySubChunk(::SubChunkLightIndex const coordIndex, uint& subChunkIndex);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::SubChunk*
    _getBlock(::SubChunkLightIndex const coordIndex, ::Block const*& block, ::Block const*& extraBlock) const;

    MCNAPI ::SubChunk* _getBlock(
        ::SubChunkLightIndex const coordIndex,
        ::Block const*&            block,
        ::Block const*&            extraBlock,
        uint&                      subChunkIndex
    ) const;
#endif

    MCNAPI void _propagateBlockLight();

#if defined(LL_PLAT_A)
    MCNAPI void _propagateBlockLight(::SubChunkLightIndex coordIndex, uchar brightness);
#endif

    MCNAPI void _propagateSkyLight();

    MCNAPI void _propagateSubtractiveBlockLight();

    MCNAPI void _propagateSubtractiveSkyLight();

#if !defined(LL_PLAT_A)
    MCNAPI void _setLightHelper(
        ::SubChunkLightIndex coordIndex,
        ::Brightness         oldBrightness,
        ::Brightness         newBrightness,
        ::Brightness         oldAbsorption,
        ::Brightness         newAbsorption,
        uint                 lightType,
        uint                 subChunkIndex
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _setLightHelper(
        ::SubChunkLightIndex const coordIndex,
        ::Brightness const         oldBrightness,
        ::Brightness const         newBrightness,
        ::Brightness const         oldAbsorption,
        ::Brightness const         newAbsorption,
        uint                       lightType,
        uint                       subChunkIndex
    );
#endif

    MCNAPI void _setPropagatedBlockLightValue(::SubChunkLightIndex coordIndex, uchar brightness);

    MCNAPI void _setPropagatedSkyLightValue(::SubChunkLightIndex coordIndex, uchar brightness);

#if !defined(LL_PLAT_A)
    MCNAPI void _setSkyLight(
        ::SubChunkLightIndex coordIndex,
        ::Brightness         oldBrightness,
        ::Brightness         newBrightness,
        ::Brightness         oldAbsorption,
        ::Brightness         newAbsorption
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _setSkyLight(
        ::SubChunkLightIndex const coordIndex,
        ::Brightness const         oldBrightness,
        ::Brightness const         newBrightness,
        ::Brightness const         oldAbsorption,
        ::Brightness const         newAbsorption
    );
#endif

    MCNAPI void getBlock(::Pos const& pos, ::Block const*& block, ::Block const*& extraBlock);

#if defined(LL_PLAT_A)
    MCNAPI ::Pos getCentralSubchunkOrigin();
#endif

    MCNAPI ::SubChunkBrightnessStorage::LightPair getLightPair(::Pos const& coord) const;

    MCNAPI ::SubChunkBrightnessStorage::LightPair getLightPairWithPlaceholderCheck(
        ::Pos const&                                  coord,
        ::SubChunkBrightnessStorage::LightPair const& defaultLightPairIfPlaceholderSubChunk
    ) const;

#if !defined(LL_PLAT_S)
    MCNAPI void relightSubChunk(
        ::LevelChunk const&                         levelChunk,
        ::std::vector<::SubChunkLightUpdate> const& alteredBlockList,
        ::std::vector<::BlockPos>&                  brightnessChangedList
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setBlockLight(
        ::Pos const&       pos,
        ::Brightness const oldBrightness,
        ::Brightness const newBrightness,
        ::Brightness const oldAbsorption,
        ::Brightness const newAbsorption
    );

    MCNAPI void setSkyLight(
        ::Pos const&       pos,
        ::Brightness const oldBrightness,
        ::Brightness const newBrightness,
        ::Brightness const oldAbsorption,
        ::Brightness const newAbsorption
    );

    MCNAPI void update();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SubChunkRelighter();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void initializeStatics();

#if !defined(LL_PLAT_C)
    MCNAPI static void shutdownStatics();
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::bitset<196608>& mAllSubChunkBorderBitsExceptTheOuterEdgeOfComputationBits();

    MCNAPI static ::std::bitset<196608>& mOuterEdgeOfComputationBits();

    MCNAPI static ::std::unique_ptr<::SubChunk>& sFullyDarkSubChunk();

    MCNAPI static ::std::unique_ptr<::SubChunk>& sFullyLitSubChunk();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::IBlockSource&                         source,
        uint64                                  centerSubChunkIndex,
        ::ChunkPos const&                       centerChunkPos,
        ::SubChunkRelighter::AbsorptionBehavior absorptionBehavior,
        bool                                    originalLighting,
        bool                                    useFullyDarkSubchunk
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
