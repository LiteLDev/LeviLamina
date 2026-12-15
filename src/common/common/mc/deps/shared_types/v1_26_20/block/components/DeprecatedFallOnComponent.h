#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_26_20/block/components/DeprecatedBaseTrigger.h"

namespace SharedTypes::v1_26_20::BlockDefinition {

struct DeprecatedFallOnComponent : public ::SharedTypes::v1_26_20::BlockDefinition::DeprecatedBaseTrigger {
public:
    // member variables
    // NOLINTBEGIN
    float mMinimumFallDistance;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::std::string_view const& NameId();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_20::BlockDefinition
