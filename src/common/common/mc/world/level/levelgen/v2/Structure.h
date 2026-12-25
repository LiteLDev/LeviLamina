#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/world/actor/spawn_category/Type.h"
#include "mc/world/level/levelgen/structure/registry/OnStructurePlacedToken.h"
#include "mc/world/level/levelgen/v2/generation_step/Type.h"
#include "mc/world/level/levelgen/v2/terrain_adjustment/Type.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BlockPos;
#endif
class PoolAliasBinding;
namespace br::worldgen { class GenerationStub; }
namespace br::worldgen { class StructureInstance; }
namespace br::worldgen { struct GenerationContext; }
namespace br::worldgen { struct StructureSpawnOverride; }
struct BiomeIdType;
// clang-format on

namespace br::worldgen {

struct Structure {
public:
    // member variables
    // NOLINTBEGIN
    ::br::worldgen::TerrainAdjustment::Type                                             mAdjustment;
    ::std::vector<::BiomeIdType>                                                        mBiomes;
    ::std::string                                                                       mKey;
    ::std::unordered_map<::SpawnCategory::Type, ::br::worldgen::StructureSpawnOverride> mMobs;
    ::br::worldgen::GenerationStep::Type                                                mStep;
    ::HashedString                                                                      mType;
    ::br::worldgen::OnStructurePlacedToken                                              mOnPlaced;
    ::std::vector<::std::shared_ptr<::PoolAliasBinding>>                                mPoolAliases;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Structure();

    virtual ::std::optional<::br::worldgen::GenerationStub>
    findValidGenerationPoint(::br::worldgen::GenerationContext& context) const = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Structure(::br::worldgen::Structure const&);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::shared_ptr<::br::worldgen::StructureInstance> generate(
        ::br::worldgen::GenerationContext& context
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI bool isValidBiome(::br::worldgen::GenerationContext const& context, ::BlockPos pos) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Structure& operator=(Structure const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::br::worldgen::Structure const&);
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
