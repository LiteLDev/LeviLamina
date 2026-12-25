#include "ll/api/event/server/ServerStartedEvent.h"
#include "ll/api/event/Emitter.h"
#include "ll/api/event/EventRefObjSerializer.h"

#include "mc/deps/nbt/CompoundTag.h"

namespace ll::event::inline server {

void ServerStartedEvent::serialize(CompoundTag& nbt) const {
    Event::serialize(nbt);
    nbt["server"] = serializeRefObj(server());
}

ServerInstance& ServerStartedEvent::server() const { return mInstance; }

class ServerStartedEventEmitter : public Emitter<[](auto&&...) { return nullptr; }, ServerStartedEvent> {};

} // namespace ll::event::inline server
