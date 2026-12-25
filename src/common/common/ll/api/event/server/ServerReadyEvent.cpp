#include "ll/api/event/server/ServerReadyEvent.h"
#include "ll/api/event/Emitter.h"
#include "ll/api/event/EventRefObjSerializer.h"

#include "mc/deps/nbt/CompoundTag.h"

namespace ll::event::inline server {

void ServerReadyEvent::serialize(CompoundTag& nbt) const {
    Event::serialize(nbt);
    nbt["server"] = serializeRefObj(server());
}

ServerInstance& ServerReadyEvent::server() const { return mInstance; }

class ServerReadyEventEmitter : public Emitter<[](auto&&...) { return nullptr; }, ServerReadyEvent> {};

} // namespace ll::event::inline server
