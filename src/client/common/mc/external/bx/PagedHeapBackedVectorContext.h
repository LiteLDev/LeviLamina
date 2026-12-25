#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace bgfx { struct AllocationContext; }
// clang-format on

namespace bx {

template <typename T0, uint64 T1>
struct PagedHeapBackedVectorContext {};

template <>
struct PagedHeapBackedVectorContext<::bgfx::AllocationContext, 4096> {};

} // namespace bx
