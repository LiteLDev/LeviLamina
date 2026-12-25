#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/bgfx/AllocationPolicyBase.h"

// auto generated forward declare list
// clang-format off
namespace bgfx { struct AllocationContext; }
#if defined(LL_PLAT_C)
namespace bgfx { struct AllocationPolicy; }
#endif
// clang-format on

namespace bx {

template <typename T0, uint64 T1, uint64 T2>
struct PagedHeapAllocationPolicy {};

template <>
struct PagedHeapAllocationPolicy<::bgfx::AllocationContext, 2, 16384> {
public:
    // PagedHeapAllocationPolicy<bgfx::AllocationContext, 2, 16384> inner types declare
    // clang-format off
    struct HeapContainer;
    struct Page;
    struct Pages;
    // clang-format on

    // PagedHeapAllocationPolicy<bgfx::AllocationContext, 2, 16384> inner types define
    struct HeapContainer : public ::bgfx::AllocationPolicyBase {
    public:
        // HeapContainer inner types define
#if defined(LL_PLAT_C)
        using AllocationPolicy = ::bgfx::AllocationPolicy;
#endif

    public:
        // member variables
        // NOLINTBEGIN
        ::bx::PagedHeapAllocationPolicy<::bgfx::AllocationContext, 2, 16384>::Pages* mPages;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ~HeapContainer() = default;
        // NOLINTEND
    };

    struct Page {
    public:
        // member variables
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        ::std::byte mData[16384];
#endif
#if defined(LL_PLAT_A)
        alignas(2)::std::byte mData[16384];
#endif
        ::bx::PagedHeapAllocationPolicy<::bgfx::AllocationContext, 2, 16384>::Page* mNext;
        // NOLINTEND
    };

    struct Pages {
    public:
        // member variables
        // NOLINTBEGIN
        ::bx::PagedHeapAllocationPolicy<::bgfx::AllocationContext, 2, 16384>::Page* mFirst;
        ::bx::PagedHeapAllocationPolicy<::bgfx::AllocationContext, 2, 16384>::Page* mLast;
        uint64                                                                      mCapacity;
        // NOLINTEND
    };
};

template <>
struct PagedHeapAllocationPolicy<::bgfx::AllocationContext, 2, 8192> {
public:
    // PagedHeapAllocationPolicy<bgfx::AllocationContext, 2, 8192> inner types declare
    // clang-format off
    struct HeapContainer;
    struct Page;
    struct Pages;
    // clang-format on

    // PagedHeapAllocationPolicy<bgfx::AllocationContext, 2, 8192> inner types define
    struct HeapContainer : public ::bgfx::AllocationPolicyBase {
    public:
        // HeapContainer inner types define
#if defined(LL_PLAT_C)
        using AllocationPolicy = ::bgfx::AllocationPolicy;
#endif

    public:
        // member variables
        // NOLINTBEGIN
        ::bx::PagedHeapAllocationPolicy<::bgfx::AllocationContext, 2, 8192>::Pages* mPages;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ~HeapContainer() = default;
        // NOLINTEND
    };

    struct Page {
    public:
        // member variables
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        ::std::byte mData[8192];
#endif
#if defined(LL_PLAT_A)
        alignas(2)::std::byte mData[8192];
#endif
        ::bx::PagedHeapAllocationPolicy<::bgfx::AllocationContext, 2, 8192>::Page* mNext;
        // NOLINTEND
    };

    struct Pages {
    public:
        // member variables
        // NOLINTBEGIN
        ::bx::PagedHeapAllocationPolicy<::bgfx::AllocationContext, 2, 8192>::Page* mFirst;
        ::bx::PagedHeapAllocationPolicy<::bgfx::AllocationContext, 2, 8192>::Page* mLast;
        uint64                                                                     mCapacity;
        // NOLINTEND
    };
};

template <>
struct PagedHeapAllocationPolicy<::bgfx::AllocationContext, 4, 196608> {
public:
    // PagedHeapAllocationPolicy<bgfx::AllocationContext, 4, 196608> inner types declare
    // clang-format off
    struct HeapContainer;
    struct Page;
    struct Pages;
    // clang-format on

    // PagedHeapAllocationPolicy<bgfx::AllocationContext, 4, 196608> inner types define
    struct HeapContainer : public ::bgfx::AllocationPolicyBase {
    public:
        // HeapContainer inner types define
#if defined(LL_PLAT_C)
        using AllocationPolicy = ::bgfx::AllocationPolicy;
#endif

    public:
        // member variables
        // NOLINTBEGIN
        ::bx::PagedHeapAllocationPolicy<::bgfx::AllocationContext, 4, 196608>::Pages* mPages;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ~HeapContainer() = default;
        // NOLINTEND
    };

    struct Page {
    public:
        // member variables
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        ::std::byte mData[196608];
#endif
#if defined(LL_PLAT_A)
        alignas(4)::std::byte mData[196608];
#endif
        ::bx::PagedHeapAllocationPolicy<::bgfx::AllocationContext, 4, 196608>::Page* mNext;
        // NOLINTEND
    };

    struct Pages {
    public:
        // member variables
        // NOLINTBEGIN
        ::bx::PagedHeapAllocationPolicy<::bgfx::AllocationContext, 4, 196608>::Page* mFirst;
        ::bx::PagedHeapAllocationPolicy<::bgfx::AllocationContext, 4, 196608>::Page* mLast;
        uint64                                                                       mCapacity;
        // NOLINTEND
    };
};

#if defined(LL_PLAT_C)
template <>
struct PagedHeapAllocationPolicy<::bgfx::AllocationContext, 4, 49152> {
public:
    // PagedHeapAllocationPolicy<bgfx::AllocationContext, 4, 49152> inner types declare
    // clang-format off
    struct HeapContainer;
    struct Page;
    struct Pages;
    // clang-format on

    // PagedHeapAllocationPolicy<bgfx::AllocationContext, 4, 49152> inner types define
    struct HeapContainer : public ::bgfx::AllocationPolicyBase {
    public:
        // HeapContainer inner types define
        using AllocationPolicy = ::bgfx::AllocationPolicy;

    public:
        // member variables
        // NOLINTBEGIN
        ::bx::PagedHeapAllocationPolicy<::bgfx::AllocationContext, 4, 49152>::Pages* mPages;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ~HeapContainer() = default;
        // NOLINTEND
    };

    struct Page {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::byte                                                                 mData[49152];
        ::bx::PagedHeapAllocationPolicy<::bgfx::AllocationContext, 4, 49152>::Page* mNext;
        // NOLINTEND
    };

    struct Pages {
    public:
        // member variables
        // NOLINTBEGIN
        ::bx::PagedHeapAllocationPolicy<::bgfx::AllocationContext, 4, 49152>::Page* mFirst;
        ::bx::PagedHeapAllocationPolicy<::bgfx::AllocationContext, 4, 49152>::Page* mLast;
        uint64                                                                      mCapacity;
        // NOLINTEND
    };
};
#endif

template <>
struct PagedHeapAllocationPolicy<::bgfx::AllocationContext, 8, 163840> {
public:
    // PagedHeapAllocationPolicy<bgfx::AllocationContext, 8, 163840> inner types declare
    // clang-format off
    struct HeapContainer;
    struct Page;
    struct Pages;
    // clang-format on

    // PagedHeapAllocationPolicy<bgfx::AllocationContext, 8, 163840> inner types define
    struct HeapContainer : public ::bgfx::AllocationPolicyBase {
    public:
        // HeapContainer inner types define
#if defined(LL_PLAT_C)
        using AllocationPolicy = ::bgfx::AllocationPolicy;
#endif

    public:
        // member variables
        // NOLINTBEGIN
        ::bx::PagedHeapAllocationPolicy<::bgfx::AllocationContext, 8, 163840>::Pages* mPages;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ~HeapContainer() = default;
        // NOLINTEND
    };

    struct Page {
    public:
        // member variables
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        ::std::byte mData[163840];
#endif
#if defined(LL_PLAT_A)
        alignas(8)::std::byte mData[163840];
#endif
        ::bx::PagedHeapAllocationPolicy<::bgfx::AllocationContext, 8, 163840>::Page* mNext;
        // NOLINTEND
    };

    struct Pages {
    public:
        // member variables
        // NOLINTBEGIN
        ::bx::PagedHeapAllocationPolicy<::bgfx::AllocationContext, 8, 163840>::Page* mFirst;
        ::bx::PagedHeapAllocationPolicy<::bgfx::AllocationContext, 8, 163840>::Page* mLast;
        uint64                                                                       mCapacity;
        // NOLINTEND
    };
};

#if defined(LL_PLAT_C)
template <>
struct PagedHeapAllocationPolicy<::bgfx::AllocationContext, 8, 294912> {
public:
    // PagedHeapAllocationPolicy<bgfx::AllocationContext, 8, 294912> inner types declare
    // clang-format off
    struct HeapContainer;
    struct Page;
    struct Pages;
    // clang-format on

    // PagedHeapAllocationPolicy<bgfx::AllocationContext, 8, 294912> inner types define
    struct HeapContainer : public ::bgfx::AllocationPolicyBase {
    public:
        // HeapContainer inner types define
        using AllocationPolicy = ::bgfx::AllocationPolicy;

    public:
        // member variables
        // NOLINTBEGIN
        ::bx::PagedHeapAllocationPolicy<::bgfx::AllocationContext, 8, 294912>::Pages* mPages;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ~HeapContainer() = default;
        // NOLINTEND
    };

    struct Page {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::byte                                                                  mData[294912];
        ::bx::PagedHeapAllocationPolicy<::bgfx::AllocationContext, 8, 294912>::Page* mNext;
        // NOLINTEND
    };

    struct Pages {
    public:
        // member variables
        // NOLINTBEGIN
        ::bx::PagedHeapAllocationPolicy<::bgfx::AllocationContext, 8, 294912>::Page* mFirst;
        ::bx::PagedHeapAllocationPolicy<::bgfx::AllocationContext, 8, 294912>::Page* mLast;
        uint64                                                                       mCapacity;
        // NOLINTEND
    };
};
#endif

#if defined(LL_PLAT_C)
template <>
struct PagedHeapAllocationPolicy<::bgfx::AllocationContext, 8, 753664> {
public:
    // PagedHeapAllocationPolicy<bgfx::AllocationContext, 8, 753664> inner types declare
    // clang-format off
    struct HeapContainer;
    struct Page;
    struct Pages;
    // clang-format on

    // PagedHeapAllocationPolicy<bgfx::AllocationContext, 8, 753664> inner types define
    struct HeapContainer : public ::bgfx::AllocationPolicyBase {
    public:
        // HeapContainer inner types define
        using AllocationPolicy = ::bgfx::AllocationPolicy;

    public:
        // member variables
        // NOLINTBEGIN
        ::bx::PagedHeapAllocationPolicy<::bgfx::AllocationContext, 8, 753664>::Pages* mPages;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ~HeapContainer() = default;
        // NOLINTEND
    };

    struct Page {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::byte                                                                  mData[753664];
        ::bx::PagedHeapAllocationPolicy<::bgfx::AllocationContext, 8, 753664>::Page* mNext;
        // NOLINTEND
    };

    struct Pages {
    public:
        // member variables
        // NOLINTBEGIN
        ::bx::PagedHeapAllocationPolicy<::bgfx::AllocationContext, 8, 753664>::Page* mFirst;
        ::bx::PagedHeapAllocationPolicy<::bgfx::AllocationContext, 8, 753664>::Page* mLast;
        uint64                                                                       mCapacity;
        // NOLINTEND
    };
};
#endif

} // namespace bx
