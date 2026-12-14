#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/biome/BiomeTemperatureCategory.h"
#include "mc/world/level/newbiome/OperationNode.h"
#if !defined(LL_PLAT_A)
#include "mc/world/level/newbiome/operation_node_details/OperationNodeBase.h"
#endif

// auto generated forward declare list
// clang-format off
class Biome;
class Pos2d;
namespace OperationNodeDetails { template <typename T0, typename T1> class WorkingData; }
namespace OperationNodeDetails { template <typename T0> class TransferData; }
template <typename T0> class OperationGraphResult;
// clang-format on

template <typename T0, typename T1, typename T2, typename... T3>
class MixerOperationNode {};

template <>
class MixerOperationNode<::Biome const*, ::Pos2d, ::Biome const*> : public ::OperationNode<::Biome const*, ::Pos2d> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::OperationNode<::Biome const*, ::Pos2d>> mFirstParent;
    ::std::tuple<>                                              mMoreParents;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void _fillArea(
        ::OperationNodeDetails::WorkingData<::Biome const*, ::Biome const*>& operationNodeData,
        ::Pos2d const&                                                       origin,
        ::Pos2d const&                                                       size,
        int                                                                  pw
    ) const = 0;

    virtual ::std::tuple<::Pos2d, ::Pos2d> _getAreaRead(::Pos2d const& origin, ::Pos2d const& size) const = 0;

    virtual void init(int64 seed) /*override*/;

    virtual ::OperationNodeDetails::TransferData<::Biome const*>
    _allocateAndFill(uint64 requiredBytes, ::Pos2d const& origin, ::Pos2d const& size) const /*override*/;

    virtual ~MixerOperationNode() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MixerOperationNode(uint, ::std::shared_ptr<::OperationNode<::Biome const*, ::Pos2d>>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MixerOperationNode();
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
    MCNAPI void $init(int64 seed);

    MCNAPI ::OperationNodeDetails::TransferData<::Biome const*>
    $_allocateAndFill(uint64 requiredBytes, ::Pos2d const& origin, ::Pos2d const& size) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class MixerOperationNode<::Biome const*, ::Pos2d, ::Biome const*, ::BiomeTemperatureCategory>
: public ::OperationNode<::Biome const*, ::Pos2d> {
public:
    // MixerOperationNode<Biome const*, Pos2d, Biome const*, BiomeTemperatureCategory> inner types define
    using OperationNodeData = ::OperationNodeDetails::WorkingData<::Biome const*, ::Biome const*>;

    using ParentUnpacker = ::std::integer_sequence<uint64, 0>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::OperationNode<::Biome const*, ::Pos2d>>                           mFirstParent;
    ::std::tuple<::std::shared_ptr<::OperationNode<::BiomeTemperatureCategory, ::Pos2d>>> mMoreParents;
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
    ) const = 0;

    virtual ::std::tuple<::Pos2d, ::Pos2d> _getAreaRead(::Pos2d const& origin, ::Pos2d const& size) const = 0;

    virtual void init(int64 seed) /*override*/;

    virtual ::OperationNodeDetails::TransferData<::Biome const*>
    _allocateAndFill(uint64 requiredBytes, ::Pos2d const& origin, ::Pos2d const& size) const /*override*/;

    virtual ~MixerOperationNode() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MixerOperationNode(
        uint,
        ::std::shared_ptr<::OperationNode<::Biome const*, ::Pos2d>>,
        ::std::shared_ptr<::OperationNode<::BiomeTemperatureCategory, ::Pos2d>>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MixerOperationNode();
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
    MCNAPI void $init(int64 seed);

    MCNAPI ::OperationNodeDetails::TransferData<::Biome const*>
    $_allocateAndFill(uint64 requiredBytes, ::Pos2d const& origin, ::Pos2d const& size) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
