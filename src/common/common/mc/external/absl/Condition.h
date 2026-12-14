#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace absl {

class Condition {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, LL_PLATVAL_CA(24, 16)> LL_PLATVAL_CA(mUnk847220, mUnk3ff424);
    ::ll::UntypedStorage<8, 8>                     mUnkea9dc9;
    ::ll::UntypedStorage<8, 8>                     mUnk51fac9;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit Condition(bool const* cond);

    MCNAPI Condition(bool (*func)(void*), void* arg);

    MCNAPI bool Eval() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Condition() = default;

#if !defined(LL_PLAT_A)
    explicit Condition(bool const* cond);

    Condition(bool (*func)(void*), void* arg);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Condition& operator=(Condition const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static bool AlwaysTrue(::absl::Condition const*);

#if defined(LL_PLAT_A)
    MCNAPI static bool CallVoidPtrFunction(::absl::Condition const* c);

    MCNAPI static bool GuaranteedEqual(::absl::Condition const* a, ::absl::Condition const* b);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::absl::Condition const& kTrue();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(bool const* cond);

    MCNAPI void* $constructor(bool (*func)(void*), void* arg);
#endif
    // NOLINTEND
};

} // namespace absl
