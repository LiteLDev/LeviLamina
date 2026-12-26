#include "ll/content/core/ContentMod.h"

#include "ll/api/i18n/I18n.h"
#include "ll/api/mod/RegisterHelper.h"
#include "ll/api/service/GamingStatus.h"

#include "ll/content/core/SideSubsystems.h"
#include "ll/content/core/creative/CreativeCategories.h"
#include "ll/content/core/data/DataCollections.h"
#include "ll/content/core/entity/InternalComponents.h"
#include "ll/content/core/registry/RegistryFreeze.h"
#include "ll/content/registry/RegistryEntry.h"

namespace ll::content::core {

ContentMod& ContentMod::getInstance() {
    static ContentMod instance;
    return instance;
}

ContentMod::ContentMod() : mSelf(*mod::NativeMod::current()) {}

io::Logger& getLogger() { return ContentMod::getInstance().getSelf().getLogger(); }

io::Logger& getLogger(RegistryEntry const& entry) {
    auto const owner = entry.getOwner();
    return owner ? owner->getLogger() : getLogger();
}

bool ContentMod::load() {
    if (auto loaded = i18n::getInstance().load(mSelf.getLangDir()); !loaded) {
        loaded.error().log(getLogger(), io::LogLevel::Warn);
    }
    installRegistries();
    installCreativeCategories();
    installDataCollections();
    installInternalComponents();
    installSideSubsystems();
    return true;
}

bool ContentMod::enable() {
    freezeRegistries();
    return true;
}

bool ContentMod::disable() {
    if (getGamingStatus() != GamingStatus::Running) {
        return true;
    }
    getLogger().warn(
        "LeviLamina Content can't be disabled while the game runs: the game keeps its hooks and the content of the "
        "mods that use it"_tr()
    );
    return false;
}

} // namespace ll::content::core

LL_REGISTER_MOD(ll::content::core::ContentMod, ll::content::core::ContentMod::getInstance());
