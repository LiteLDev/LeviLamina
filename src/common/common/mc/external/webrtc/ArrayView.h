#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/ArrayViewBase.h"

namespace webrtc {

template <typename T0, ::std::ptrdiff_t T1>
class ArrayView : public ::webrtc::array_view_internal::ArrayViewBase<T0, -4711> {
public:
    // ArrayView inner types define
#if !defined(LL_PLAT_A)
    using const_iterator = T0 const*;

    using const_pointer = T0 const*;

    using const_reference = T0 const&;

    using pointer = T0*;

    using reference = T0&;

    using value_type = T0;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ArrayView() = default;

    explicit ArrayView(::std::nullptr_t);

    ArrayView(::std::nullptr_t, uint64);
    // NOLINTEND
};

template <>
class ArrayView<ushort const, -4711> : public ::webrtc::array_view_internal::ArrayViewBase<ushort const, -4711> {
public:
    // ArrayView<uint16_t const, -4711> inner types define
#if !defined(LL_PLAT_A)
    using const_iterator = ushort const*;

    using const_pointer = ushort const*;

    using const_reference = ushort const&;

    using pointer = ushort const*;

    using reference = ushort const&;

    using value_type = ushort const;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ArrayView() = default;

    explicit ArrayView(::std::nullptr_t);

    ArrayView(::std::nullptr_t, uint64);
    // NOLINTEND
};

template <>
class ArrayView<uchar const, -4711> : public ::webrtc::array_view_internal::ArrayViewBase<uchar const, -4711> {
public:
    // ArrayView<uint8_t const, -4711> inner types define
#if !defined(LL_PLAT_A)
    using const_iterator = uchar const*;

    using const_pointer = uchar const*;

    using const_reference = uchar const&;

    using pointer = uchar const*;

    using reference = uchar const&;

    using value_type = uchar const;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ArrayView() = default;

    explicit ArrayView(::std::nullptr_t);

    ArrayView(::std::nullptr_t, uint64);
    // NOLINTEND
};

} // namespace webrtc
