#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/container/list.h"
#include "mc/deps/core/container/list_base_hook.h"
#include "mc/deps/core/container/list_standard_operations.h"
#include "mc/deps/core/utility/pub_sub/detail/PublisherBase.h"
#include "mc/deps/core/utility/pub_sub/detail/PublisherDisconnector.h"
#include "mc/deps/core/utility/pub_sub/thread_model/SingleThreaded.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace Bedrock::PubSub::Detail { class DispatchTargets; }
#endif
namespace Bedrock::PubSub::Detail { class SubscriptionBodyBase; }
namespace Bedrock::Threading { template <typename T0> class LockGuard; }
// clang-format on

namespace Bedrock::PubSub::Detail {

class FastDispatchPublisherBase_SingleThreaded : public ::Bedrock::PubSub::Detail::PublisherBase,
                                                 public ::Bedrock::PubSub::ThreadModel::SingleThreaded::NullMutex {
public:
    // FastDispatchPublisherBase_SingleThreaded inner types define
    using LockType = ::Bedrock::Threading::LockGuard<::Bedrock::PubSub::ThreadModel::SingleThreaded::NullMutex const>;

    using MutexType = ::Bedrock::PubSub::ThreadModel::SingleThreaded::NullMutex const;

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool _loadDispatchTargets(::Bedrock::PubSub::Detail::DispatchTargets& targets) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FastDispatchPublisherBase_SingleThreaded() = default;

    FastDispatchPublisherBase_SingleThreaded(::Bedrock::PubSub::Detail::FastDispatchPublisherBase_SingleThreaded&&) =
        default;

    ::Bedrock::PubSub::Detail::FastDispatchPublisherBase_SingleThreaded&
    operator=(::Bedrock::PubSub::Detail::FastDispatchPublisherBase_SingleThreaded&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    FastDispatchPublisherBase_SingleThreaded& operator=(FastDispatchPublisherBase_SingleThreaded const&);
    FastDispatchPublisherBase_SingleThreaded(FastDispatchPublisherBase_SingleThreaded const&);
#endif
    // NOLINTEND
};

} // namespace Bedrock::PubSub::Detail
