#include "ll/content/core/creative/ClientCreativeCategories.h"

#include <memory>
#include <string>
#include <utility>
#include <vector>

#include "ll/api/event/EventBus.h"
#include "ll/api/event/client/ClientExitLevelEvent.h"
#include "ll/api/event/client/ClientStartJoinLevelEvent.h"
#include "ll/api/memory/Hook.h"
#include "ll/api/network/packet/Packet.h"

#include "ll/content/core/creative/CategoryImport.h"
#include "ll/content/core/creative/CategoryStrip.h"
#include "ll/content/core/creative/CreativeCategories.h"

#include "mc/client/game/ClientInstance.h"
#include "mc/client/game/IClientInstance.h"
#include "mc/client/gui/screens/controllers/CraftingScreenController.h"
#include "mc/client/gui/screens/models/ClientInstanceScreenModel.h"
#include "mc/client/network/ClientNetworkHandler.h"
#include "mc/client/network/LegacyClientNetworkHandler.h"
#include "mc/client/player/LocalPlayer.h"
#include "mc/entity/components/UnlockedRecipesClientComponent.h"
#include "mc/network/NetworkIdentifier.h"
#include "mc/network/connection/DisconnectFailReason.h"
#include "mc/network/connection/DisconnectionStage.h"
#include "mc/network/packet/CreativeContentPacket.h"
#include "mc/world/actor/player/Player.h"
#include "mc/world/containers/managers/models/CraftingContainerManagerModel.h"
#include "mc/world/item/crafting/Recipes.h"
#include "mc/world/item/registry/CreativeItemRegistry.h"
#include "mc/world/item/registry/ItemRegistryRef.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/Level.h"

namespace ll::content::core {

class CreativeCategoriesHandler final
: public network::PacketHandlerBase<CreativeCategoriesHandler, CreativeCategoriesPacket> {
public:
    void handlePacket(
        ::NetworkIdentifier const&,
        ::NetEventCallback&,
        network::PacketSide,
        CreativeCategoriesPacket const& packet
    ) const {
        CreativeCategories::getInstance().receive(packet.payload);
    }
};

LL_AUTO_TYPE_INSTANCE_HOOK(
    CreativeScreenHook,
    memory::HookPriority::Normal,
    ::CraftingScreenController,
    &::CraftingScreenController::$constructor,
    void*,
    ::std::shared_ptr<::ClientInstanceScreenModel> model,
    ::Player&                                      player,
    ::BlockPos const&                              pos,
    ::ActorUniqueID                                uniqueId,
    ::CraftingType                                 craftingType
) {
    auto* self = origin(std::move(model), player, pos, uniqueId, craftingType);
    CategoryStrip::attach(*this);
    return self;
}

LL_AUTO_TYPE_INSTANCE_HOOK(
    CreativePopulationHook,
    memory::HookPriority::Normal,
    ::CraftingContainerManagerModel,
    &::CraftingContainerManagerModel::$tick,
    bool
) {
    auto const populated = origin();
    CategoryStrip::notifyTicked(*this, populated);
    return populated;
}

LL_AUTO_TYPE_INSTANCE_HOOK(
    CategoryCycleHook,
    memory::HookPriority::Normal,
    ::CraftingScreenController,
    &::CraftingScreenController::_findNextLeftSideInventoryTab,
    int,
    int dir
) {
    if (auto strip = CategoryStrip::find(*this); strip && strip->isActive()) {
        if (auto next = strip->findNextSelection(dir)) {
            return *next;
        }
    }
    return origin(dir);
}

LL_AUTO_TYPE_INSTANCE_HOOK(
    RecipeUnlockCategoryHook,
    memory::HookPriority::Normal,
    ::UnlockedRecipesClientComponent,
    &::UnlockedRecipesClientComponent::addUnlockedRecipes,
    void,
    ::Recipes const&                    recipes,
    ::std::vector<::std::string> const& unlockedRecipeIds,
    bool                                newlyUnlocked
) {
    {
        CommandOnlyModResults const commandOnly{recipes, unlockedRecipeIds};
        origin(recipes, unlockedRecipeIds, newlyUnlocked);
    }
    CategoryStrip::notifyRecipesUnlocked();
}

LL_AUTO_TYPE_INSTANCE_HOOK(
    CreativeContentHook,
    memory::HookPriority::Normal,
    ::LegacyClientNetworkHandler,
    &::LegacyClientNetworkHandler::$handle,
    void,
    ::NetworkIdentifier const&     source,
    ::CreativeContentPacket const& packet
) {
    origin(source, packet);
    CategoryStrip::forgetCatalog();
    auto* const player     = mClient.getLocalPlayer();
    auto const  categories = CreativeCategories::getInstance().getReceived();
    if (player == nullptr || categories == nullptr || categories->empty()) {
        return;
    }
    auto const registry = player->getLevel().getItemRegistry().getCreativeItemRegistry();
    if (!registry) {
        return;
    }
    if (mClient.isPrimaryClient()) {
        restoreModCategories(*registry, *categories);
    }
    listInSearch(*player, *registry);
    CategoryStrip::refreshAll();
}

LL_AUTO_TYPE_INSTANCE_HOOK(
    CreativeCategoriesDisconnectHook,
    memory::HookPriority::Normal,
    ::ClientNetworkHandler,
    &::ClientNetworkHandler::$onDisconnect,
    void,
    ::NetworkIdentifier const&               source,
    ::Connection::DisconnectFailReason const reason,
    ::Connection::DisconnectionStage const   stage,
    std::string const&                       messageFromServer,
    std::string const&                       messageBodyOverride,
    bool                                     skipMessage,
    std::string const&                       telemetryOverride
) {
    origin(source, reason, stage, messageFromServer, messageBodyOverride, skipMessage, telemetryOverride);
    if (mClient.isPrimaryClient()) {
        CreativeCategories::getInstance().resetClient();
    }
}

void installClientCreativeCategories() {
    auto& bus = event::EventBus::getInstance();
    bus.emplaceListener<event::ClientStartJoinLevelEvent>([](event::ClientStartJoinLevelEvent& event) {
        if (event.self().isPrimaryClient()) {
            CreativeCategories::getInstance().resetClient();
        }
    });
    bus.emplaceListener<event::ClientExitLevelEvent>([](event::ClientExitLevelEvent& event) {
        CategoryStrip::forgetPosition(event.self().getClientSubId());
        if (event.self().isPrimaryClient()) {
            CategoryStrip::forgetCatalog();
            CreativeCategories::getInstance().resetClient();
        }
    });
}

} // namespace ll::content::core
