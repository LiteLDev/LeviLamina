#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/world/actor/spawn_category/Type.h"
#include "mc/world/level/levelgen/v2/generation_step/Type.h"
#include "mc/world/level/levelgen/v2/terrain_adjustment/Type.h"

// auto generated forward declare list
// clang-format off
namespace br::worldgen { class JigsawStructureBuilder; }
namespace br::worldgen { struct StructureSpawnOverride; }
struct BiomeIdType;
// clang-format on

namespace br::worldgen {

template <typename T0>
class StructureBuilder {};

template <>
class StructureBuilder<::br::worldgen::JigsawStructureBuilder> {
public:
    // member variables
    // NOLINTBEGIN
    ::br::worldgen::TerrainAdjustment::Type                                             mAdjustment;
    ::std::vector<::BiomeIdType>                                                        mBiomes;
    ::std::string                                                                       mKey;
    ::std::unordered_map<::SpawnCategory::Type, ::br::worldgen::StructureSpawnOverride> mMobs;
    ::br::worldgen::GenerationStep::Type                                                mStep;
    ::HashedString                                                                      mType;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~StructureBuilder();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StructureBuilder(::br::worldgen::StructureBuilder<::br::worldgen::JigsawStructureBuilder>&&);

    StructureBuilder(::std::string_view key, ::HashedString type);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StructureBuilder& operator=(StructureBuilder const&);
    StructureBuilder();
    StructureBuilder(StructureBuilder const&);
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
