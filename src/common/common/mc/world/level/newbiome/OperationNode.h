#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/biome/BiomeTemperatureCategory.h"
#include "mc/world/level/newbiome/operation_node_details/OperationNodeBase.h"
#include "mc/world/level/newbiome/operation_node_values/Terrain.h"

// auto generated forward declare list
// clang-format off
class Biome;
#if !defined(LL_PLAT_A)
class BlockPos;
#endif
class Pos2d;
namespace OperationNodeDetails { template <typename T0> class TransferData; }
// clang-format on

template <typename T0, typename T1>
class OperationNode {};

template <>
class OperationNode<::Biome const*, ::Pos2d> : public ::OperationNodeDetails::OperationNodeBase {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::OperationNodeDetails::TransferData<::Biome const*>
    _allocateAndFill(uint64 requiredBytes, ::Pos2d const& origin, ::Pos2d const& size) const = 0;
    // NOLINTEND
};

#if !defined(LL_PLAT_A)
template <>
class OperationNode<::Biome*, ::BlockPos> : public ::OperationNodeDetails::OperationNodeBase {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::OperationNodeDetails::TransferData<::Biome*>
    _allocateAndFill(uint64, ::BlockPos const&, ::BlockPos const&) const = 0;
    // NOLINTEND
};
#endif

template <>
class OperationNode<::BiomeTemperatureCategory, ::Pos2d> : public ::OperationNodeDetails::OperationNodeBase {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::OperationNodeDetails::TransferData<::BiomeTemperatureCategory>
    _allocateAndFill(uint64 requiredBytes, ::Pos2d const& origin, ::Pos2d const& size) const = 0;
    // NOLINTEND
};

template <>
class OperationNode<::OperationNodeValues::Terrain, ::Pos2d> : public ::OperationNodeDetails::OperationNodeBase {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::OperationNodeDetails::TransferData<::OperationNodeValues::Terrain>
    _allocateAndFill(uint64 requiredBytes, ::Pos2d const& origin, ::Pos2d const& size) const = 0;
    // NOLINTEND
};
