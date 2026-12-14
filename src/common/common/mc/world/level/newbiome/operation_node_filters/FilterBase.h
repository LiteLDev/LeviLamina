#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/biome/BiomeTemperatureCategory.h"
#include "mc/world/level/newbiome/operation_node_details/NeighborhoodReader.h"
#include "mc/world/level/newbiome/operation_node_values/Terrain.h"

// auto generated forward declare list
// clang-format off
class Biome;
namespace OperationNodeValues { struct PreBiome; }
// clang-format on

namespace OperationNodeFilters {

template <uint T0, uint T1, typename T2, typename T3>
struct FilterBase {};

template <>
struct FilterBase<1, 1, ::Biome const*, ::Biome const*> {
public:
    // FilterBase<1, 1, Biome const*, Biome const*> inner types define
#if !defined(LL_PLAT_A)
    using InputType = ::Biome const*;

    using OutputType = ::Biome const*;
#endif

    using ReaderType = ::OperationNodeDetails::NeighborhoodReader<::Biome const*, 0, 0>;
};

template <>
struct FilterBase<1, 1, ::Biome const*, ::OperationNodeValues::PreBiome> {
public:
    // FilterBase<1, 1, Biome const*, OperationNodeValues::PreBiome> inner types define
#if !defined(LL_PLAT_A)
    using InputType = ::OperationNodeValues::PreBiome;

    using OutputType = ::Biome const*;
#endif

    using ReaderType = ::OperationNodeDetails::NeighborhoodReader<::OperationNodeValues::PreBiome, 0, 0>;
};

template <>
struct FilterBase<1, 1, int, ::Biome const*> {
public:
    // FilterBase<1, 1, int32_t, Biome const*> inner types define
#if !defined(LL_PLAT_A)
    using InputType = ::Biome const*;

    using OutputType = int;
#endif

    using ReaderType = ::OperationNodeDetails::NeighborhoodReader<::Biome const*, 0, 0>;
};

template <>
struct FilterBase<1, 1, ::OperationNodeValues::PreBiome, ::OperationNodeValues::Terrain> {
public:
    // FilterBase<1, 1, OperationNodeValues::PreBiome, OperationNodeValues::Terrain> inner types define
#if !defined(LL_PLAT_A)
    using InputType = ::OperationNodeValues::Terrain;

    using OutputType = ::OperationNodeValues::PreBiome;
#endif

    using ReaderType = ::OperationNodeDetails::NeighborhoodReader<::OperationNodeValues::Terrain, 0, 0>;
};

template <>
struct FilterBase<1, 1, ::OperationNodeValues::PreBiome, ::OperationNodeValues::PreBiome> {
public:
    // FilterBase<1, 1, OperationNodeValues::PreBiome, OperationNodeValues::PreBiome> inner types define
#if !defined(LL_PLAT_A)
    using InputType = ::OperationNodeValues::PreBiome;

    using OutputType = ::OperationNodeValues::PreBiome;
#endif

    using ReaderType = ::OperationNodeDetails::NeighborhoodReader<::OperationNodeValues::PreBiome, 0, 0>;
};

template <>
struct FilterBase<3, 3, bool, int> {
public:
    // FilterBase<3, 3, bool, int32_t> inner types define
#if !defined(LL_PLAT_A)
    using InputType = int;

    using OutputType = bool;
#endif

    using ReaderType = ::OperationNodeDetails::NeighborhoodReader<int, 1, 1>;
};

template <>
struct FilterBase<3, 3, ::Biome const*, ::Biome const*> {
public:
    // FilterBase<3, 3, Biome const*, Biome const*> inner types define
#if !defined(LL_PLAT_A)
    using InputType = ::Biome const*;

    using OutputType = ::Biome const*;
#endif

    using ReaderType = ::OperationNodeDetails::NeighborhoodReader<::Biome const*, 1, 1>;
};

template <>
struct FilterBase<3, 3, ::BiomeTemperatureCategory, ::BiomeTemperatureCategory> {
public:
    // FilterBase<3, 3, BiomeTemperatureCategory, BiomeTemperatureCategory> inner types define
#if !defined(LL_PLAT_A)
    using InputType = ::BiomeTemperatureCategory;

    using OutputType = ::BiomeTemperatureCategory;
#endif

    using ReaderType = ::OperationNodeDetails::NeighborhoodReader<::BiomeTemperatureCategory, 1, 1>;
};

template <>
struct FilterBase<3, 3, ::OperationNodeValues::Terrain, ::OperationNodeValues::Terrain> {
public:
    // FilterBase<3, 3, OperationNodeValues::Terrain, OperationNodeValues::Terrain> inner types define
#if !defined(LL_PLAT_A)
    using InputType = ::OperationNodeValues::Terrain;

    using OutputType = ::OperationNodeValues::Terrain;
#endif

    using ReaderType = ::OperationNodeDetails::NeighborhoodReader<::OperationNodeValues::Terrain, 1, 1>;
};

template <>
struct FilterBase<3, 3, ::OperationNodeValues::PreBiome, ::OperationNodeValues::PreBiome> {
public:
    // FilterBase<3, 3, OperationNodeValues::PreBiome, OperationNodeValues::PreBiome> inner types define
#if !defined(LL_PLAT_A)
    using InputType = ::OperationNodeValues::PreBiome;

    using OutputType = ::OperationNodeValues::PreBiome;
#endif

    using ReaderType = ::OperationNodeDetails::NeighborhoodReader<::OperationNodeValues::PreBiome, 1, 1>;
};

} // namespace OperationNodeFilters
