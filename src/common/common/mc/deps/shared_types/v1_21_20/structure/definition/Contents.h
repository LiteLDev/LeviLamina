#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/util/Reference.h"
#include "mc/deps/shared_types/v1_21_20/filter_groups/FilterGroupData.h"
#include "mc/deps/shared_types/v1_21_20/structure/ConstantHeight.h"
#include "mc/deps/shared_types/v1_21_20/structure/DimensionPaddingRange.h"
#include "mc/deps/shared_types/v1_21_20/structure/UniformHeight.h"
#include "mc/deps/shared_types/v1_21_20/structure/definition/Description.h"
#include "mc/deps/shared_types/v1_21_20/structure/definition/GenerationStep.h"
#include "mc/deps/shared_types/v1_21_20/structure/definition/HeightmapProjection.h"
#include "mc/deps/shared_types/v1_21_20/structure/definition/LiquidSettings.h"
#include "mc/deps/shared_types/v1_21_20/structure/definition/MaxDistanceFromCenter.h"
#include "mc/deps/shared_types/v1_21_20/structure/definition/TerrainAdaptation.h"

// auto generated forward declare list
// clang-format off
class SemVersionConstant;
namespace SharedTypes::v1_21_20::PoolAliases { struct Direct; }
namespace SharedTypes::v1_21_20::PoolAliases { struct Random; }
namespace SharedTypes::v1_21_20::PoolAliases { struct RandomGroup; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_21_20::JigsawStructureDefinition {

struct Contents {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_21_20::JigsawStructureDefinition::Description                                 mDescription;
    ::std::string                                                                                   mStartJigsawName;
    ::std::string                                                                                   mOnPlaced;
    ::SharedTypes::v1_21_20::FilterGroupData                                                        mBiomeFilters;
    ::SharedTypes::v1_21_20::JigsawStructureDefinition::GenerationStep                              mStep;
    ::SharedTypes::v1_21_20::JigsawStructureDefinition::TerrainAdaptation                           mTerrainAdaptation;
    ::SharedTypes::Reference<(::SharedTypes::AssetType)15>                                          mStartPool;
    uchar                                                                                           mMaxDepth;
    ::std::variant<::SharedTypes::v1_21_20::UniformHeight, ::SharedTypes::v1_21_20::ConstantHeight> mStartHeight;
    ::SharedTypes::v1_21_20::JigsawStructureDefinition::HeightmapProjection               mHeightmapProjection;
    ::std::optional<::std::variant<uint, ::SharedTypes::v1_21_20::DimensionPaddingRange>> mDimensionPadding;
    ::SharedTypes::v1_21_20::JigsawStructureDefinition::MaxDistanceFromCenter             mMaxDistanceFromCenter;
    ::std::vector<::std::variant<
        ::SharedTypes::v1_21_20::PoolAliases::Direct,
        ::SharedTypes::v1_21_20::PoolAliases::Random,
        ::SharedTypes::v1_21_20::PoolAliases::RandomGroup>>
                                                                       mPoolAliases;
    ::SharedTypes::v1_21_20::JigsawStructureDefinition::LiquidSettings mLiquidSettings;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Contents(::SharedTypes::v1_21_20::JigsawStructureDefinition::Contents const&);

    MCNAPI Contents(::SharedTypes::v1_21_20::JigsawStructureDefinition::Contents&&);

    MCNAPI ~Contents();

    MCNAPI ::SharedTypes::v1_21_20::JigsawStructureDefinition::Contents&
    operator=(::SharedTypes::v1_21_20::JigsawStructureDefinition::Contents const&);

    MCNAPI ::SharedTypes::v1_21_20::JigsawStructureDefinition::Contents&
    operator=(::SharedTypes::v1_21_20::JigsawStructureDefinition::Contents&&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::SemVersionConstant const& VERSION();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_21_20::JigsawStructureDefinition::Contents const&);

    MCNAPI void* $constructor(::SharedTypes::v1_21_20::JigsawStructureDefinition::Contents&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_20::JigsawStructureDefinition
