#pragma once

#include "ll/api/event/entity/ActorEvent.h"

#include "mc/world/actor/Mob.h"

namespace ll::event::inline entity {

class LL_TYPE_EXPORT MobEvent : public ActorEvent {
protected:
    constexpr explicit MobEvent(Mob& mob) : ActorEvent(mob) {}

public:
    LLAPI void serialize(CompoundTag&) const override;

    LLNDAPI Mob& self() const;
};
} // namespace ll::event::inline entity
