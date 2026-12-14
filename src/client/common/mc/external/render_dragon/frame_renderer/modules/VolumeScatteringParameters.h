#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace dragon::framerenderer::modules {

struct VolumeScatteringParameters {};

} // namespace dragon::framerenderer::modules

namespace dragon::framerenderer::modules {

// free functions
// NOLINTBEGIN
MCNAPI bool operator==(
    ::dragon::framerenderer::modules::VolumeScatteringParameters const&,
    ::dragon::framerenderer::modules::VolumeScatteringParameters const&
);
// NOLINTEND

} // namespace dragon::framerenderer::modules
