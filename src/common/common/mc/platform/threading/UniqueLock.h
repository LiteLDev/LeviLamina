#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Threading {

template <typename T0>
class UniqueLock : std::unique_lock<T0> {};

template <>
class UniqueLock<::std::mutex> : public ::std::unique_lock<::std::mutex> {
public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI explicit UniqueLock(::std::mutex&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    UniqueLock();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::mutex&);
#endif
    // NOLINTEND
};

} // namespace Bedrock::Threading
