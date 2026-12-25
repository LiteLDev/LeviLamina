#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/pub_sub/ConnectPosition.h"
#include "mc/deps/core/utility/pub_sub/DeferralType.h"
#include "mc/deps/core/utility/pub_sub/DeferredConnector.h"
#include "mc/deps/core/utility/pub_sub/detail/DispatchingPublisherBase.h"
#if defined(LL_PLAT_S)
#include "mc/deps/core/utility/pub_sub/detail/ThreadingPublisherBase.h"
#endif
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::PubSub { class DeferredSubscription; }
namespace Bedrock::PubSub { class DeferredSubscriptionBase; }
namespace Bedrock::PubSub { class DeferredSubscriptionHub; }
namespace Bedrock::PubSub { class RawSubscription; }
namespace Bedrock::PubSub { class SubscriptionContext; }
namespace Bedrock::PubSub::Deferred { template <typename T0, bool T1> class SubscriptionBody; }
namespace Bedrock::PubSub::ThreadModel { struct MultiThreaded; }
#if !defined(LL_PLAT_A)
namespace Bedrock::Threading { template <typename T0> class LockGuard; }
#endif
// clang-format on

namespace Bedrock::PubSub {

template <typename T0, ::Bedrock::PubSub::DeferralType T1, typename T2, bool T3, bool T4>
class DeferredPublisher {};

template <>
class DeferredPublisher<
    void(::std::shared_ptr<void>),
    (::Bedrock::PubSub::DeferralType)0,
    ::Bedrock::PubSub::ThreadModel::MultiThreaded,
    0,
    0>
: public ::Bedrock::PubSub::Detail::DispatchingPublisherBase<
      ::Bedrock::PubSub::ThreadModel::MultiThreaded,
      ::Bedrock::PubSub::Deferred::SubscriptionBody<void(::std::shared_ptr<void>), 0>>,
  public ::Bedrock::PubSub::DeferredConnector<void(::std::shared_ptr<void>)> {
public:
    // DeferredPublisher<void(std::shared_ptr<void>), 0, Bedrock::PubSub::ThreadModel::MultiThreaded, 0, 0> inner types
    // define
#if !defined(LL_PLAT_A)
    using BaseType = ::Bedrock::PubSub::Detail::DispatchingPublisherBase<
        ::Bedrock::PubSub::ThreadModel::MultiThreaded,
        ::Bedrock::PubSub::Deferred::SubscriptionBody<void(::std::shared_ptr<void>), 0>>;

    using CheckType = ::std::tuple<::std::shared_ptr<void>>;

    using ConnectorType = ::Bedrock::PubSub::DeferredConnector<void(::std::shared_ptr<void>)>;
#endif

#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::std::shared_ptr<void>) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::std::shared_ptr<void>) const>;
#endif

#if !defined(LL_PLAT_A)
    using LockType = ::Bedrock::Threading::LockGuard<::std::mutex>;

    using SubscriptionBody = ::Bedrock::PubSub::Deferred::SubscriptionBody<void(::std::shared_ptr<void>), 0>;

    using SubscriptionType = ::Bedrock::PubSub::DeferredSubscription;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~DeferredPublisher() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~DeferredPublisher() /*override*/;
#endif

    virtual ::Bedrock::PubSub::DeferredSubscription connect_custom_body(
        ::std::shared_ptr<::Bedrock::PubSub::DeferredSubscriptionBase> body,
        ::Bedrock::PubSub::ConnectPosition                             at,
        ::std::optional<int>                                           group
    ) /*override*/;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::DeferredSubscription _connectInternal(
        ::brstd::move_only_function<void(::std::shared_ptr<void>) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                 at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&        context,
        ::std::optional<::Bedrock::PubSub::DeferralType>                   deferralType,
        ::std::optional<int>                                               group
    ) /*override*/;

    virtual ::Bedrock::PubSub::RawSubscription _joinHubInternal(
        ::Bedrock::PubSub::DeferredSubscriptionHub&                        hub,
        ::brstd::move_only_function<void(::std::shared_ptr<void>) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                 at,
        ::std::optional<int>                                               group,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&        context
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::DeferredSubscription _connectInternal(
        ::brstd::move_only_function<void(::std::shared_ptr<void>) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                 at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&        context,
        ::std::optional<::Bedrock::PubSub::DeferralType>                   deferralType,
        ::std::optional<int>                                               group
    ) /*override*/;

    virtual ::Bedrock::PubSub::RawSubscription _joinHubInternal(
        ::Bedrock::PubSub::DeferredSubscriptionHub&                        hub,
        ::brstd::move_only_function<void(::std::shared_ptr<void>) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                 at,
        ::std::optional<int>                                               group,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&        context
    ) /*override*/;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DeferredPublisher() = default;

    DeferredPublisher(
        ::Bedrock::PubSub::DeferredPublisher<
            void(::std::shared_ptr<void>),
            (::Bedrock::PubSub::DeferralType)0,
            ::Bedrock::PubSub::ThreadModel::MultiThreaded,
            0,
            0> const&
    );

    DeferredPublisher(
        ::Bedrock::PubSub::DeferredPublisher<
            void(::std::shared_ptr<void>),
            (::Bedrock::PubSub::DeferralType)0,
            ::Bedrock::PubSub::ThreadModel::MultiThreaded,
            0,
            0>&&
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ::Bedrock::PubSub::DeferredSubscription $connect_custom_body(
        ::std::shared_ptr<::Bedrock::PubSub::DeferredSubscriptionBase> body,
        ::Bedrock::PubSub::ConnectPosition                             at,
        ::std::optional<int>                                           group
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::Bedrock::PubSub::DeferredSubscription $_connectInternal(
        ::brstd::move_only_function<void(::std::shared_ptr<void>) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                 at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&        context,
        ::std::optional<::Bedrock::PubSub::DeferralType>                   deferralType,
        ::std::optional<int>                                               group
    );

    MCNAPI ::Bedrock::PubSub::RawSubscription $_joinHubInternal(
        ::Bedrock::PubSub::DeferredSubscriptionHub&                        hub,
        ::brstd::move_only_function<void(::std::shared_ptr<void>) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                 at,
        ::std::optional<int>                                               group,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&        context
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::PubSub::DeferredSubscription $_connectInternal(
        ::brstd::move_only_function<void(::std::shared_ptr<void>) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                 at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&        context,
        ::std::optional<::Bedrock::PubSub::DeferralType>                   deferralType,
        ::std::optional<int>                                               group
    );

    MCNAPI ::Bedrock::PubSub::RawSubscription $_joinHubInternal(
        ::Bedrock::PubSub::DeferredSubscriptionHub&                        hub,
        ::brstd::move_only_function<void(::std::shared_ptr<void>) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                 at,
        ::std::optional<int>                                               group,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&        context
    );
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftableForDeferredConnector();
#endif

#if defined(LL_PLAT_C)
    MCNAPI static void** $vftableForDispatchingPublisherBase();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

#if !defined(LL_PLAT_A)
template <>
class DeferredPublisher<
    void(::std::_Align_type<double, 32> const&),
    (::Bedrock::PubSub::DeferralType)0,
    ::Bedrock::PubSub::ThreadModel::MultiThreaded,
    0,
    0>
: public ::Bedrock::PubSub::Detail::DispatchingPublisherBase<
      ::Bedrock::PubSub::ThreadModel::MultiThreaded,
      ::Bedrock::PubSub::Deferred::SubscriptionBody<void(::std::_Align_type<double, 32> const&), 0>>,
  public ::Bedrock::PubSub::DeferredConnector<void(::std::_Align_type<double, 32> const&)> {
public:
    // DeferredPublisher<void(std::_Align_type<float64_t, 32> const&), 0, Bedrock::PubSub::ThreadModel::MultiThreaded,
    // 0, 0> inner types define
    using BaseType = ::Bedrock::PubSub::Detail::DispatchingPublisherBase<
        ::Bedrock::PubSub::ThreadModel::MultiThreaded,
        ::Bedrock::PubSub::Deferred::SubscriptionBody<void(::std::_Align_type<double, 32> const&), 0>>;

    using CheckType = ::std::tuple<::std::_Align_type<double, 32> const&>;

    using ConnectorType = ::Bedrock::PubSub::DeferredConnector<void(::std::_Align_type<double, 32> const&)>;

    using FunctionType = ::brstd::move_only_function<void(::std::_Align_type<double, 32> const&) const>;

    using LockType = ::Bedrock::Threading::LockGuard<::std::mutex>;

    using SubscriptionBody =
        ::Bedrock::PubSub::Deferred::SubscriptionBody<void(::std::_Align_type<double, 32> const&), 0>;

    using SubscriptionType = ::Bedrock::PubSub::DeferredSubscription;

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~DeferredPublisher() /*override*/ = default;
#endif

#if defined(LL_PLAT_C)
    virtual ~DeferredPublisher() /*override*/;
#endif

    virtual ::Bedrock::PubSub::DeferredSubscription connect_custom_body(
        ::std::shared_ptr<::Bedrock::PubSub::DeferredSubscriptionBase> body,
        ::Bedrock::PubSub::ConnectPosition                             at,
        ::std::optional<int>                                           group
    ) /*override*/;

    virtual ::Bedrock::PubSub::DeferredSubscription _connectInternal(
        ::brstd::move_only_function<void(::std::_Align_type<double, 32> const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                               at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                      context,
        ::std::optional<::Bedrock::PubSub::DeferralType>                                 deferralType,
        ::std::optional<int>                                                             group
    ) /*override*/;

    virtual ::Bedrock::PubSub::RawSubscription _joinHubInternal(
        ::Bedrock::PubSub::DeferredSubscriptionHub&                                      hub,
        ::brstd::move_only_function<void(::std::_Align_type<double, 32> const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                               at,
        ::std::optional<int>                                                             group,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                      context
    ) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DeferredPublisher() = default;

    DeferredPublisher(
        ::Bedrock::PubSub::DeferredPublisher<
            void(::std::_Align_type<double, 32> const&),
            (::Bedrock::PubSub::DeferralType)0,
            ::Bedrock::PubSub::ThreadModel::MultiThreaded,
            0,
            0> const&
    );

    DeferredPublisher(
        ::Bedrock::PubSub::DeferredPublisher<
            void(::std::_Align_type<double, 32> const&),
            (::Bedrock::PubSub::DeferralType)0,
            ::Bedrock::PubSub::ThreadModel::MultiThreaded,
            0,
            0>&&
    );
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ::Bedrock::PubSub::DeferredSubscription $connect_custom_body(
        ::std::shared_ptr<::Bedrock::PubSub::DeferredSubscriptionBase> body,
        ::Bedrock::PubSub::ConnectPosition                             at,
        ::std::optional<int>                                           group
    );

    MCNAPI ::Bedrock::PubSub::DeferredSubscription $_connectInternal(
        ::brstd::move_only_function<void(::std::_Align_type<double, 32> const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                               at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                      context,
        ::std::optional<::Bedrock::PubSub::DeferralType>                                 deferralType,
        ::std::optional<int>                                                             group
    );

    MCNAPI ::Bedrock::PubSub::RawSubscription $_joinHubInternal(
        ::Bedrock::PubSub::DeferredSubscriptionHub&                                      hub,
        ::brstd::move_only_function<void(::std::_Align_type<double, 32> const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                               at,
        ::std::optional<int>                                                             group,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                      context
    );
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static void** $vftableForDeferredConnector();

    MCNAPI static void** $vftableForDispatchingPublisherBase();
#endif
    // NOLINTEND
};
#endif

} // namespace Bedrock::PubSub
