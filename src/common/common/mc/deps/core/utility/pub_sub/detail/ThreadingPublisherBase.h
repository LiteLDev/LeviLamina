#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/deps/core/utility/pub_sub/detail/FastDispatchPublisherBase_MultiThreaded.h"
#include "mc/deps/core/utility/pub_sub/detail/FastDispatchPublisherBase_SingleThreaded.h"
#include "mc/deps/core/utility/pub_sub/thread_model/MultiThreaded.h"

// auto generated inclusion list
#include "mc/deps/core/utility/pub_sub/ConnectPosition.h"
#include "mc/deps/core/utility/pub_sub/detail/FastDispatchPublisherBase_MultiThreaded.h"
#include "mc/deps/core/utility/pub_sub/detail/FastDispatchPublisherBase_SingleThreaded.h"
#include "mc/deps/core/utility/pub_sub/thread_model/SingleThreaded.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::PubSub::Detail { class SubscriptionBodyBase; }
namespace Bedrock::PubSub::ThreadModel { struct MultiThreaded; }
namespace Bedrock::Threading { template <typename T0> class LockGuard; }
// clang-format on

namespace Bedrock::PubSub::Detail {

template <typename ThreadModel>
struct FastDispatchBaseSelector;

template <>
struct FastDispatchBaseSelector<ThreadModel::SingleThreaded> {
    using type = FastDispatchPublisherBase_SingleThreaded;
};

template <>
struct FastDispatchBaseSelector<ThreadModel::MultiThreaded> {
    using type = FastDispatchPublisherBase_MultiThreaded;
};

template <typename ThreadModel>
using FastDispatchPublisherBase = FastDispatchBaseSelector<ThreadModel>::type;

template <typename ThreadingModel>
class ThreadingPublisherBase : public FastDispatchPublisherBase<ThreadingModel> {
protected:
    void _disconnect(SubscriptionBodyBase&) override;
};

template <>
class ThreadingPublisherBase<::Bedrock::PubSub::ThreadModel::MultiThreaded>
: public ::Bedrock::PubSub::Detail::FastDispatchPublisherBase_MultiThreaded {
public:
    // ThreadingPublisherBase<Bedrock::PubSub::ThreadModel::MultiThreaded> inner types define
#if !defined(LL_PLAT_A)
    using BaseType = ::Bedrock::PubSub::Detail::FastDispatchPublisherBase_MultiThreaded;
#endif

    using LockType = ::Bedrock::Threading::LockGuard<::std::mutex>;

#if !defined(LL_PLAT_A)
    using MutexType = ::std::mutex;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ThreadingPublisherBase() /*override*/;

    virtual void _disconnect(::Bedrock::PubSub::Detail::SubscriptionBodyBase& body) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ThreadingPublisherBase();

    MCNAPI void _insert(
        ::std::shared_ptr<::Bedrock::PubSub::Detail::SubscriptionBodyBase> const& body,
        ::Bedrock::PubSub::ConnectPosition                                        at,
        ::std::optional<int>                                                      group
    );

    MCNAPI void clear();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ThreadingPublisherBase(
        ::Bedrock::PubSub::Detail::ThreadingPublisherBase<::Bedrock::PubSub::ThreadModel::MultiThreaded>&&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ThreadingPublisherBase& operator=(ThreadingPublisherBase const&);
    ThreadingPublisherBase(ThreadingPublisherBase const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $_disconnect(::Bedrock::PubSub::Detail::SubscriptionBodyBase& body);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class ThreadingPublisherBase<::Bedrock::PubSub::ThreadModel::SingleThreaded>
: public ::Bedrock::PubSub::Detail::FastDispatchPublisherBase_SingleThreaded {
public:
    // ThreadingPublisherBase<Bedrock::PubSub::ThreadModel::SingleThreaded> inner types define
#if !defined(LL_PLAT_A)
    using BaseType = ::Bedrock::PubSub::Detail::FastDispatchPublisherBase_SingleThreaded;
#endif

    using LockType = ::Bedrock::Threading::LockGuard<::Bedrock::PubSub::ThreadModel::SingleThreaded::NullMutex const>;

#if !defined(LL_PLAT_A)
    using MutexType = ::Bedrock::PubSub::ThreadModel::SingleThreaded::NullMutex const;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ThreadingPublisherBase() /*override*/;

    virtual void _disconnect(::Bedrock::PubSub::Detail::SubscriptionBodyBase& body) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ThreadingPublisherBase();

    MCNAPI ThreadingPublisherBase(
        ::Bedrock::PubSub::Detail::ThreadingPublisherBase<::Bedrock::PubSub::ThreadModel::SingleThreaded>&& other
    );

    MCNAPI void _insert(
        ::std::shared_ptr<::Bedrock::PubSub::Detail::SubscriptionBodyBase> const& body,
        ::Bedrock::PubSub::ConnectPosition                                        at,
        ::std::optional<int>                                                      group
    );
#endif

    MCNAPI void clear();

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::PubSub::Detail::ThreadingPublisherBase<::Bedrock::PubSub::ThreadModel::SingleThreaded>&
    operator=(::Bedrock::PubSub::Detail::ThreadingPublisherBase<::Bedrock::PubSub::ThreadModel::SingleThreaded>&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ThreadingPublisherBase() = default;

    ThreadingPublisherBase(
        ::Bedrock::PubSub::Detail::ThreadingPublisherBase<::Bedrock::PubSub::ThreadModel::SingleThreaded>&& other
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ThreadingPublisherBase& operator=(ThreadingPublisherBase const&);
    ThreadingPublisherBase(ThreadingPublisherBase const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(
        ::Bedrock::PubSub::Detail::ThreadingPublisherBase<::Bedrock::PubSub::ThreadModel::SingleThreaded>&& other
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $_disconnect(::Bedrock::PubSub::Detail::SubscriptionBodyBase& body);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Bedrock::PubSub::Detail
