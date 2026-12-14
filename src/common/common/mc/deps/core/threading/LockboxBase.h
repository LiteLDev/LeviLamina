#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/resources/PackStorage.h"

namespace Bedrock::Threading {

template <typename T0, typename T1>
class LockboxBase {};

#if !defined(LL_PLAT_A)
template <>
class LockboxBase<::PackStorage, ::std::shared_mutex> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_mutex mLockDetails;
    ::PackStorage       mContent;
    // NOLINTEND
};
#endif

#if defined(LL_PLAT_A)
template <>
class LockboxBase<::PackStorage, ::std::shared_timed_mutex> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_timed_mutex mLockDetails;
    ::PackStorage             mContent;
    // NOLINTEND
};
#endif

} // namespace Bedrock::Threading
