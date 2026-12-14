#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/newbiome/OperationNode.h"
#include "mc/world/level/newbiome/operation_node_details/OperationNodeBase.h"

// auto generated forward declare list
// clang-format off
class Biome;
class BlockPos;
class Pos2d;
namespace OperationNodeDetails { template <typename T0> class TransferData; }
// clang-format on

class Convert2dTo3dOperationNode : public ::OperationNode<::Biome*, ::BlockPos> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::OperationNode<::Biome*, ::Pos2d>> mParent;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void init(int64 seed) /*override*/;

    virtual ::OperationNodeDetails::TransferData<::Biome*>
    _allocateAndFill(uint64, ::BlockPos const&, ::BlockPos const&) const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Convert2dTo3dOperationNode(uint, ::std::shared_ptr<::OperationNode<::Biome*, ::Pos2d>>&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Convert2dTo3dOperationNode();
    // NOLINTEND
};
