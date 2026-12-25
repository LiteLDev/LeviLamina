#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/container/list.h"
#include "mc/deps/core/container/list_base_hook.h"
#include "mc/deps/core/container/list_standard_operations.h"
#include "mc/deps/core/utility/pub_sub/detail/PublisherBase.h"
#include "mc/deps/core/utility/pub_sub/detail/PublisherDisconnector.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::PubSub::Detail { class DispatchTargets; }
namespace Bedrock::PubSub::Detail { class SubscriptionBodyBase; }
namespace Bedrock::Threading { template <typename T0> class LockGuard; }
// clang-format on

namespace Bedrock::PubSub::Detail {

class FastDispatchPublisherBase_MultiThreaded : public ::Bedrock::PubSub::Detail::PublisherBase {
public:
    // FastDispatchPublisherBase_MultiThreaded inner types define
    using LockType = ::Bedrock::Threading::LockGuard<::std::mutex>;

    using MutexType = ::std::mutex;

public:
    // member variables
    // NOLINTBEGIN
    ::std::mutex          mMutex;
    ::std::atomic<uint64> mFastDispatchInfo;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~FastDispatchPublisherBase_MultiThreaded() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool _loadDispatchTargets(::Bedrock::PubSub::Detail::DispatchTargets& targets) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FastDispatchPublisherBase_MultiThreaded() = default;

    FastDispatchPublisherBase_MultiThreaded(::Bedrock::PubSub::Detail::FastDispatchPublisherBase_MultiThreaded&&) =
        default;

    ::Bedrock::PubSub::Detail::FastDispatchPublisherBase_MultiThreaded&
    operator=(::Bedrock::PubSub::Detail::FastDispatchPublisherBase_MultiThreaded&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FastDispatchPublisherBase_MultiThreaded& operator=(FastDispatchPublisherBase_MultiThreaded const&);
    FastDispatchPublisherBase_MultiThreaded(FastDispatchPublisherBase_MultiThreaded const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Bedrock::PubSub::Detail
