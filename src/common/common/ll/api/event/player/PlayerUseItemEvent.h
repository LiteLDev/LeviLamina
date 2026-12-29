#pragma once

#include "ll/api/event/Cancellable.h"
#include "ll/api/event/player/PlayerClickEvent.h"

#include "mc/world/item/ItemStack.h"

namespace ll::event::inline player {

class LL_TYPE_EXPORT PlayerUseItemEvent final : public Cancellable<PlayerRightClickEvent> {
    ItemStack& mItem;

public:
    constexpr PlayerUseItemEvent(Player& player, ItemStack& item) : Cancellable(player), mItem(item) {}

    LLAPI void serialize(CompoundTag&) const override;

    LLNDAPI ItemStack& item() const;
};
} // namespace ll::event::inline player
