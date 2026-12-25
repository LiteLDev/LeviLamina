#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockPos;
class BlockSource;
class NeighborBlockDirections;
// clang-format on

namespace BlockTrait {

class IConnectionUpdateCallback {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~IConnectionUpdateCallback() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~IConnectionUpdateCallback();
#endif

    virtual ::Block const& updateConnection(
        ::BlockSource const&      region,
        ::Block const&            block,
        ::BlockPos const&         pos,
        ::NeighborBlockDirections directionsToCheck
    ) const = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace BlockTrait
