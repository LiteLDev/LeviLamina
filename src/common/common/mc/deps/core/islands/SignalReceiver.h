#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
namespace Bedrock::Detail { class SignalPublisher; }
#endif
namespace Bedrock::PubSub { class DeferredSubscriptionHub; }
namespace Bedrock::PubSub { class RawSubscription; }
namespace Bedrock::Threading { template <typename T0> class LockGuard; }
// clang-format on

namespace Bedrock {

class SignalReceiver {
public:
    // SignalReceiver inner types declare
    // clang-format off
    struct ConnectionRecord;
    // clang-format on

    // SignalReceiver inner types define
    using ConnectOp =
        ::std::function<::Bedrock::PubSub::RawSubscription(::Bedrock::PubSub::DeferredSubscriptionHub&, int)>;

    using LockType = ::Bedrock::Threading::LockGuard<::std::mutex>;

    using MutexType = ::std::mutex;

    struct ConnectionRecord {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 16> mUnkb17b6d;
        ::ll::UntypedStorage<4, 4>  mUnk9839dd;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        ConnectionRecord& operator=(ConnectionRecord const&);
        ConnectionRecord();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk9f4fc2;
    ::ll::UntypedStorage<8, 8>                                       mUnk38ee77;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)>                   mUnkb3df6a;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI SignalReceiver();

    MCNAPI ~SignalReceiver();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool _connectSignal(
        ::std::function<::Bedrock::PubSub::RawSubscription(::Bedrock::PubSub::DeferredSubscriptionHub&, int)> const&
                                            connectOp,
        ::Bedrock::Detail::SignalPublisher* signalID,
        int                                 priority
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool handleNextSignal();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SignalReceiver() = default;

    ~SignalReceiver() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SignalReceiver& operator=(SignalReceiver const&);
#endif

#if defined(LL_PLAT_A)
    SignalReceiver& operator=(SignalReceiver const&);
    SignalReceiver(SignalReceiver const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Bedrock
