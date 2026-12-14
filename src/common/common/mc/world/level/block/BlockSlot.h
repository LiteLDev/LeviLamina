#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class BlockSlot : int {
    None      = -1,
    Container = 0,
    _count    = 1,
};
#if !defined(LL_PLAT_A)

// clang-format off
template <>
MCAPI ::ll::type_id_ref Bedrock::typeid_storage_impl<class CommandRegistry, ::BlockSlot>();
// clang-format on
#endif
