#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/spawn_category/Type.h"
#include "mc/world/level/chunk/ChunkBoundingBox.h"
#include "mc/world/level/chunk/ChunkEntity.h"
#include "mc/world/level/chunk/DynamicSpawnArea.h"
#include "mc/world/level/chunk/FullStructureBoundingBox.h"
#include "mc/world/level/chunk/StaticSpawnArea.h"
#include "mc/world/level/chunk/StructureKey.h"
#include "mc/world/level/chunk/StructureType.h"
#include "mc/world/level/levelgen/v2/StructureSpawnOverride.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace br::detail { template <typename T0, typename T1, typename T2, typename T3, typename T4, typename T5, typename T6> struct StorageTypeHelper; }
#endif
// clang-format on

namespace br {

class LevelChunkDataRegistry {
public:
    // LevelChunkDataRegistry inner types define
    using Entity = ::br::ChunkEntity;

#if !defined(LL_PLAT_A)
    using StorageType = ::br::detail::StorageTypeHelper<
        ::br::StructureType,
        ::br::ChunkBoundingBox,
        ::br::StructureKey,
        ::br::FullStructureBoundingBox,
        ::br::DynamicSpawnArea,
        ::br::StaticSpawnArea,
        ::std::unordered_map<::SpawnCategory::Type, ::br::worldgen::StructureSpawnOverride>>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::entt::basic_storage<::br::ChunkEntity, ::br::ChunkEntity> mEntities;
    ::std::tuple<
        ::entt::basic_storage<::br::StructureType, ::br::ChunkEntity>,
        ::entt::basic_storage<::br::ChunkBoundingBox, ::br::ChunkEntity>,
        ::entt::basic_storage<::br::StructureKey, ::br::ChunkEntity>,
        ::entt::basic_storage<::br::FullStructureBoundingBox, ::br::ChunkEntity>,
        ::entt::basic_storage<::br::DynamicSpawnArea, ::br::ChunkEntity>,
        ::entt::basic_storage<::br::StaticSpawnArea, ::br::ChunkEntity>,
        ::entt::basic_storage<
            ::std::unordered_map<::SpawnCategory::Type, ::br::worldgen::StructureSpawnOverride>,
            ::br::ChunkEntity>>
        mData;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI LevelChunkDataRegistry();

#if defined(LL_PLAT_A)
    MCNAPI ::br::ChunkEntity create();

    MCNAPI ::br::LevelChunkDataRegistry& operator=(::br::LevelChunkDataRegistry&& other);

    MCNAPI ~LevelChunkDataRegistry();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LevelChunkDataRegistry(::br::LevelChunkDataRegistry const&) = default;

    LevelChunkDataRegistry(::br::LevelChunkDataRegistry&&) = default;

    ::br::LevelChunkDataRegistry& operator=(::br::LevelChunkDataRegistry const&) = default;

#if !defined(LL_PLAT_A)
    ::br::LevelChunkDataRegistry& operator=(::br::LevelChunkDataRegistry&& other) = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace br

namespace entt {

template <typename Entity>
struct component_traits<::std::unordered_map<::SpawnCategory::Type, ::br::worldgen::StructureSpawnOverride>, Entity> {
    using element_type = ::std::unordered_map<::SpawnCategory::Type, ::br::worldgen::StructureSpawnOverride>;
    using entity_type  = Entity;

    static constexpr bool in_place_delete = false;

    static constexpr std::size_t page_size = 1024;
};

} // namespace entt
