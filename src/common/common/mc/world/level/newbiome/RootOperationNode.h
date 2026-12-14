#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/biome/BiomeTemperatureCategory.h"
#include "mc/world/level/newbiome/OperationNode.h"
#if !defined(LL_PLAT_A)
#include "mc/world/level/newbiome/operation_node_details/OperationNodeBase.h"
#endif
#include "mc/world/level/newbiome/operation_node_values/Terrain.h"

// auto generated forward declare list
// clang-format off
class Pos2d;
namespace OperationNodeDetails { template <typename T0, typename T1> class WorkingData; }
namespace OperationNodeDetails { template <typename T0> class TransferData; }
// clang-format on

template <typename T0, typename T1>
class RootOperationNode {};

template <>
class RootOperationNode<::BiomeTemperatureCategory, ::Pos2d>
: public ::OperationNode<::BiomeTemperatureCategory, ::Pos2d> {
public:
    // RootOperationNode<BiomeTemperatureCategory, Pos2d> inner types define
    using OperationNodeData = ::OperationNodeDetails::WorkingData<::BiomeTemperatureCategory, char>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void _fillArea(
        ::OperationNodeDetails::WorkingData<::BiomeTemperatureCategory, char>& operationNodeData,
        ::Pos2d const&                                                         origin,
        ::Pos2d const&                                                         size
    ) const = 0;

    virtual ::OperationNodeDetails::TransferData<::BiomeTemperatureCategory>
    _allocateAndFill(uint64 requiredBytes, ::Pos2d const& origin, ::Pos2d const& size) const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit RootOperationNode(uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RootOperationNode();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::OperationNodeDetails::TransferData<::BiomeTemperatureCategory>
    $_allocateAndFill(uint64 requiredBytes, ::Pos2d const& origin, ::Pos2d const& size) const;
    // NOLINTEND
};

template <>
class RootOperationNode<::OperationNodeValues::Terrain, ::Pos2d>
: public ::OperationNode<::OperationNodeValues::Terrain, ::Pos2d> {
public:
    // RootOperationNode<OperationNodeValues::Terrain, Pos2d> inner types define
    using OperationNodeData = ::OperationNodeDetails::WorkingData<::OperationNodeValues::Terrain, char>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void _fillArea(
        ::OperationNodeDetails::WorkingData<::OperationNodeValues::Terrain, char>& operationNodeData,
        ::Pos2d const&                                                             origin,
        ::Pos2d const&                                                             size
    ) const = 0;

    virtual ::OperationNodeDetails::TransferData<::OperationNodeValues::Terrain>
    _allocateAndFill(uint64 requiredBytes, ::Pos2d const& origin, ::Pos2d const& size) const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit RootOperationNode(uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RootOperationNode();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::OperationNodeDetails::TransferData<::OperationNodeValues::Terrain>
    $_allocateAndFill(uint64 requiredBytes, ::Pos2d const& origin, ::Pos2d const& size) const;
    // NOLINTEND
};
