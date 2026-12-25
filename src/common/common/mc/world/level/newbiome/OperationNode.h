#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/newbiome/operation_node_details/OperationNodeBase.h"

// auto generated forward declare list
// clang-format off
class Biome;
class Pos2d;
namespace OperationNodeDetails { template <typename T0> class TransferData; }
// clang-format on

template <typename T0, typename T1>
class OperationNode : public ::OperationNodeDetails::OperationNodeBase {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::OperationNodeDetails::TransferData<T0>
    _allocateAndFill(uint64 requiredBytes, T1 const& origin, T1 const& size) const = 0;
    // NOLINTEND
};

template <>
class OperationNode<::Biome*, ::Pos2d> {};
