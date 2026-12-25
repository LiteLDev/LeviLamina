#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/detail/bitset_base.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0, uint T1> class small_vector; }
// clang-format on

namespace brstd {

template <typename T0, typename T1>
class dynamic_bitset {};

template <>
class dynamic_bitset<uchar, ::Bedrock::small_vector<uchar, 48>>
: public ::brstd::detail::bitset_base<
      ::brstd::dynamic_bitset<uchar, ::Bedrock::small_vector<uchar, 48>>,
      ::Bedrock::small_vector<uchar, 48>> {
public:
    // dynamic_bitset<uint8_t, Bedrock::small_vector<uint8_t, 48>> inner types define
#if !defined(LL_PLAT_A)
    using base = ::brstd::detail::bitset_base<
        ::brstd::dynamic_bitset<uchar, ::Bedrock::small_vector<uchar, 48>>,
        ::Bedrock::small_vector<uchar, 48>>;
#endif

    using size_type = uint;

    using underlying_container = ::Bedrock::small_vector<uchar, 48>;

    using underlying_type = uchar;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkcacbed;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit dynamic_bitset(::Bedrock::small_vector<uchar, 48> const&);

    explicit dynamic_bitset(::Bedrock::small_vector<uchar, 48>&&);

#if !defined(LL_PLAT_A)
    explicit dynamic_bitset(uint);
#endif

#if defined(LL_PLAT_A)
    explicit dynamic_bitset(uint const);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    dynamic_bitset& operator=(dynamic_bitset const&);
    dynamic_bitset();
    // NOLINTEND
};

} // namespace brstd
