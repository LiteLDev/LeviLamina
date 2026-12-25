#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/pub_sub/detail/ThreadingPublisherBase.h"
#include "mc/deps/game_refs/WeakRef.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { template <typename T0> class scoped_refptr; }
template <typename T0, typename T1> struct SubscriptionCacheState;
// clang-format on

namespace Bedrock::PubSub::Detail {

template <typename T0, typename T1>
class DispatchingPublisherBase : public ::Bedrock::PubSub::Detail::ThreadingPublisherBase<T0> {
public:
    // DispatchingPublisherBase inner types define
    using BaseType = ::Bedrock::PubSub::Detail::ThreadingPublisherBase<T0>;

    using ReturnType = void;

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DispatchingPublisherBase() = default;

    DispatchingPublisherBase(::Bedrock::PubSub::Detail::DispatchingPublisherBase<T0, T1>&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DispatchingPublisherBase& operator=(DispatchingPublisherBase const&);

    DispatchingPublisherBase(DispatchingPublisherBase const&);
    // NOLINTEND
};

} // namespace Bedrock::PubSub::Detail
