#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/levelgen/v2/DimensionPadding.h"
#include "mc/world/level/levelgen/v2/JigsawExpansion.h"
#include "mc/world/level/levelgen/v2/LiquidSettings.h"
#include "mc/world/level/levelgen/v2/MaxDistanceFromCenter.h"
#include "mc/world/level/levelgen/v2/StructureBuilder.h"
#include "mc/world/level/levelgen/v2/StructureHeightProvider.h"
#include "mc/world/level/levelgen/v2/heightmap_projection/Type.h"

// auto generated forward declare list
// clang-format off
class HashedString;
class PoolAliasBinding;
namespace br::worldgen { struct JigsawStructure; }
// clang-format on

namespace br::worldgen {

class JigsawStructureBuilder : public ::br::worldgen::StructureBuilder<::br::worldgen::JigsawStructureBuilder> {
public:
    // member variables
    // NOLINTBEGIN
    schar                                                mMaxDepth;
    ::br::worldgen::MaxDistanceFromCenter                mMaxDistanceFromCenter;
    ::br::worldgen::DimensionPadding                     mDimensionPadding;
    ::std::string                                        mStart;
    ::std::string                                        mStartJigsawName;
    ::br::worldgen::StructureHeightProvider              mStartHeight;
    ::br::worldgen::HeightmapProjection::Type            mProjectStartToHeightmap;
    ::std::vector<::std::shared_ptr<::PoolAliasBinding>> mPoolAliases;
    ::br::worldgen::JigsawExpansion                      mExpansion;
    ::br::worldgen::LiquidSettings                       mLiquidSettings;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~JigsawStructureBuilder() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JigsawStructureBuilder(::std::string_view key, ::HashedString type);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::br::worldgen::JigsawStructure build();

#if defined(LL_PLAT_A)
    MCNAPI ::br::worldgen::JigsawStructureBuilder& dimensionPadding(uint amount);

    MCNAPI ::br::worldgen::JigsawStructureBuilder& liquidSettings(::br::worldgen::LiquidSettings mode);

    MCNAPI ::br::worldgen::JigsawStructureBuilder& maxDepth(schar depth);

    MCNAPI ::br::worldgen::JigsawStructureBuilder& maxDistanceFromCenter(int horizontal, int vertical);

    MCNAPI ::br::worldgen::JigsawStructureBuilder&
    poolAliases(::std::vector<::std::shared_ptr<::PoolAliasBinding>>&& aliases);

    MCNAPI ::br::worldgen::JigsawStructureBuilder& startHeight(::br::worldgen::StructureHeightProvider&& provider);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::br::worldgen::JigsawStructureBuilder& startPool(::std::string_view key);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JigsawStructureBuilder();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static ::br::worldgen::JigsawStructureBuilder create(::std::string_view key, ::HashedString type);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string_view key, ::HashedString type);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace br::worldgen
