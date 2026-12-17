#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/pub_sub/DeferralType.h"
#include "mc/deps/core/utility/pub_sub/detail/SubscriptionBodyBase.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::PubSub { class SubscriptionContext; }
// clang-format on

namespace Bedrock::PubSub {

class DeferredSubscriptionBase : public ::Bedrock::PubSub::Detail::SubscriptionBodyBase {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    LL_NO_UNIQUE_ADDRESS struct {
    } $zeroSizedEnd;
#endif
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual uint64 runDeferredEvents(uint64 maxToRun) = 0;

    virtual uint64 runDeferredEventsForDuration(::std::chrono::milliseconds msec) = 0;

    virtual ::Bedrock::PubSub::DeferralType getDeferralType() const = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit DeferredSubscriptionBase(::std::unique_ptr<::Bedrock::PubSub::SubscriptionContext>&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DeferredSubscriptionBase();
    // NOLINTEND
};

} // namespace Bedrock::PubSub
