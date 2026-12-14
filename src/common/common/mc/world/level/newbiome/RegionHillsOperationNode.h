#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/newbiome/MixerOperationNode.h"
#include "mc/world/level/newbiome/OperationNode.h"
#include "mc/world/level/newbiome/operation_node_details/OperationNodeBase.h"

// auto generated forward declare list
// clang-format off
class Biome;
class BiomeRegistry;
class Pos2d;
namespace OperationNodeDetails { template <typename T0, typename T1> class WorkingData; }
// clang-format on

class RegionHillsOperationNode : public ::MixerOperationNode<::Biome const*, ::Pos2d, ::Biome const*> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::OperationNode<int, ::Pos2d>> mRiverOperationNode;
    ::BiomeRegistry const&                           mBiomeRegistry;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void _fillArea(
        ::OperationNodeDetails::WorkingData<::Biome const*, ::Biome const*>& operationNodeData,
        ::Pos2d const&                                                       origin,
        ::Pos2d const&                                                       size,
        int                                                                  pw
    ) const /*override*/;

    virtual ::std::tuple<::Pos2d, ::Pos2d> _getAreaRead(::Pos2d const& origin, ::Pos2d const& size) const /*override*/;

    virtual ~RegionHillsOperationNode() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RegionHillsOperationNode(
        uint                                                         seedMixup,
        ::std::shared_ptr<::OperationNode<::Biome const*, ::Pos2d>>& parent,
        ::std::shared_ptr<::OperationNode<int, ::Pos2d>>&            riverOperationNode,
        ::BiomeRegistry const&                                       biomeRegistry
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RegionHillsOperationNode(
        uint                                                         seedMixup,
        ::std::shared_ptr<::OperationNode<::Biome const*, ::Pos2d>>& parent,
        ::std::shared_ptr<::OperationNode<int, ::Pos2d>>&            riverOperationNode,
        ::BiomeRegistry const&                                       biomeRegistry
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RegionHillsOperationNode& operator=(RegionHillsOperationNode const&);
    RegionHillsOperationNode();
    RegionHillsOperationNode(RegionHillsOperationNode const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        uint                                                         seedMixup,
        ::std::shared_ptr<::OperationNode<::Biome const*, ::Pos2d>>& parent,
        ::std::shared_ptr<::OperationNode<int, ::Pos2d>>&            riverOperationNode,
        ::BiomeRegistry const&                                       biomeRegistry
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $_fillArea(
        ::OperationNodeDetails::WorkingData<::Biome const*, ::Biome const*>& operationNodeData,
        ::Pos2d const&                                                       origin,
        ::Pos2d const&                                                       size,
        int                                                                  pw
    ) const;

    MCNAPI ::std::tuple<::Pos2d, ::Pos2d> $_getAreaRead(::Pos2d const& origin, ::Pos2d const& size) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
