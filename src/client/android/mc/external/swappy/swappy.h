#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/swappy/Affinity.h"

// auto generated forward declare list
// clang-format off
struct SwappyThreadFunctions;
// clang-format on

namespace swappy {

// functions
// NOLINTBEGIN
MCNAPI uint to_mask(::cpu_set_t cpu_set);

MCNAPI ::std::string to_string(int n);

MCNAPI int getNumCpus();

MCNAPI void setAffinity(::swappy::Affinity affinity);

MCNAPI void setAffinity(int cpu);
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::SwappyThreadFunctions const*& s_ext_thread_manager();
// NOLINTEND

} // namespace swappy

namespace swappy {

enum : uint {
    ANATIVEWINDOW_FRAME_RATE_COMPATIBILITY_DEFAULT      = 0,
    ANATIVEWINDOW_FRAME_RATE_COMPATIBILITY_FIXED_SOURCE = 1,
};

}
