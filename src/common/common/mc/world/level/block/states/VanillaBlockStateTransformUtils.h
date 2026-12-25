#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/facing/Name.h"
#include "mc/util/Mirror.h"
#include "mc/util/Rotation.h"
#include "mc/world/level/block/states/CommonDirection.h"

// auto generated forward declare list
// clang-format off
class Block;
// clang-format on

class VanillaBlockStateTransformUtils {
public:
    // VanillaBlockStateTransformUtils inner types define
    template <typename T0>
    class CommonDirectionMapping {};

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::CommonDirection _mirror(::CommonDirection direction, ::Mirror mirror);

    MCNAPI static ::CommonDirection _rotate(::CommonDirection direction, ::Rotation rotation);

    MCNAPI static bool hasTransformableConnectionStates(::Block const& block);

    MCNAPI static bool hasTransformableWallStates(::Block const& block);

    MCNAPI static ::Block const* transformBlock(::Block const& block, ::CommonDirection targetDirection);

    MCNAPI static ::Block const* transformBlock(::Block const& block, ::Facing::Name targetDirection);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static ::Block const* transformBlock(::Block const& block, ::Rotation rotation, ::Mirror mirror);

    MCNAPI static ::Block const* transformConnectionStates(::Block const& block, ::Rotation rotation, ::Mirror mirror);

    MCNAPI static ::Block const*
    transformWallConnectionTypes(::Block const& block, ::Rotation rotation, ::Mirror mirror);
    // NOLINTEND
};
