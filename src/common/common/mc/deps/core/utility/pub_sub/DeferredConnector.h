#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/pub_sub/ConnectPosition.h"
#include "mc/deps/core/utility/pub_sub/DeferralType.h"
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::PubSub { class DeferredSubscription; }
namespace Bedrock::PubSub { class DeferredSubscriptionBase; }
namespace Bedrock::PubSub { class DeferredSubscriptionHub; }
namespace Bedrock::PubSub { class RawSubscription; }
namespace Bedrock::PubSub { class SubscriptionContext; }
// clang-format on

namespace Bedrock::PubSub {

template <typename T0>
class DeferredConnector {};

template <>
class DeferredConnector<void(::std::shared_ptr<void>)> {
public:
    // DeferredConnector<void(std::shared_ptr<void>)> inner types define
#if !defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::std::shared_ptr<void>) const>;
#endif
#if defined(LL_PLAT_A)
    using FunctionType = ::brstd::move_only_function<void(::std::shared_ptr<void>) const>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Bedrock::PubSub::DeferredSubscription connect_custom_body(
        ::std::shared_ptr<::Bedrock::PubSub::DeferredSubscriptionBase> body,
        ::Bedrock::PubSub::ConnectPosition                             at,
        ::std::optional<int>                                           group
    ) = 0;

    virtual ~DeferredConnector() = default;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::DeferredSubscription _connectInternal(
        ::brstd::move_only_function<void(::std::shared_ptr<void>) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                 at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&        context,
        ::std::optional<::Bedrock::PubSub::DeferralType>                   deferralType,
        ::std::optional<int>                                               group
    ) = 0;

    virtual ::Bedrock::PubSub::RawSubscription _joinHubInternal(
        ::Bedrock::PubSub::DeferredSubscriptionHub&                        hub,
        ::brstd::move_only_function<void(::std::shared_ptr<void>) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                 at,
        ::std::optional<int>                                               group,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&        context
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::PubSub::DeferredSubscription _connectInternal(
        ::brstd::move_only_function<void(::std::shared_ptr<void>) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&,
        ::std::optional<::Bedrock::PubSub::DeferralType>,
        ::std::optional<int>
    ) = 0;

    virtual ::Bedrock::PubSub::RawSubscription _joinHubInternal(
        ::Bedrock::PubSub::DeferredSubscriptionHub&,
        ::brstd::move_only_function<void(::std::shared_ptr<void>) const>&&,
        ::Bedrock::PubSub::ConnectPosition,
        ::std::optional<int>,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&
    ) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DeferredConnector() = default;
    // NOLINTEND
};

#if !defined(LL_PLAT_A)
template <>
class DeferredConnector<void(::std::_Align_type<double, 32> const&)> {
public:
    // DeferredConnector<void(std::_Align_type<float64_t, 32> const&)> inner types define
    using FunctionType = ::brstd::move_only_function<void(::std::_Align_type<double, 32> const&) const>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Bedrock::PubSub::DeferredSubscription connect_custom_body(
        ::std::shared_ptr<::Bedrock::PubSub::DeferredSubscriptionBase> body,
        ::Bedrock::PubSub::ConnectPosition                             at,
        ::std::optional<int>                                           group
    ) = 0;

    virtual ~DeferredConnector() = default;

    virtual ::Bedrock::PubSub::DeferredSubscription _connectInternal(
        ::brstd::move_only_function<void(::std::_Align_type<double, 32> const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                               at,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                      context,
        ::std::optional<::Bedrock::PubSub::DeferralType>                                 deferralType,
        ::std::optional<int>                                                             group
    ) = 0;

    virtual ::Bedrock::PubSub::RawSubscription _joinHubInternal(
        ::Bedrock::PubSub::DeferredSubscriptionHub&                                      hub,
        ::brstd::move_only_function<void(::std::_Align_type<double, 32> const&) const>&& fn,
        ::Bedrock::PubSub::ConnectPosition                                               at,
        ::std::optional<int>                                                             group,
        ::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&                      context
    ) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DeferredConnector() = default;
    // NOLINTEND
};
#endif

} // namespace Bedrock::PubSub
