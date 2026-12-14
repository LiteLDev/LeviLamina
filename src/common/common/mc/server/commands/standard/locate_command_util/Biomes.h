#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace LocateCommandUtil {

enum class Biomes : int {};

}
#if !defined(LL_PLAT_A)

// clang-format off
template <>
MCAPI ::ll::type_id_ref Bedrock::typeid_storage_impl<class CommandRegistry, ::LocateCommandUtil::Biomes>();
// clang-format on
#endif
