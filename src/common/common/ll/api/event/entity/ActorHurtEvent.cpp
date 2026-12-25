#include "ll/api/event/entity/ActorHurtEvent.h"
#include "ll/api/event/Emitter.h"
#include "ll/api/event/EventRefObjSerializer.h"
#include "ll/api/memory/Hook.h"

#include "mc/deps/nbt/CompoundTag.h"
#include "mc/gameplayhandlers/ActorGameplayHandler.h"
#include "mc/gameplayhandlers/CoordinatorResult.h"
#include "mc/world/actor/Actor.h"
#include "mc/world/events/ActorBeforeHurtEvent.h"
#include "mc/world/events/ActorEventListener.h"
#include "mc/world/events/EventCoordinatorPimpl.h"
#include "mc/world/events/MutableActorGameplayEvent.h"

#include "mc/gameplayhandlers/GameplayHandlerResult.h"

namespace ll::event::inline entity {

void ActorHurtEvent::serialize(CompoundTag& nbt) const {
    Cancellable::serialize(nbt);
    nbt["source"] = serializeRefObj(source());
    nbt["damage"] = damage();
}

void ActorHurtEvent::deserialize(CompoundTag const& nbt) {
    Cancellable::deserialize(nbt);
    damage() = nbt["damage"];
}

ActorDamageSource const& ActorHurtEvent::source() const { return mSource; }
float&                   ActorHurtEvent::damage() const { return mDamage; }

static ActorBeforeHurtEvent* hurtEventIn(MutableActorGameplayEvent<CoordinatorResult>& event) {
    return event.visit([](auto& alternative) -> ActorBeforeHurtEvent* {
        if constexpr (std::is_same_v<std::remove_cvref_t<decltype(alternative.value())>, ActorBeforeHurtEvent>) {
            return &alternative.value();
        } else {
            return nullptr;
        }
    });
}

using ActorEventCoordinatorPimpl = EventCoordinatorPimpl<ActorEventListener>;

LL_TYPE_INSTANCE_HOOK(
    ActorHurtEventHook,
    HookPriority::Normal,
    ActorEventCoordinatorPimpl,
    (&ActorEventCoordinatorPimpl::_processEvent<ActorGameplayHandler, MutableActorGameplayEvent<CoordinatorResult>>),
    CoordinatorResult,
    ActorGameplayHandler*                         handler,
    MutableActorGameplayEvent<CoordinatorResult>& event
) {
    auto* hurt = hurtEventIn(event);
    if (hurt == nullptr) {
        return origin(handler, event);
    }
    auto& actor = const_cast<Actor&>(hurt->mEntity);
    if (actor.isClientSide()) {
        return origin(handler, event);
    }
    auto const     damage = hurt->mDamage;
    ActorHurtEvent ev{actor, hurt->mSource, hurt->mDamage};
    EventBus::getInstance().publish(ev);
    if (ev.isCancelled()) {
        return CoordinatorResult::Cancel;
    }
    if (hurt->mDamage != damage) {
        hurt->mWasModified = true;
    }
    return origin(handler, event);
}

static std::unique_ptr<EmitterBase> emitterFactory();
class ActorHurtEventEmitter : public Emitter<emitterFactory, ActorHurtEvent> {
    memory::HookRegistrar<ActorHurtEventHook> hook;
};

static std::unique_ptr<EmitterBase> emitterFactory() { return std::make_unique<ActorHurtEventEmitter>(); }

} // namespace ll::event::inline entity
