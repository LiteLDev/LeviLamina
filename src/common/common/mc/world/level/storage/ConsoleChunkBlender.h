#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class BlockType;
class ChunkLocalHeight;
#endif
class LevelChunk;
class PerlinSimplexNoise;
#if !defined(LL_PLAT_A)
struct OverworldBlendRules;
#endif
// clang-format on

class ConsoleChunkBlender {
public:
    // ConsoleChunkBlender inner types define
    enum class BlenderMode : int {
        None                    = 0,
        Overworld4J             = 1,
        OverworldCliffsAndCaves = 2,
        Nether4J                = 3,
        NetherUpdate            = 4,
        End4J                   = 5,
    };

    enum class ShiftBlockTypes : int {
        ConsoleBlend      = 0,
        TerrainGenChanged = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::PerlinSimplexNoise> mConversionBlendNoise;
    float                                   mInterpCorners[2][2];
    float                                   mInterpTable[16][16];
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ConsoleChunkBlender();

#if !defined(LL_PLAT_A)
    MCNAPI void _blendChunkOverworld(
        ::LevelChunk&                          generatedChunk,
        ::LevelChunk&                          lc,
        ::ConsoleChunkBlender::ShiftBlockTypes shiftBlockType
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _blendChunkOverworld(
        ::LevelChunk&                                generatedChunk,
        ::LevelChunk&                                lc,
        ::ConsoleChunkBlender::ShiftBlockTypes const shiftBlockType
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void _prepInterpTable();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ConsoleChunkBlender() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::ChunkLocalHeight _findTopMostWaterHeight(
        ::LevelChunk&                                   lc,
        int                                             x,
        int                                             z,
        ::std::unordered_set<::BlockType const*> const& waterBlocks
    );

    MCNAPI static void _shiftColumnBySetBlocks(
        ::LevelChunk&                          lc,
        int                                    x,
        int                                    z,
        int                                    adj,
        bool                                   isSeaBlock,
        ::ChunkLocalHeight                     topSeaBlockHeight,
        ::ConsoleChunkBlender::ShiftBlockTypes shiftBlockType,
        ::OverworldBlendRules const&           blendRules
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
