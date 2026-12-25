#include "mc/deps/cereal/schema/OverrideState.h"

namespace cereal::internal {

bool operator<(OverrideState const& lhs, OverrideState const& rhs) noexcept { return lhs.mId < rhs.mId; }

bool operator<(OverrideState const& lhs, uint rhs) noexcept { return lhs.mId < rhs; }

bool operator<(uint lhs, OverrideState const& rhs) noexcept { return lhs < rhs.mId; }

} // namespace cereal::internal
