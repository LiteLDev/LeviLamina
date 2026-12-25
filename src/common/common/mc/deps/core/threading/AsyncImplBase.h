#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_S)
#include "mc/platform/brstd/copyable_function.h"
#endif

// auto generated forward declare list
// clang-format off
namespace Bedrock::Threading { template <typename T0> class IAsyncResult; }
namespace Bedrock::Threading { template <typename T0> class SharedAsync; }
#if defined(LL_PLAT_S)
namespace DedicatedServerInitialization { struct NetworkSystemDep; }
namespace DedicatedServerInitialization { struct ServerInstanceDep; }
#endif
// clang-format on

namespace Bedrock::Threading {

template <typename T0>
class AsyncImplBase : public ::std::shared_ptr<::Bedrock::Threading::IAsyncResult<T0>> {
public:
    // AsyncImplBase inner types define
    using CompletionHandler = ::std::function<void(::Bedrock::Threading::IAsyncResult<T0> const&)>;

    using Result = T0;

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AsyncImplBase(::Bedrock::Threading::AsyncImplBase<T0> const&);

    AsyncImplBase(::Bedrock::Threading::AsyncImplBase<T0>&&);

    explicit AsyncImplBase(::std::nullptr_t);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AsyncImplBase();
    // NOLINTEND
};

#if defined(LL_PLAT_S)
template <>
class AsyncImplBase<::brstd::copyable_function<::std::unique_ptr<::DedicatedServerInitialization::NetworkSystemDep>()>>
: public ::std::shared_ptr<::Bedrock::Threading::IAsyncResult<
      ::brstd::copyable_function<::std::unique_ptr<::DedicatedServerInitialization::NetworkSystemDep>()>>> {
public:
    // AsyncImplBase<brstd::copyable_function<std::unique_ptr<DedicatedServerInitialization::NetworkSystemDep,
    // std::default_delete<DedicatedServerInitialization::NetworkSystemDep>>()>> inner types define
    using CompletionHandler =
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::brstd::copyable_function<
                                 ::std::unique_ptr<::DedicatedServerInitialization::NetworkSystemDep>()>> const&)>;

    using Result = ::brstd::copyable_function<::std::unique_ptr<::DedicatedServerInitialization::NetworkSystemDep>()>;

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AsyncImplBase(
        ::Bedrock::Threading::AsyncImplBase<
            ::brstd::copyable_function<::std::unique_ptr<::DedicatedServerInitialization::NetworkSystemDep>()>> const&
    );

    AsyncImplBase(
        ::Bedrock::Threading::AsyncImplBase<
            ::brstd::copyable_function<::std::unique_ptr<::DedicatedServerInitialization::NetworkSystemDep>()>>&&
    );

    explicit AsyncImplBase(::std::nullptr_t);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AsyncImplBase();
    // NOLINTEND
};
#endif

#if defined(LL_PLAT_S)
template <>
class AsyncImplBase<::brstd::copyable_function<::std::unique_ptr<::DedicatedServerInitialization::ServerInstanceDep>()>>
: public ::std::shared_ptr<::Bedrock::Threading::IAsyncResult<
      ::brstd::copyable_function<::std::unique_ptr<::DedicatedServerInitialization::ServerInstanceDep>()>>> {
public:
    // AsyncImplBase<brstd::copyable_function<std::unique_ptr<DedicatedServerInitialization::ServerInstanceDep,
    // std::default_delete<DedicatedServerInitialization::ServerInstanceDep>>()>> inner types define
    using CompletionHandler =
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::brstd::copyable_function<
                                 ::std::unique_ptr<::DedicatedServerInitialization::ServerInstanceDep>()>> const&)>;

    using Result = ::brstd::copyable_function<::std::unique_ptr<::DedicatedServerInitialization::ServerInstanceDep>()>;

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AsyncImplBase(
        ::Bedrock::Threading::AsyncImplBase<
            ::brstd::copyable_function<::std::unique_ptr<::DedicatedServerInitialization::ServerInstanceDep>()>> const&
    );

    AsyncImplBase(
        ::Bedrock::Threading::AsyncImplBase<
            ::brstd::copyable_function<::std::unique_ptr<::DedicatedServerInitialization::ServerInstanceDep>()>>&&
    );

    explicit AsyncImplBase(::std::nullptr_t);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AsyncImplBase();
    // NOLINTEND
};
#endif

template <>
class AsyncImplBase<void> : public ::std::shared_ptr<::Bedrock::Threading::IAsyncResult<void>> {
public:
    // AsyncImplBase<void> inner types define
#if !defined(LL_PLAT_A)
    using CompletionHandler = ::std::function<void(::Bedrock::Threading::IAsyncResult<void> const&)>;

    using Result = void;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AsyncImplBase(::Bedrock::Threading::AsyncImplBase<void> const&);

    AsyncImplBase(::Bedrock::Threading::AsyncImplBase<void>&&);

    explicit AsyncImplBase(::std::nullptr_t);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AsyncImplBase();
    // NOLINTEND
};

} // namespace Bedrock::Threading
