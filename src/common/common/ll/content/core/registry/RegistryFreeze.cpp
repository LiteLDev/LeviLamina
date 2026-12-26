#include "ll/content/core/registry/RegistryFreeze.h"

#include <memory>
#include <mutex>
#include <string_view>
#include <utility>
#include <vector>

#include "ll/api/event/EventBus.h"
#include "ll/api/event/server/ServerReadyEvent.h"
#include "ll/api/i18n/I18n.h"
#include "ll/api/mod/Mod.h"
#include "ll/api/mod/ModManagerRegistry.h"

#include "ll/content/core/ContentMod.h"
#include "ll/content/core/creative/CreativeCategories.h"
#include "ll/content/core/registry/ContentRegistries.h"
#include "ll/content/core/registry/RequiredMods.h"
#include "ll/content/registry/Registry.h"

namespace ll::content::core {

using namespace i18n_literals;

static std::vector<std::shared_ptr<mod::Mod>>& modsKeptInGame() {
    static std::vector<std::shared_ptr<mod::Mod>> instance;
    return instance;
}

static void reportModsNotEnabled() {
    for (auto const& mod : modsKeptInGame()) {
        if (mod->isEnabled()) {
            continue;
        }
        if (requiredModToken(mod->getName())) {
            mod->getLogger().warn(
                "{0} isn't enabled, but the content it registered stays in the game, and clients need {0} to join"_tr(
                    mod->getName()
                )
            );
        } else {
            mod->getLogger().warn(
                "{0} isn't enabled, but the content it registered stays in the game"_tr(mod->getName())
            );
        }
    }
}

void installRegistries() {
    forEachContentRegistry([]<Registrable R>() { Registries::declare<R>(); });
    CreativeCategories::getInstance().registerGameCategories();
    mod::ModManagerRegistry::getInstance().executeOnModUnload([](std::string_view mod) {
        Registries::removeEntriesOf(mod);
    });
    event::EventBus::getInstance().emplaceListener<event::ServerReadyEvent>([](event::ServerReadyEvent&) {
        reportModsNotEnabled();
    });
}

static void keepModsAndPublish(std::vector<std::shared_ptr<mod::Mod>> mods) {
    auto const registries = Registries::getAll();
    size_t     entries{};
    for (auto* registry : registries) {
        entries += registry->getEntries().size();
    }
    auto& manager = mod::ModManagerRegistry::getInstance();
    for (auto const& mod : mods) {
        manager.preventUnload(mod->getName(), "its content is registered in the game"_tr());
    }
    modsKeptInGame() = std::move(mods);
    publishRequiredMods();
    getLogger().info("Froze {0} content registries holding {1} entries"_tr(registries.size(), entries));
}

void freezeRegistries() {
    static std::once_flag once;
    std::call_once(once, [] {
        Registries::closeRegistration();
        CreativeCategories::getInstance().allocate();
        keepModsAndPublish(Registries::modsWithContent());
        Registries::publishFrozen();
    });
}

} // namespace ll::content::core
