#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/bx/HeapBackedVector.h"

// auto generated forward declare list
// clang-format off
namespace bgfx { struct AllocationContext; }
namespace bx { template <typename T0, uint64 T1> struct PagedHeapBackedVectorContext; }
// clang-format on

namespace bx {

template <uint64 T0, typename T1, typename T2>
class HandleAllocPagedT {};

template <>
class HandleAllocPagedT<4096, ushort, ::bgfx::AllocationContext> {
public:
    // HandleAllocPagedT<4096, uint16_t, bgfx::AllocationContext> inner types define
    using DenseSparsePair = ::std::tuple<ushort, ushort>;

    using HandleType = ushort;

    using Handles = ::bx::HeapBackedVector<
        ::bx::PagedHeapBackedVectorContext<::bgfx::AllocationContext, 4096>,
        ::std::tuple<ushort, ushort>,
        4096>;

public:
    // member variables
    // NOLINTBEGIN
    ::bx::HeapBackedVector<
        ::bx::PagedHeapBackedVectorContext<::bgfx::AllocationContext, 4096>,
        ::std::tuple<ushort, ushort>,
        4096>
           mHandles;
    ushort mValidRange;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~HandleAllocPagedT();

    MCNAPI ushort alloc();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    HandleAllocPagedT();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace bx
