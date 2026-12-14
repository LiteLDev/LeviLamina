#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace cereal::util::internal {

struct StringViewHash : public ::std::hash<::std::string_view> {
public:
    // StringViewHash inner types define
#if !defined(LL_PLAT_A)
    using is_transparent = void;
#endif
};

} // namespace cereal::util::internal
