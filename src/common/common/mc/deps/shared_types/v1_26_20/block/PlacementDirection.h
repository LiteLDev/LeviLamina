#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/deps/core/container/EnumSet.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/BlockDescriptor.h"

namespace SharedTypes::v1_26_20::BlockDefinition {

struct PlacementDirection {
public:
    // PlacementDirection inner types define
    enum class EnabledState : uchar {
        Cardinal           = 0,
        CornerAndCardinal  = 1,
        Facing             = 2,
        SixteenWayRotation = 3,
        _Count             = 4,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::EnumSet<
        ::SharedTypes::v1_26_20::BlockDefinition::PlacementDirection::EnabledState,
        ::SharedTypes::v1_26_20::BlockDefinition::PlacementDirection::EnabledState::_Count>
                                                          mEnabledStates{};
    ::std::optional<float>                                mYRotationOffset;
    ::std::vector<::SharedTypes::Legacy::BlockDescriptor> mBlocksToCornerWith;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& CARDINAL_ID();

    MCNAPI static ::std::string_view const& CORNER_AND_CARDINAL_ID();

    MCNAPI static ::std::string_view const& ENABLED_STATES_ID();

    MCNAPI static ::std::string_view const& FACING_ID();

    MCNAPI static ::std::string_view const& SIXTEEN_WAY_ROTATION_ID();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_20::BlockDefinition
