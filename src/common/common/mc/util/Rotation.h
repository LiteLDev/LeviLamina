#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class Rotation : uchar {
    None               = 0,
    Rotate90           = 1,
    Rotate180          = 2,
    Rotate270          = 3,
    Clockwise90        = 1,
    Clockwise180       = 2,
    CounterClockwise90 = 3,
    Total              = 4,
};
#if !defined(LL_PLAT_A)

// clang-format off
template <>
MCAPI ::ll::type_id_ref Bedrock::typeid_storage_impl<class CommandRegistry, ::Rotation>();
// clang-format on
#endif
