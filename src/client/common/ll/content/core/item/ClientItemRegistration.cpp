#include <string>
#include <utility>
#include <vector>

#include "ll/api/base/Containers.h"
#include "ll/api/memory/Hook.h"
#include "ll/api/mod/Mod.h"

#include "ll/content/client/RequiredMods.h"
#include "ll/content/core/item/ItemRegistration.h"
#include "ll/content/item/Item.h"
#include "ll/content/registry/Registry.h"

#include "mc/network/packet/ItemData.h"
#include "mc/world/item/registry/ItemRegistry.h"
#include "mc/world/item/registry/ItemVersion.h"

namespace ll::content::core {

LL_AUTO_TYPE_INSTANCE_HOOK(
    ClientItemRegistryHook,
    memory::HookPriority::Normal,
    ::ItemRegistry,
    &::ItemRegistry::buildClientRegistryFromServer,
    void,
    ::std::vector<::ItemData> const& serverItemData,
    ::Experiments const&             experiments,
    ::BaseGameVersion const&         baseGameVersion,
    ::IEducationOptions const&       educationOptions
) {
    SmallDenseSet<std::string> announced;
    for (auto const& data : serverItemData) {
        if (data.mIsComponentBased && data.mItemVersion == ::ItemVersion::DataDriven) {
            announced.emplace(data.mName.getString());
        }
    }
    SmallDenseMap<mod::Mod const*, bool> sameContent;
    SmallDenseSet<std::string>           clientItems;
    for (auto const& holder : Registries::getHolders<::Item>()) {
        auto const& name = holder.getId().str();
        if (!announced.contains(name)) {
            continue;
        }
        auto const owner = holder.getEntry()->getOwner();
        if (!owner) {
            continue;
        }
        auto const [known, added] = sameContent.try_emplace(owner.get());
        if (added) {
            known->second = client::serverMatchesRequiredRegistrations(*owner);
        }
        if (known->second) {
            clientItems.insert(name);
        }
    }
    ItemPass pass{*this, true, std::move(clientItems)};
    origin(serverItemData, experiments, baseGameVersion, educationOptions);
    pass.bindItems();
}

} // namespace ll::content::core
