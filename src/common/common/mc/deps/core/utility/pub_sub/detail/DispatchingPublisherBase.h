#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/deps/core/utility/pub_sub/detail/ThreadingPublisherBase.h"

namespace Bedrock::PubSub::Detail {

template <typename T, typename = void>
struct SubscriptionBodyReturnType {
    using type = void;
};

template <typename T>
struct SubscriptionBodyReturnType<T, std::void_t<typename T::ReturnType>> {
    using type = typename T::ReturnType;
};

template <typename ThreadingModel, typename SubscriptionBody>
class DispatchingPublisherBase : public ThreadingPublisherBase<ThreadingModel> {
public:
    using ReturnType = typename SubscriptionBodyReturnType<SubscriptionBody>::type;

    template <typename... Args>
    MCAPI void dispatch() const;

protected:
    DispatchingPublisherBase()                                    = default;
    DispatchingPublisherBase(DispatchingPublisherBase&&) noexcept = default;
};

} // namespace Bedrock::PubSub::Detail
