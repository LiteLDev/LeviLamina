#include "ll/api/event/player/PlayerDestroyBlockEvent.h"
#include "ll/api/event/Emitter.h"
#include "ll/api/memory/Hook.h"

#include "mc/deps/nbt/CompoundTag.h"
#include "mc/gameplayhandlers/BlockGameplayHandler.h"
#include "mc/world/actor/player/Player.h"
#include "mc/world/events/BlockEventListener.h"
#include "mc/world/events/EventCoordinatorPimpl.h"
#include "mc/world/events/MutableBlockGameplayEvent.h"
#include "mc/world/level/block/Block.h"

namespace ll::event::inline player {

void PlayerDestroyBlockEvent::serialize(CompoundTag& nbt) const {
    Cancellable::serialize(nbt);
    nbt["pos"] = ListTag{pos().x, pos().y, pos().z};
}

BlockPos const& PlayerDestroyBlockEvent::pos() const { return mPos; }

using BlockEventCoordinatorPimpl = EventCoordinatorPimpl<BlockEventListener>;

LL_TYPE_INSTANCE_HOOK(
    PlayerDestroyBlockEventHook,
    HookPriority::Normal,
    BlockEventCoordinatorPimpl,
    (&BlockEventCoordinatorPimpl::_processEvent<BlockGameplayHandler, MutableBlockGameplayEvent<CoordinatorResult>>),
    CoordinatorResult,
    BlockGameplayHandler*                         handler,
    MutableBlockGameplayEvent<CoordinatorResult>& event
) {
    auto const* data = event.visit([](auto const& alternative) -> BlockTryDestroyByPlayerEvent const* {
        if constexpr (
            std::is_same_v<std::remove_cvref_t<decltype(alternative.value())>, BlockTryDestroyByPlayerEvent>
        ) {
            return &alternative.value();
        } else {
            return nullptr;
        }
    });
    if (data == nullptr) {
        return origin(handler, event);
    }
    auto actor = data->mPlayer.tryUnwrap();
    if (!actor || actor->isClientSide() || actor->getEntityTypeId() != ActorType::Player) {
        return origin(handler, event);
    }
    PlayerDestroyBlockEvent published{static_cast<Player&>(actor.value()), data->mPos};
    EventBus::getInstance().publish(published);
    if (published.isCancelled()) {
        return CoordinatorResult::Cancel;
    }
    return origin(handler, event);
}

static std::unique_ptr<EmitterBase> emitterFactory();
class PlayerDestroyBlockEventEmitter : public Emitter<emitterFactory, PlayerDestroyBlockEvent> {
    memory::HookRegistrar<PlayerDestroyBlockEventHook> hook;
};

static std::unique_ptr<EmitterBase> emitterFactory() { return std::make_unique<PlayerDestroyBlockEventEmitter>(); }

} // namespace ll::event::inline player
