#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/bx/PagedHeapAllocationPolicy.h"

// auto generated forward declare list
// clang-format off
namespace bgfx { struct AllocationContext; }
namespace bgfx { struct TextureHandle; }
#if defined(LL_PLAT_C)
namespace bgfx::d3d11 { struct TextureD3D11; }
namespace bgfx::d3d12 { struct TextureD3D12; }
#endif
namespace bgfx::gl { struct TextureGL; }
namespace bx { template <typename T0, uint64 T1> struct PagedHeapBackedVectorContext; }
#if defined(LL_PLAT_C)
namespace bx { template <uint64 T0, uint64 T1, typename T2> struct HeapBackedVectorStoragePolicy; }
#endif
// clang-format on

namespace bx {

template <typename T0, typename T1, uint64 T2>
class HeapBackedVector {};

template <>
class HeapBackedVector<
    ::bx::PagedHeapBackedVectorContext<::bgfx::AllocationContext, 4096>,
    ::std::tuple<ushort, ushort>,
    4096> : public ::bx::PagedHeapAllocationPolicy<::bgfx::AllocationContext, 2, 16384>,
            public ::ll::UntypedStorage<8, 16408> {
public:
    // HeapBackedVector<bx::PagedHeapBackedVectorContext<bgfx::AllocationContext, 4096>, std::tuple<uint16_t, uint16_t>,
    // 4096> inner types define
#if defined(LL_PLAT_C)
    using HeapAllocationPolicy = ::bx::PagedHeapAllocationPolicy<::bgfx::AllocationContext, 2, 16384>;

    using HeapContainer = ::bx::PagedHeapAllocationPolicy<::bgfx::AllocationContext, 2, 16384>::HeapContainer;

    using StoragePolicy = ::bx::HeapBackedVectorStoragePolicy<
        2,
        16384,
        ::bx::PagedHeapAllocationPolicy<::bgfx::AllocationContext, 2, 16384>::HeapContainer>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    HeapBackedVector() = default;

    HeapBackedVector(
        ::bx::HeapBackedVector<
            ::bx::PagedHeapBackedVectorContext<::bgfx::AllocationContext, 4096>,
            ::std::tuple<ushort, ushort>,
            4096> const&
    );

    HeapBackedVector(
        ::bx::HeapBackedVector<
            ::bx::PagedHeapBackedVectorContext<::bgfx::AllocationContext, 4096>,
            ::std::tuple<ushort, ushort>,
            4096>&&
    );

    explicit HeapBackedVector(uint64);

    HeapBackedVector(uint64, ::std::tuple<ushort, ushort> const&);

    ~HeapBackedVector() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    HeapBackedVector& operator=(HeapBackedVector const&);
    // NOLINTEND
};

template <>
class HeapBackedVector<::bx::PagedHeapBackedVectorContext<::bgfx::AllocationContext, 4096>, ::bgfx::TextureHandle, 4096>
: public ::bx::PagedHeapAllocationPolicy<::bgfx::AllocationContext, 2, 8192>, public ::ll::UntypedStorage<8, 8216> {
public:
    // HeapBackedVector<bx::PagedHeapBackedVectorContext<bgfx::AllocationContext, 4096>, bgfx::TextureHandle, 4096>
    // inner types define
#if defined(LL_PLAT_C)
    using HeapAllocationPolicy = ::bx::PagedHeapAllocationPolicy<::bgfx::AllocationContext, 2, 8192>;

    using HeapContainer = ::bx::PagedHeapAllocationPolicy<::bgfx::AllocationContext, 2, 8192>::HeapContainer;

    using StoragePolicy = ::bx::HeapBackedVectorStoragePolicy<
        2,
        8192,
        ::bx::PagedHeapAllocationPolicy<::bgfx::AllocationContext, 2, 8192>::HeapContainer>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    HeapBackedVector() = default;

    HeapBackedVector(
        ::bx::HeapBackedVector<
            ::bx::PagedHeapBackedVectorContext<::bgfx::AllocationContext, 4096>,
            ::bgfx::TextureHandle,
            4096> const&
    );

    HeapBackedVector(
        ::bx::HeapBackedVector<
            ::bx::PagedHeapBackedVectorContext<::bgfx::AllocationContext, 4096>,
            ::bgfx::TextureHandle,
            4096>&&
    );

    explicit HeapBackedVector(uint64);

    HeapBackedVector(uint64, ::bgfx::TextureHandle const&);

    ~HeapBackedVector() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    HeapBackedVector& operator=(HeapBackedVector const&);
    // NOLINTEND
};

#if defined(LL_PLAT_C)
template <>
class HeapBackedVector<
    ::bx::PagedHeapBackedVectorContext<::bgfx::AllocationContext, 4096>,
    ::bgfx::d3d11::TextureD3D11,
    4096> : public ::bx::PagedHeapAllocationPolicy<::bgfx::AllocationContext, 8, 294912>,
            public ::ll::UntypedStorage<8, 294936> {
public:
    // HeapBackedVector<bx::PagedHeapBackedVectorContext<bgfx::AllocationContext, 4096>, bgfx::d3d11::TextureD3D11,
    // 4096> inner types define
    using HeapAllocationPolicy = ::bx::PagedHeapAllocationPolicy<::bgfx::AllocationContext, 8, 294912>;

    using HeapContainer = ::bx::PagedHeapAllocationPolicy<::bgfx::AllocationContext, 8, 294912>::HeapContainer;

    using StoragePolicy = ::bx::HeapBackedVectorStoragePolicy<
        8,
        294912,
        ::bx::PagedHeapAllocationPolicy<::bgfx::AllocationContext, 8, 294912>::HeapContainer>;

public:
    // special member functions without symbols
    // NOLINTBEGIN
    HeapBackedVector() = default;

    HeapBackedVector(
        ::bx::HeapBackedVector<
            ::bx::PagedHeapBackedVectorContext<::bgfx::AllocationContext, 4096>,
            ::bgfx::d3d11::TextureD3D11,
            4096> const&
    );

    HeapBackedVector(
        ::bx::HeapBackedVector<
            ::bx::PagedHeapBackedVectorContext<::bgfx::AllocationContext, 4096>,
            ::bgfx::d3d11::TextureD3D11,
            4096>&&
    );

    explicit HeapBackedVector(uint64);

    HeapBackedVector(uint64, ::bgfx::d3d11::TextureD3D11 const&);

    ~HeapBackedVector() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    HeapBackedVector& operator=(HeapBackedVector const&);
    // NOLINTEND
};
#endif

#if defined(LL_PLAT_C)
template <>
class HeapBackedVector<
    ::bx::PagedHeapBackedVectorContext<::bgfx::AllocationContext, 4096>,
    ::bgfx::d3d12::TextureD3D12,
    4096> : public ::bx::PagedHeapAllocationPolicy<::bgfx::AllocationContext, 8, 753664>,
            public ::ll::UntypedStorage<8, 753688> {
public:
    // HeapBackedVector<bx::PagedHeapBackedVectorContext<bgfx::AllocationContext, 4096>, bgfx::d3d12::TextureD3D12,
    // 4096> inner types define
    using HeapAllocationPolicy = ::bx::PagedHeapAllocationPolicy<::bgfx::AllocationContext, 8, 753664>;

    using HeapContainer = ::bx::PagedHeapAllocationPolicy<::bgfx::AllocationContext, 8, 753664>::HeapContainer;

    using StoragePolicy = ::bx::HeapBackedVectorStoragePolicy<
        8,
        753664,
        ::bx::PagedHeapAllocationPolicy<::bgfx::AllocationContext, 8, 753664>::HeapContainer>;

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void reserve(uint64 newSize);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    HeapBackedVector() = default;

    HeapBackedVector(
        ::bx::HeapBackedVector<
            ::bx::PagedHeapBackedVectorContext<::bgfx::AllocationContext, 4096>,
            ::bgfx::d3d12::TextureD3D12,
            4096> const&
    );

    HeapBackedVector(
        ::bx::HeapBackedVector<
            ::bx::PagedHeapBackedVectorContext<::bgfx::AllocationContext, 4096>,
            ::bgfx::d3d12::TextureD3D12,
            4096>&&
    );

    explicit HeapBackedVector(uint64);

    HeapBackedVector(uint64, ::bgfx::d3d12::TextureD3D12 const&);

    ~HeapBackedVector() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    HeapBackedVector& operator=(HeapBackedVector const&);
    // NOLINTEND
};
#endif

template <>
class HeapBackedVector<::bx::PagedHeapBackedVectorContext<::bgfx::AllocationContext, 4096>, ::bgfx::gl::TextureGL, 4096>
: public ::bx::PagedHeapAllocationPolicy<::bgfx::AllocationContext, 4, 196608>, public ::ll::UntypedStorage<8, 196632> {
public:
    // HeapBackedVector<bx::PagedHeapBackedVectorContext<bgfx::AllocationContext, 4096>, bgfx::gl::TextureGL, 4096>
    // inner types define
#if defined(LL_PLAT_C)
    using HeapAllocationPolicy = ::bx::PagedHeapAllocationPolicy<::bgfx::AllocationContext, 4, 196608>;

    using HeapContainer = ::bx::PagedHeapAllocationPolicy<::bgfx::AllocationContext, 4, 196608>::HeapContainer;

    using StoragePolicy = ::bx::HeapBackedVectorStoragePolicy<
        4,
        196608,
        ::bx::PagedHeapAllocationPolicy<::bgfx::AllocationContext, 4, 196608>::HeapContainer>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    HeapBackedVector() = default;

    HeapBackedVector(
        ::bx::HeapBackedVector<
            ::bx::PagedHeapBackedVectorContext<::bgfx::AllocationContext, 4096>,
            ::bgfx::gl::TextureGL,
            4096> const&
    );

    HeapBackedVector(
        ::bx::HeapBackedVector<
            ::bx::PagedHeapBackedVectorContext<::bgfx::AllocationContext, 4096>,
            ::bgfx::gl::TextureGL,
            4096>&&
    );

    explicit HeapBackedVector(uint64);

    HeapBackedVector(uint64, ::bgfx::gl::TextureGL const&);

    ~HeapBackedVector() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    HeapBackedVector& operator=(HeapBackedVector const&);
    // NOLINTEND
};

#if defined(LL_PLAT_C)
template <>
class HeapBackedVector<::bx::PagedHeapBackedVectorContext<::bgfx::AllocationContext, 4096>, ushort, 4096>
: public ::bx::PagedHeapAllocationPolicy<::bgfx::AllocationContext, 2, 8192>, public ::ll::UntypedStorage<8, 8216> {
public:
    // HeapBackedVector<bx::PagedHeapBackedVectorContext<bgfx::AllocationContext, 4096>, uint16_t, 4096> inner types
    // define
    using HeapAllocationPolicy = ::bx::PagedHeapAllocationPolicy<::bgfx::AllocationContext, 2, 8192>;

    using HeapContainer = ::bx::PagedHeapAllocationPolicy<::bgfx::AllocationContext, 2, 8192>::HeapContainer;

    using StoragePolicy = ::bx::HeapBackedVectorStoragePolicy<
        2,
        8192,
        ::bx::PagedHeapAllocationPolicy<::bgfx::AllocationContext, 2, 8192>::HeapContainer>;

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void reserve(uint64 newSize);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    HeapBackedVector() = default;

    HeapBackedVector(
        ::bx::HeapBackedVector<::bx::PagedHeapBackedVectorContext<::bgfx::AllocationContext, 4096>, ushort, 4096> const&
    );

    HeapBackedVector(
        ::bx::HeapBackedVector<::bx::PagedHeapBackedVectorContext<::bgfx::AllocationContext, 4096>, ushort, 4096>&&
    );

    explicit HeapBackedVector(uint64);

    HeapBackedVector(uint64, ushort const&);

    ~HeapBackedVector() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    HeapBackedVector& operator=(HeapBackedVector const&);
    // NOLINTEND
};
#endif

} // namespace bx
