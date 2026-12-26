#include "ll/content/core/SideSubsystems.h"

#include "ll/api/event/EventBus.h"
#include "ll/api/event/server/ServerStartedEvent.h"

#include "ll/content/core/server/ServerModPacks.h"

namespace ll::content::core {

void installSideSubsystems() {
    event::EventBus::getInstance().emplaceListener<event::ServerStartedEvent>(
        [](event::ServerStartedEvent& event) { addServerModPacks(event.server()); },
        event::EventPriority::Highest
    );
}

} // namespace ll::content::core
