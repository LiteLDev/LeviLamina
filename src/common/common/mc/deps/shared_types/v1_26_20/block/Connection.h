#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/deps/core/container/EnumSet.h"

namespace SharedTypes::v1_26_20::BlockDefinition {

struct Connection {
public:
    // Connection inner types define
    enum class EnabledState : uchar {
        CardinalConnections = 0,
        VerticalConnections = 1,
        Count               = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::EnumSet<
        ::SharedTypes::v1_26_20::BlockDefinition::Connection::EnabledState,
        ::SharedTypes::v1_26_20::BlockDefinition::Connection::EnabledState::_Count>
        mEnabledStates{};
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& CARDINAL_CONNECTIONS_ID();

    MCNAPI static ::std::string_view const& VERTICAL_CONNECTIONS_ID();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_20::BlockDefinition
