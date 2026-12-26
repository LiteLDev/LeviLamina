#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ranges {

enum class subrange_kind : bool {
    Unsized = 0,
    Sized   = 1,
};

}
