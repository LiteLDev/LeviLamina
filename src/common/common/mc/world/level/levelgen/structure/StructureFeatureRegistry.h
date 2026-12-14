#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/levelgen/v2/ChunkGeneratorStructureState.h"
#include "mc/world/level/levelgen/v2/StructureCache.h"

// auto generated forward declare list
// clang-format off
class BiomeSource;
class BlockPos;
class Dimension;
class HashedString;
class IPreliminarySurfaceProvider;
class StructureFeature;
// clang-format on

class StructureFeatureRegistry {
public:
    // StructureFeatureRegistry inner types define
    using StructureFeatureContainer = ::std::vector<::std::unique_ptr<::StructureFeature>>;

public:
    // member variables
    // NOLINTBEGIN
    ::br::worldgen::ChunkGeneratorStructureState         mGeneratorState;
    ::std::vector<::std::unique_ptr<::StructureFeature>> mStructureFeatures;
    ::br::worldgen::StructureCache                       mStructureCache;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI StructureFeatureRegistry();
#endif

    MCNAPI ~StructureFeatureRegistry();

    MCNAPI bool findNearestStructureFeature(
        ::Dimension&                    dimension,
        ::IPreliminarySurfaceProvider&  surfaceProvider,
        ::HashedString                  feature,
        ::BlockPos const&               origin,
        ::BlockPos&                     pos,
        ::BiomeSource const&            biomeSource,
        bool                            mustBeInNewChunks,
        ::std::optional<::HashedString> biomeTag,
        int                             searchRadiusCells
    );

    MCNAPI ::HashedString findStructureFeatureTypeAt(::BlockPos const& pos);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::StructureFeature* getStructureFeatureOfType(::HashedString type) const;

    MCNAPI bool isStructureFeatureTypeAt(::BlockPos const& pos, ::HashedString type) const;

#if defined(LL_PLAT_A)
    MCNAPI ::br::worldgen::StructureCache& structureCache();

    MCNAPI void tick();
#endif

    MCNAPI void waitForBlueprints() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    StructureFeatureRegistry() = default;
#endif

    explicit StructureFeatureRegistry(::br::worldgen::ChunkGeneratorStructureState);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
