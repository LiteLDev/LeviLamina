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

class FastCopyableSignalPublisher : public ::Bedrock::Detail::SignalPublisher {
public:
    // FastCopyableSignalPublisher inner types define
#if !defined(LL_PLAT_A)
    using PublisherType = ::Bedrock::PubSub::DeferredPublisher<
        void(::std::_Align_type<double, 32> const&),
        (::Bedrock::PubSub::DeferralType)0,
        ::Bedrock::PubSub::ThreadModel::MultiThreaded,
        0,
        0>;
#endif
#if defined(LL_PLAT_A)
    using PublisherType = ::Bedrock::PubSub::DeferredPublisher<
        void(::std::aligned_storage<32, 16>::type const&),
        (::Bedrock::PubSub::DeferralType)0,
        ::Bedrock::PubSub::ThreadModel::MultiThreaded,
        0,
        0>;
#endif

#if !defined(LL_PLAT_A)
    using StorageType = ::std::_Align_type<double, 32>;
#endif
#if defined(LL_PLAT_A)
    using StorageType = ::std::aligned_storage<32, 16>::type;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 88)> LL_PLATVAL_CA(mUnkd39ee8, mUnkef75f0);
    ::ll::UntypedStorage<8, 8>                      mUnk5566e5;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void send(void const* data) /*override*/;

    virtual ::std::function<::Bedrock::PubSub::RawSubscription(::Bedrock::PubSub::DeferredSubscriptionHub&, int)>
    getConnectOp(::std::function<void(void const*)>&& handler) /*override*/;

#if !defined(LL_PLAT_S)
    virtual ~FastCopyableSignalPublisher() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit FastCopyableSignalPublisher(uint64);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FastCopyableSignalPublisher& operator=(FastCopyableSignalPublisher const&);
    FastCopyableSignalPublisher();
    FastCopyableSignalPublisher(FastCopyableSignalPublisher const&);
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
