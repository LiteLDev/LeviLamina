#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class OPSpecialObjectEnum : int {
    OP_SPECIAL_OBJECT_ARGUMENTS        = 0,
    OP_SPECIAL_OBJECT_MAPPED_ARGUMENTS = 1,
    OP_SPECIAL_OBJECT_THIS_FUNC        = 2,
    OP_SPECIAL_OBJECT_NEW_TARGET       = 3,
    OP_SPECIAL_OBJECT_HOME_OBJECT      = 4,
    OP_SPECIAL_OBJECT_VAR_OBJECT       = 5,
    OP_SPECIAL_OBJECT_IMPORT_META      = 6,
};
