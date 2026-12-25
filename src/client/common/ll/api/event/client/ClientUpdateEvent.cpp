#include "ll/api/event/client/ClientUpdateEvent.h"
#include "ll/api/event/Emitter.h"
#include "ll/api/memory/Hook.h"

namespace ll::event::inline client {

LL_TYPE_INSTANCE_HOOK(
    BeforeClientUpdateEventHook,
    HookPriority::Normal,
    ClientInstance,
    &ClientInstance::$update,
    bool,
    bool isInitFinished,
    bool allowGameUpdate
) {
    EventBus::getInstance().publish(BeforeClientUpdateEvent(*this));
    return origin(isInitFinished, allowGameUpdate);
}

LL_TYPE_INSTANCE_HOOK(
    AfterClientUpdateEventHook,
    HookPriority::Normal,
    ClientInstance,
    &ClientInstance::$update,
    bool,
    bool isInitFinished,
    bool allowGameUpdate
) {
    auto result = origin(isInitFinished, allowGameUpdate);
    EventBus::getInstance().publish(AfterClientUpdateEvent(*this));
    return result;
}

static std::unique_ptr<EmitterBase> beforeEmitterFactory();
class BeforeClientUpdateEventEmitter : public Emitter<beforeEmitterFactory, BeforeClientUpdateEvent> {
    memory::HookRegistrar<BeforeClientUpdateEventHook> hook;
};

static std::unique_ptr<EmitterBase> beforeEmitterFactory() {
    return std::make_unique<BeforeClientUpdateEventEmitter>();
}

static std::unique_ptr<EmitterBase> afterEmitterFactory();
class AfterClientUpdateEventEmitter : public Emitter<afterEmitterFactory, AfterClientUpdateEvent> {
    memory::HookRegistrar<AfterClientUpdateEventHook> hook;
};

static std::unique_ptr<EmitterBase> afterEmitterFactory() { return std::make_unique<AfterClientUpdateEventEmitter>(); }

} // namespace ll::event::inline client
