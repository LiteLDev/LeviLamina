#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Xal {

class OperationTypeIdentifier {};

} // namespace Xal

namespace Xal {

// free functions
// NOLINTBEGIN
MCNAPI bool operator!=(::Xal::OperationTypeIdentifier l, ::Xal::OperationTypeIdentifier r);

MCNAPI bool operator==(::Xal::OperationTypeIdentifier l, ::Xal::OperationTypeIdentifier r);
// NOLINTEND

} // namespace Xal
