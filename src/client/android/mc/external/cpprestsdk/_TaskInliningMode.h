#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace pplx::details {

enum class _TaskInliningMode : int {
    NoInline          = 0,
    DefaultAutoInline = 16,
    ForceInline       = -1,
};

}
