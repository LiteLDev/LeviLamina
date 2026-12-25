#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/cereal/schema/OverrideType.h"

namespace cereal::internal {

struct OverrideState {
public:
    // member variables
    // NOLINTBEGIN
    uint                             mId;
    ::cereal::internal::OverrideType mType;
    // NOLINTEND
};

LLNDAPI bool operator<(OverrideState const& lhs, OverrideState const& rhs) noexcept;

LLNDAPI bool operator<(OverrideState const& lhs, uint rhs) noexcept;

LLNDAPI bool operator<(uint lhs, OverrideState const& rhs) noexcept;

} // namespace cereal::internal
