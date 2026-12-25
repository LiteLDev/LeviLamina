#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/levelgen/structure/BoundingBox.h"
#include "mc/world/level/levelgen/structure/StructurePiece.h"
#include "mc/world/level/levelgen/structure/StructurePieceType.h"

// auto generated forward declare list
// clang-format off
class Biome;
class BiomeRegistry;
class Block;
class BlockPos;
class BlockSource;
class Random;
#if defined(LL_PLAT_A)
struct PortalEnvironmentModifiers;
#endif
// clang-format on

class RuinedPortalPiece : public ::StructurePiece {
public:
    // RuinedPortalPiece inner types declare
    // clang-format off
    struct LocalRegistry;
    // clang-format on

    // RuinedPortalPiece inner types define
    struct LocalRegistry {
    public:
        // member variables
        // NOLINTBEGIN
        ::Block const& mCrackedStoneBrick;
        ::Block const& mMossyStoneBrick;
        ::Block const& mPolishedBlackstoneBricks;
        ::Block const& mCrackedPolishedBlackstoneBricks;
        ::Block const& mAirBlock;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        LocalRegistry& operator=(LocalRegistry const&);
        LocalRegistry();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    int                                mStructureOriginX;
    int                                mStructureOriginZ;
    ::BoundingBox                      mStructureBounds;
    ::BiomeRegistry&                   mBiomeRegistry;
    ::Biome const&                     mBiome;
    ::RuinedPortalPiece::LocalRegistry mLocalRegistry;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::StructurePieceType getType() const /*override*/;

    virtual bool postProcess(::BlockSource& region, ::Random& random, ::BoundingBox const& chunkBB) /*override*/;

    virtual ~RuinedPortalPiece() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI void _maybeReplaceGoldBlock(::Random& random, ::BlockSource& region, ::BlockPos pos);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _maybeReplaceGoldBlock(::Random& random, ::BlockSource& region, ::BlockPos const pos);

    MCNAPI void
    _maybeReplaceIronBars(::BlockSource& region, ::BlockPos const pos, ::PortalEnvironmentModifiers const& modifiers);

    MCNAPI void _maybeReplaceLava(
        ::Random&                           random,
        ::BlockSource&                      region,
        ::BlockPos const                    pos,
        ::PortalEnvironmentModifiers const& modifiers
    );

    MCNAPI void _maybeReplaceNetherrack(
        ::Random&                           random,
        ::BlockSource&                      region,
        ::BlockPos const                    pos,
        ::PortalEnvironmentModifiers const& modifiers
    );

    MCNAPI void _maybeReplaceObsidian(::Random& random, ::BlockSource& region, ::BlockPos const pos);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RuinedPortalPiece(int, int, ::BiomeRegistry&, ::Biome const&, short);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RuinedPortalPiece& operator=(RuinedPortalPiece const&);
    RuinedPortalPiece();
    RuinedPortalPiece(RuinedPortalPiece const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI static void _addNetherrackDripColumn(::Random& random, ::BlockSource& region, ::BlockPos pos);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static ::Block const& _getRandomFacingStairs(::Random& random, ::Block const& stairBlock);

#if defined(LL_PLAT_A)
    MCNAPI static bool _isLava(::BlockSource& region, ::BlockPos const pos);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::StructurePieceType $getType() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool $postProcess(::BlockSource& region, ::Random& random, ::BoundingBox const& chunkBB);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
