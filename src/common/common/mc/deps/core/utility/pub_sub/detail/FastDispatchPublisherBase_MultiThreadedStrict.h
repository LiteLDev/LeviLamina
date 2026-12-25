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
namespace Bedrock::PubSub::Detail { class SubscriptionBodyBase; }
#if !defined(LL_PLAT_A)
namespace Bedrock::Threading { template <typename T0> class LockGuard; }
#endif
namespace Bedrock::Threading { template <typename T0> class UniqueLock; }
// clang-format on

namespace Bedrock::PubSub::Detail {

class FastDispatchPublisherBase_MultiThreadedStrict : public ::Bedrock::PubSub::Detail::PublisherBase {
public:
    // FastDispatchPublisherBase_MultiThreadedStrict inner types define
#if !defined(LL_PLAT_A)
    using LockType = ::Bedrock::Threading::LockGuard<::std::recursive_mutex>;
#endif

    using MutexType = ::std::recursive_mutex;

    using UniqueLockType = ::Bedrock::Threading::UniqueLock<::std::recursive_mutex>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::recursive_mutex mMutex;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FastDispatchPublisherBase_MultiThreadedStrict() = default;

    FastDispatchPublisherBase_MultiThreadedStrict(
        ::Bedrock::PubSub::Detail::FastDispatchPublisherBase_MultiThreadedStrict&&
    ) = default;

    ::Bedrock::PubSub::Detail::FastDispatchPublisherBase_MultiThreadedStrict&
    operator=(::Bedrock::PubSub::Detail::FastDispatchPublisherBase_MultiThreadedStrict&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    FastDispatchPublisherBase_MultiThreadedStrict& operator=(FastDispatchPublisherBase_MultiThreadedStrict const&);
    FastDispatchPublisherBase_MultiThreadedStrict(FastDispatchPublisherBase_MultiThreadedStrict const&);
#endif
    // NOLINTEND
};

} // namespace Bedrock::PubSub::Detail
