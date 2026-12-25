#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace brstd {

template <typename T0, uint64 T1>
class static_vector {};

template <>
class static_vector<uchar, 16> {
public:
    // static_vector<uint8_t, 16> inner types define
    using const_iterator = uchar const*;

    using const_pointer = uchar const*;

    using const_reference = uchar const&;

    using const_reverse_iterator = ::std::reverse_iterator<uchar const*>;

#if !defined(LL_PLAT_A)
    using difference_type = int64;
#endif

    using iterator = uchar*;

    using pointer = uchar*;

    using reference = uchar&;

    using reverse_iterator = ::std::reverse_iterator<uchar*>;

#if !defined(LL_PLAT_A)
    using size_type = uint64;
#endif

    using value_type = uchar;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 16> mUnka4170c;
    ::ll::UntypedStorage<8, 8>  mUnk759055;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    static_vector() = default;

    static_vector(::brstd::static_vector<uchar, 16> const&);

    static_vector(::brstd::static_vector<uchar, 16>&&);

    explicit static_vector(::std::initializer_list<uchar>);

    ~static_vector() = default;
    // NOLINTEND
};

} // namespace brstd
