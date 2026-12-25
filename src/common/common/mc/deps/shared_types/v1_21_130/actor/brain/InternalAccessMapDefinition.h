#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_21_130/actor/brain/MemoryIdentifierDefinition.h"

namespace SharedTypes::v1_21_130::Brain {

struct InternalAccessMapDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::SharedTypes::v1_21_130::Brain::MemoryIdentifierDefinition<bool>> mBeehiveHasNectar;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_130::Brain
