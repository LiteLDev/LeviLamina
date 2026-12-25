#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Util {

struct string_hash {
public:
    // string_hash inner types define
#if !defined(LL_PLAT_A)
    using hasher = ::std::hash<::std::string_view>;

    using is_transparent = void;
#endif
};

} // namespace Util
