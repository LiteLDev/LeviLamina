#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/NeighborBlockDirections.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockPos;
class BlockSource;
class BlockType;
namespace BlockTrait { class IConnectionUpdateCallback; }
// clang-format on

class BlockConnectionComponent {
public:
    // BlockConnectionComponent inner types declare
    // clang-format off
    struct BlockConnectionResult;
    struct ConnectionData;
    // clang-format on

    // BlockConnectionComponent inner types define
    struct BlockConnectionResult {
    public:
        // member variables
        // NOLINTBEGIN
        ::gsl::not_null<::Block const*> mBlock;
        int                             mUpdateFlags;
        // NOLINTEND
    };

    struct ConnectionData {
    public:
        // member variables
        // NOLINTBEGIN
        ::NeighborBlockDirections                                  mDirections;
        ::std::unique_ptr<::BlockTrait::IConnectionUpdateCallback> mUpdateCallback;
        int                                                        mUpdateFlags;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::BlockConnectionComponent::ConnectionData> mConnectionData;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void addCallback(
        ::BlockType&                                               blockType,
        ::NeighborBlockDirections const&                           neighborBlockDirections,
        ::std::unique_ptr<::BlockTrait::IConnectionUpdateCallback> callback,
        int                                                        updateFlags
    );

#if defined(LL_PLAT_A)
    MCNAPI ::Block const&
    getPlacementBlock(::BlockSource const& region, ::Block const& block, ::BlockPos const& pos) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Block const& handleConnectionUpdate(
        ::BlockSource&                   region,
        ::Block const&                   block,
        ::BlockPos const&                pos,
        ::NeighborBlockDirections const& neighborDirections
    ) const;
    // NOLINTEND
};
