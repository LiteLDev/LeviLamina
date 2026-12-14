#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/core/threading/AsyncStatus.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace Bedrock::Threading { template <typename T0> class Async; }
#endif
struct AsyncJoinAllow;
struct AsyncJoinDeny;
// clang-format on

class AsyncVerdictPromise {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 72)> mUnk63263d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::Threading::Async<::std::variant<::std::monostate, ::AsyncJoinAllow, ::AsyncJoinDeny>> getFuture();

    MCNAPI ::Bedrock::Threading::AsyncStatus getStatus();
#endif

    MCNAPI void setPromise(::std::variant<::std::monostate, ::AsyncJoinAllow, ::AsyncJoinDeny> verdict);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AsyncVerdictPromise& operator=(AsyncVerdictPromise const&);
    AsyncVerdictPromise();
#endif
    // NOLINTEND
};
