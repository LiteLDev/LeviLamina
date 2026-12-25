#include "ll/core/ServerStart.h"

#include <utility>

#include "ll/api/event/EventBus.h"
#include "ll/api/event/server/ServerReadyEvent.h"
#include "ll/api/event/server/ServerStartedEvent.h"
#include "ll/api/memory/Hook.h"

#include "mc/server/ServerInstance.h"
#include "mc/world/events/EventResult.h"
#include "mc/world/events/ServerInstanceEventCoordinator.h"
#include "mc/world/events/ServerInstanceEventListener.h"

namespace ll {

class ServerStartListener final : public ::ServerInstanceEventListener {
public:
    ::EventResult onServerThreadStarted(::ServerInstance& instance) override {
        prepareServerStart(instance);
        instance.mEventCoordinator->processEvent([this, &instance](::ServerInstanceEventListener& listener) {
            if (&listener == this) {
                auto& bus = event::EventBus::getInstance();
                bus.publish(event::ServerStartedEvent{instance});
                finishServerStart();
                bus.publish(event::ServerReadyEvent{instance});
            }
            return ::EventResult::KeepGoing;
        });
        return ::EventResult::KeepGoing;
    }
};

static ServerStartListener serverStartListener;

LL_AUTO_TYPE_INSTANCE_HOOK(
    ServerStartListenerHook,
    HookPriority::High,
    ::ServerInstance,
    &::ServerInstance::$constructor,
    void*,
    ::ServerInstanceArguments&& args
) {
    auto result = origin(std::move(args));
    mEventCoordinator->registerListener(&serverStartListener);
    return result;
}

} // namespace ll
