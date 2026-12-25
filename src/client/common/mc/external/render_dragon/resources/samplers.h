#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace dragon { struct SamplerDescription; }
// clang-format on

namespace dragon::samplers {

// static variables
// NOLINTBEGIN
MCNAPI ::dragon::SamplerDescription const& ClampLinear();

MCNAPI ::dragon::SamplerDescription const& ClampMinMagAnisotropicMipPoint();

MCNAPI ::dragon::SamplerDescription const& ClampPoint();

MCNAPI ::dragon::SamplerDescription const& WrapLinear();

MCNAPI ::dragon::SamplerDescription const& WrapPoint();
// NOLINTEND

} // namespace dragon::samplers
