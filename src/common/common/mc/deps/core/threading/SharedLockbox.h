#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/threading/BasicLockbox.h"

// auto generated forward declare list
// clang-format off
struct PackStorage;
// clang-format on

namespace Bedrock::Threading {

template <typename T0, typename T1>
class SharedLockbox {};

#if !defined(LL_PLAT_A)
template <>
class SharedLockbox<::PackStorage, ::std::shared_mutex>
: public ::Bedrock::Threading::BasicLockbox<::PackStorage, ::std::shared_mutex> {
public:
    // SharedLockbox<PackStorage, std::shared_mutex> inner types define
    using Base = ::Bedrock::Threading::BasicLockbox<::PackStorage, ::std::shared_mutex>;
};
#endif

#if defined(LL_PLAT_A)
template <>
class SharedLockbox<::PackStorage, ::std::shared_timed_mutex>
: public ::Bedrock::Threading::BasicLockbox<::PackStorage, ::std::shared_timed_mutex> {};
#endif

} // namespace Bedrock::Threading
