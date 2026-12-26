#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/deps/core/container/EnumSet.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/Facing.h"

namespace SharedTypes::v1_26_20::BlockDefinition {

struct MultiBlock {
public:
    // MultiBlock inner types define
    enum class EnabledState : uchar {
        MultiBlockParts = 0,
        Count           = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::EnumSet<
        ::SharedTypes::v1_26_20::BlockDefinition::MultiBlock::EnabledState,
        ::SharedTypes::v1_26_20::BlockDefinition::MultiBlock::EnabledState::_Count>
                          mEnabledStates{};
    ::SharedTypes::Facing mDirection{::SharedTypes::Facing::UP};
    uchar                 mPartCount{2u};
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& DIRECTION_ID();

    MCNAPI static ::std::string_view const& ENABLED_STATES_ID();

    MCNAPI static ::std::string_view const& PART_COUNT_ID();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_20::BlockDefinition
