#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace dragon::framegraph::detail {

struct TransientBufferReference : public ::ll::UntypedStorage<8, 16> {};

} // namespace dragon::framegraph::detail
