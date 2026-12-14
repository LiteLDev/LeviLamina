#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/world/actor/ai/util/BossEventUpdateType.h"

// auto generated forward declare list
// clang-format off
class BossEventPacket;
namespace Bedrock::PubSub { class Subscription; }
struct ActorUniqueID;
// clang-format on

class BossEventSubscriptionManager : public ::Bedrock::EnableNonOwnerReferences,
                                     public ::Bedrock::ImplBase<::BossEventSubscriptionManager> {
public:
    // BossEventSubscriptionManager inner types define
#if !defined(LL_PLAT_A)
    using onBossEventSignature = void(::BossEventUpdateType);

    using onBossEventWithPacketSignature =
        void(::BossEventUpdateType, ::ActorUniqueID const&, ::BossEventPacket const&);
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Bedrock::PubSub::Subscription
    subscribeToBossEvent(::std::function<void(::BossEventUpdateType)> callback) = 0;

    virtual ::Bedrock::PubSub::Subscription subscribeToBossEvent(
        ::std::function<void(::BossEventUpdateType, ::ActorUniqueID const&, ::BossEventPacket const&)> callback
    ) = 0;

    virtual void broadcastBossEvent(::BossEventUpdateType type) = 0;

    virtual void
    broadcastBossEvent(::BossEventUpdateType type, ::ActorUniqueID const& id, ::BossEventPacket const& packet) = 0;

    virtual bool areBossEventSubscribersReady() const = 0;

#if defined(LL_PLAT_A)
    virtual ~BossEventSubscriptionManager() /*override*/ = default;
#endif
    // NOLINTEND
};
