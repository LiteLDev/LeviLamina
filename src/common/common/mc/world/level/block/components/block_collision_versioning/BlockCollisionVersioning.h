#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace BlockCollisionVersioning {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI bool checkPreviousSchema(
    ::rapidjson::
        GenericValue<::rapidjson::UTF8<char>, ::rapidjson::MemoryPoolAllocator<::rapidjson::CrtAllocator>> const& value
);
#endif

#if defined(LL_PLAT_A)
MCNAPI bool checkPreviousSchema(
    ::rapidjson::
        GenericValue<::rapidjson::UTF8<char>, ::rapidjson::MemoryPoolAllocator<::rapidjson::CrtAllocator>> const& value
);
#endif
// NOLINTEND

} // namespace BlockCollisionVersioning
