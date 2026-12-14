#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/biome/BiomeTemperatureCategory.h"
#if !defined(LL_PLAT_A)
#include "mc/world/level/newbiome/OperationNode.h"
#endif
#include "mc/world/level/newbiome/RootOperationNode.h"
#if !defined(LL_PLAT_A)
#include "mc/world/level/newbiome/operation_node_details/OperationNodeBase.h"
#endif

// auto generated forward declare list
// clang-format off
class Pos2d;
namespace OperationNodeDetails { template <typename T0, typename T1> class WorkingData; }
// clang-format on

class AddOceanTemperatureOperationNode : public ::RootOperationNode<::BiomeTemperatureCategory, ::Pos2d> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void _fillArea(
        ::OperationNodeDetails::WorkingData<::BiomeTemperatureCategory, char>& operationNodeData,
        ::Pos2d const&                                                         origin,
        ::Pos2d const&                                                         size
    ) const /*override*/;

    virtual ~AddOceanTemperatureOperationNode() /*override*/ = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $_fillArea(
        ::OperationNodeDetails::WorkingData<::BiomeTemperatureCategory, char>& operationNodeData,
        ::Pos2d const&                                                         origin,
        ::Pos2d const&                                                         size
    ) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
