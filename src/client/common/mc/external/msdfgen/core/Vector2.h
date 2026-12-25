#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace msdfgen {

struct Vector2 {};

} // namespace msdfgen

namespace msdfgen {

// free functions
// NOLINTBEGIN
MCNAPI ::msdfgen::Vector2 operator*(double value, ::msdfgen::Vector2 const& vector);

MCNAPI ::msdfgen::Vector2 operator/(double value, ::msdfgen::Vector2 const& vector);
// NOLINTEND

} // namespace msdfgen
