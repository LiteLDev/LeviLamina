#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/signal/SignalPublisher.h"
#include "mc/deps/core/utility/pub_sub/DeferredPublisher.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::PubSub { class DeferredSubscriptionHub; }
namespace Bedrock::PubSub { class RawSubscription; }
namespace Bedrock::PubSub::ThreadModel { struct MultiThreaded; }
// clang-format on

namespace Bedrock::Detail {

class GeneralSignalPublisher : public ::Bedrock::Detail::SignalPublisher {
public:
    // GeneralSignalPublisher inner types define
    using PayloadType = ::std::shared_ptr<void>;

    using PublisherType = ::Bedrock::PubSub::DeferredPublisher<
        void(::std::shared_ptr<void>),
        (::Bedrock::PubSub::DeferralType)0,
        ::Bedrock::PubSub::ThreadModel::MultiThreaded,
        0,
        0>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 88)> mUnkcf5685;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void send(void const* data) /*override*/;

    virtual ::std::function<::Bedrock::PubSub::RawSubscription(::Bedrock::PubSub::DeferredSubscriptionHub&, int)>
    getConnectOp(::std::function<void(void const*)>&& handler) /*override*/;

#if !defined(LL_PLAT_S)
    virtual ~GeneralSignalPublisher() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GeneralSignalPublisher& operator=(GeneralSignalPublisher const&);
    GeneralSignalPublisher();
    GeneralSignalPublisher(GeneralSignalPublisher const&);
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
    MCNAPI void $send(void const* data);

    MCNAPI ::std::function<::Bedrock::PubSub::RawSubscription(::Bedrock::PubSub::DeferredSubscriptionHub&, int)>
    $getConnectOp(::std::function<void(void const*)>&& handler);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace Bedrock::Detail
