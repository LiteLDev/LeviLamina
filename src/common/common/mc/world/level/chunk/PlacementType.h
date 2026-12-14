#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class BlockSource;
namespace br::spawn { struct EntityType; }
// clang-format on

namespace br::spawn {

class PlacementType {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~PlacementType() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~PlacementType();
#endif

    virtual bool
    isSpawnPositionOk(::BlockSource& region, ::BlockPos pos, ::br::spawn::EntityType const& type) const = 0;

    virtual ::BlockPos adjustSpawnPos(::BlockSource& region, ::BlockPos candidate) const;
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
    MCNAPI ::BlockPos $adjustSpawnPos(::BlockSource& region, ::BlockPos candidate) const;
    // NOLINTEND
};

} // namespace br::spawn
