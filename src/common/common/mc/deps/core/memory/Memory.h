#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/core/memory/MemoryCategory.h"
#endif

namespace Memory {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_A)
MCNAPI char const* getCategoryNameStatic(::Memory::MemoryCategory category);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::add_lvalue_reference_t<char const* const[112]> MemoryCategoryStrings();
// NOLINTEND

} // namespace Memory
