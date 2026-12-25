#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/biome/BiomeTemperatureCategory.h"
#include "mc/world/level/newbiome/MixerOperationNode.h"
#include "mc/world/level/newbiome/OperationNode.h"
#include "mc/world/level/newbiome/operation_node_details/OperationNodeBase.h"

// auto generated forward declare list
// clang-format off
class Biome;
class BiomeRegistry;
class Pos2d;
namespace OperationNodeDetails { template <typename T0, typename T1> class WorkingData; }
template <typename T0> class OperationGraphResult;
// clang-format on

class OceanMixerOperationNode
: public ::MixerOperationNode<::Biome const*, ::Pos2d, ::Biome const*, ::BiomeTemperatureCategory> {
public:
    // OceanMixerOperationNode inner types define
    using OceanData = ::OperationGraphResult<::BiomeTemperatureCategory>;

public:
    // member variables
    // NOLINTBEGIN
    ::Biome const*                                   mGenericShallowOcean;
    ::Biome const*                                   mGenericDeepOcean;
    ::std::vector<::std::pair<::Biome const*, uint>> mShallowOceanBiomes[5];
    ::std::vector<::std::pair<::Biome const*, uint>> mDeepOceanBiomes[5];
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void _fillArea(
        ::OperationNodeDetails::WorkingData<::Biome const*, ::Biome const*>& operationNodeData,
        ::Pos2d const&                                                       origin,
        ::Pos2d const&                                                       size,
        int                                                                  pw,
        ::OperationGraphResult<::BiomeTemperatureCategory>                   oceanData
    ) const /*override*/;

    virtual ::std::tuple<::Pos2d, ::Pos2d> _getAreaRead(::Pos2d const& origin, ::Pos2d const& size) const /*override*/;

    virtual ~OceanMixerOperationNode() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI OceanMixerOperationNode(
        uint                                                                     seedMixup,
        ::std::shared_ptr<::OperationNode<::Biome const*, ::Pos2d>>&             biomeLayer,
        ::std::shared_ptr<::OperationNode<::BiomeTemperatureCategory, ::Pos2d>>& oceanLayer,
        ::BiomeRegistry const&                                                   registry,
        ::Biome const&                                                           genericShallowOcean,
        ::Biome const&                                                           genericDeepOcean
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    OceanMixerOperationNode();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        uint                                                                     seedMixup,
        ::std::shared_ptr<::OperationNode<::Biome const*, ::Pos2d>>&             biomeLayer,
        ::std::shared_ptr<::OperationNode<::BiomeTemperatureCategory, ::Pos2d>>& oceanLayer,
        ::BiomeRegistry const&                                                   registry,
        ::Biome const&                                                           genericShallowOcean,
        ::Biome const&                                                           genericDeepOcean
    );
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
        int                                                                  pw,
        ::OperationGraphResult<::BiomeTemperatureCategory>                   oceanData
    ) const;

    MCNAPI ::std::tuple<::Pos2d, ::Pos2d> $_getAreaRead(::Pos2d const& origin, ::Pos2d const& size) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
