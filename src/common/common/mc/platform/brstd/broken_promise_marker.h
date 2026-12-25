#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace brstd::detail {

struct broken_promise_marker : public ::std::exception {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual char const* what() const noexcept;

    virtual ~broken_promise_marker() = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI broken_promise_marker(::brstd::detail::broken_promise_marker const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    broken_promise_marker& operator=(broken_promise_marker const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::brstd::detail::broken_promise_marker const&);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $what() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace brstd::detail
