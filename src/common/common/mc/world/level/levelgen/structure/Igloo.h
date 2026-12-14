#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#if defined(LL_PLAT_A)
#include "mc/deps/core/string/HashedString.h"
#include "mc/util/Mirror.h"
#include "mc/util/Rotation.h"
#endif
#include "mc/world/level/BlockPos.h"
#if defined(LL_PLAT_A)
#include "mc/world/level/ChunkPos.h"
#include "mc/world/level/levelgen/structure/BoundingBox.h"
#endif
#include "mc/world/level/levelgen/structure/LegacyStructureSettings.h"
#if defined(LL_PLAT_A)
#include "mc/world/level/levelgen/structure/Projection.h"
#endif
#include "mc/world/level/levelgen/structure/ScatteredFeaturePiece.h"
#include "mc/world/level/levelgen/structure/StructurePiece.h"
#include "mc/world/level/levelgen/structure/StructurePieceType.h"

// auto generated forward declare list
// clang-format off
class BlockSource;
#if !defined(LL_PLAT_A)
class BoundingBox;
#endif
class Random;
// clang-format on

class Igloo : public ::ScatteredFeaturePiece {
public:
    // member variables
    // NOLINTBEGIN
    ::LegacyStructureSettings mLabSettings;
    ::BlockPos                mLabPos;
    ::Vec3                    mVillagerPos;
    ::Vec3                    mZombieVillagerPos;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::StructurePieceType getType() const /*override*/;

    virtual bool postProcess(::BlockSource& region, ::Random& random, ::BoundingBox const& chunkBB) /*override*/;

    virtual void postProcessMobsAt(::BlockSource& region, ::Random& random, ::BoundingBox const& chunkBB) /*override*/;

    virtual ~Igloo() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Igloo(short, int, int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Igloo();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI static ::std::string const& STRUCTURE_LOCATION_IGLOO_NO_TRAPDOOR();

    MCAPI static ::std::string const& STRUCTURE_LOCATION_IGLOO_TRAPDOOR();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::std::string const& STRUCTURE_LOCATION_LABORATORY();

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::std::string const& STRUCTURE_LOCATION_LADDER();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::StructurePieceType $getType() const;

    MCNAPI bool $postProcess(::BlockSource& region, ::Random& random, ::BoundingBox const& chunkBB);

    MCNAPI void $postProcessMobsAt(::BlockSource& region, ::Random& random, ::BoundingBox const& chunkBB);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
