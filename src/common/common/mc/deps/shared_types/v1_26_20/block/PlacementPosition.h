#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/deps/core/container/EnumSet.h"

namespace SharedTypes::v1_26_20::BlockDefinition {

struct PlacementPosition {
public:
    // PlacementPosition inner types define
    enum class EnabledState : uchar {
        BlockFace    = 0,
        VerticalHalf = 1,
        Count        = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::EnumSet<
        ::SharedTypes::v1_26_20::BlockDefinition::PlacementPosition::EnabledState,
        ::SharedTypes::v1_26_20::BlockDefinition::PlacementPosition::EnabledState::_Count>
        mEnabledStates{};
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& BLOCK_FACE_ID();

    MCNAPI static ::std::string_view const& VERTICAL_HALF_ID();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_20::BlockDefinition
