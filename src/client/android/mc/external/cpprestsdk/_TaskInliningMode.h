#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace pplx::details {

enum class _TaskInliningMode : int {
    _NoInline          = 0,
    _DefaultAutoInline = 16,
    _ForceInline       = -1,
};

}
