#include "mc/world/actor/Mob.h"
#include "mc/deps/ecs/gamerefs_entity/GameRefsEntity.h"
#include "mc/deps/shared_types/legacy/EquipmentSlot.h"
#include "mc/deps/shared_types/legacy/actor/ArmorSlot.h"
#include "mc/world/SimpleContainer.h"
#include "mc/world/item/ItemStack.h"
#include "provider/ActorEquipment.h"

void Mob::refreshInventory() {
    sendInventory(true);
    sendArmor(std::bitset<5>{"11111"});
}

Mob* Mob::tryGetFromEntity(::EntityContext& entity, bool includeRemoved) {
    auto mob = static_cast<Mob*>(Actor::tryGetFromEntity(entity, includeRemoved));
    if (mob->getEntityTypeId() == ActorType::Mob || mob->hasCategory(ActorCategory::Mob)) {
        return mob;
    }
    return nullptr;
}

#if !defined(LL_PLAT_A)
ItemStack const& Mob::getItemSlot(::SharedTypes::Legacy::EquipmentSlot slot) const {
    using SharedTypes::Legacy::ArmorSlot;
    using SharedTypes::Legacy::EquipmentSlot;
    if (static_cast<uint>(slot) > static_cast<uint>(EquipmentSlot::Offhand)) {
        // ArmorSlot = EquipmentSlot - 2
        auto newSlot = static_cast<ArmorSlot>(static_cast<int>(slot) - 2);
        if (static_cast<uint>(newSlot) > static_cast<uint>(ArmorSlot::Body)) {
            return ItemStack::EMPTY_ITEM();
        } else {
            return getArmor(newSlot);
        }
    } else {
        return ActorEquipment::getHandContainer(getEntityContext()).getItem(static_cast<int>(slot));
    }
}
#endif
