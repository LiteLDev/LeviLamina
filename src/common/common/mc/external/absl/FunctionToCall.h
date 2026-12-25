#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace absl::internal_any_invocable {

enum class FunctionToCall : bool {
    relocate_from_to = 0,
    dispose          = 1,
};

}
