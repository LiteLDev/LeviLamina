#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
namespace brstd { template <typename T0> class future; }
#endif
// clang-format on

namespace brstd {

template <typename T0>
class shared_future {};

template <>
class shared_future<void> : public ::std::shared_future<void> {
public:
    // shared_future<void> inner types define
#if defined(LL_PLAT_C)
    using base = ::std::shared_future<void>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    shared_future() = default;

    explicit shared_future(::brstd::future<void>&&);

    shared_future(::brstd::shared_future<void> const&);

    shared_future(::brstd::shared_future<void>&&);

    explicit shared_future(::std::shared_future<void> const&);

    explicit shared_future(::std::shared_future<void>&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    shared_future();
#endif
    // NOLINTEND
};

} // namespace brstd
