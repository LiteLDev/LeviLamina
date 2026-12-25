#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/render_dragon/externals/astc_codec/base/OptionalFlagBase.h"
#include "mc/external/render_dragon/externals/astc_codec/base/OptionalStorageBase.h"

// auto generated forward declare list
// clang-format off
namespace astc_codec::base { struct NulloptT; }
// clang-format on

namespace astc_codec::base {

template <typename T0>
class Optional {};

template <>
class Optional<int> : public ::astc_codec::base::details::OptionalFlagBase,
                      public ::astc_codec::base::details::OptionalStorageBase<4, 4> {
public:
    // Optional<int32_t> inner types define
#if !defined(LL_PLAT_A)
    using base_flag = ::astc_codec::base::details::OptionalFlagBase;

    using base_storage = ::astc_codec::base::details::OptionalStorageBase<4, 4>;

    using value_type = int;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Optional() = default;

    Optional(::astc_codec::base::Optional<int> const&);

    Optional(::astc_codec::base::Optional<int>&&);

    explicit Optional(int const&);

    explicit Optional(int&&);

    explicit Optional(::astc_codec::base::NulloptT);

    ~Optional() = default;
    // NOLINTEND
};

} // namespace astc_codec::base
