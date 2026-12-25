#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace Bedrock::Services { template <typename T0, auto T1> struct Discriminated; }
namespace Bedrock::Threading { template <typename T0> class IAsyncResult; }
// clang-format on

namespace Bedrock::Threading {

template <typename T0>
class SharedAsync : public ::std::shared_ptr<::Bedrock::Threading::IAsyncResult<T0>> {
public:
    // SharedAsync inner types define
    using CompletionHandler = ::std::function<void(::Bedrock::Threading::IAsyncResult<T0> const&)>;

    using Result = T0;

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit SharedAsync(::std::nullptr_t);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SharedAsync();
    // NOLINTEND
};

template <>
class SharedAsync<void> : public ::std::shared_ptr<::Bedrock::Threading::IAsyncResult<void>> {
public:
    // SharedAsync<void> inner types define
    using CompletionHandler = ::std::function<void(::Bedrock::Threading::IAsyncResult<void> const&)>;

#if !defined(LL_PLAT_A)
    using Result = void;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit SharedAsync(::std::nullptr_t);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SharedAsync();
    // NOLINTEND
};

} // namespace Bedrock::Threading
