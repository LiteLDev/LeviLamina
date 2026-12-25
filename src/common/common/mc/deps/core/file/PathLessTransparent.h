#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Core { class PathView; }
// clang-format on

namespace Core {

struct PathLessTransparent : public ::std::less<::Core::PathView> {
public:
    // PathLessTransparent inner types define
#if !defined(LL_PLAT_A)
    using is_transparent = void;
#endif
};

} // namespace Core
