#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace dragon::materials::details {

// functions
// NOLINTBEGIN
MCNAPI uint
accumulateBindingSignature(::std::vector<uchar> const& bindingOrder, ::std::function<uint64(uchar const&)>&& func);
// NOLINTEND

} // namespace dragon::materials::details
