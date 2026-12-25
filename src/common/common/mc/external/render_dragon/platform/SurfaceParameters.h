#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
struct HWND__;
#endif
// clang-format on

namespace dragon::platform {

#if !defined(LL_PLAT_A)
struct SurfaceParameters : public ::std::variant<::HWND__*, ::std::monostate>
#else
struct SurfaceParameters : public ::ll::UntypedStorage<8, 24>
#endif
{
};

} // namespace dragon::platform
