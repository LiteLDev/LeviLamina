#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace brstd {

template <typename T0>
class future {};

template <>
class future<void> : public ::std::future<void> {
public:
    // future<void> inner types define
#if !defined(LL_PLAT_A)
    using base = ::std::future<void>;
#endif

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void get();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    future() = default;

    future(::brstd::future<void>&&);

    explicit future(::std::future<void>&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    future& operator=(future const&);
    future(future const&);
#endif

#if defined(LL_PLAT_A)
    future& operator=(future const&);
#endif
    // NOLINTEND
};

} // namespace brstd
