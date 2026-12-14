#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/threading/LockboxBase.h"

// auto generated forward declare list
// clang-format off
struct PackStorage;
// clang-format on

namespace Bedrock::Threading {

template <typename T0, typename T1>
class BasicLockbox {};

#if !defined(LL_PLAT_A)
template <>
class BasicLockbox<::PackStorage, ::std::shared_mutex>
: public ::Bedrock::Threading::LockboxBase<::PackStorage, ::std::shared_mutex> {
public:
    // BasicLockbox<PackStorage, std::shared_mutex> inner types define
    using Base = ::Bedrock::Threading::LockboxBase<::PackStorage, ::std::shared_mutex>;
};
#endif

#if defined(LL_PLAT_A)
template <>
class BasicLockbox<::PackStorage, ::std::shared_timed_mutex>
: public ::Bedrock::Threading::LockboxBase<::PackStorage, ::std::shared_timed_mutex> {};
#endif

} // namespace Bedrock::Threading
