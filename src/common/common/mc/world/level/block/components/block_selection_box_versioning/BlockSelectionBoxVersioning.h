#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace BlockSelectionBoxVersioning {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI bool checkPreviousSchema(
    ::rapidjson::GenericValue<
        ::rapidjson::UTF8<char>,
        ::rapidjson::MemoryPoolAllocator<::rapidjson::CrtAllocator>> const& component
);
#endif

#if defined(LL_PLAT_A)
MCNAPI bool checkPreviousSchema(
    ::rapidjson::GenericValue<
        ::rapidjson::UTF8<char>,
        ::rapidjson::MemoryPoolAllocator<::rapidjson::CrtAllocator>> const& component
);
#endif
// NOLINTEND

} // namespace BlockSelectionBoxVersioning
