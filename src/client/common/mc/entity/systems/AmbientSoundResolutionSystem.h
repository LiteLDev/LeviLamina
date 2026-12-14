#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
class SoundMapping;
struct TickingSystemWithInfo;
// clang-format on

namespace AmbientSoundResolutionSystem {

// functions
// NOLINTBEGIN
MCNAPI ::TickingSystemWithInfo createSystem(::brstd::move_only_function<::SoundMapping const*()> getReadySoundMapping);
// NOLINTEND

} // namespace AmbientSoundResolutionSystem
