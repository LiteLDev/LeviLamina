#include "ll/content/entity/InternalComponent.h"

#include <algorithm>
#include <cstddef>
#include <functional>
#include <string>
#include <string_view>
#include <utility>
#include <vector>

#include "ll/api/base/Containers.h"
#include "ll/api/base/ScopedValue.h"
#include "ll/api/event/EventBus.h"
#include "ll/api/event/server/ServerStartedEvent.h"
#include "ll/api/event/world/ServerLevelTickEvent.h"
#include "ll/api/i18n/I18n.h"
#include "ll/api/memory/Hook.h"
#include "ll/api/utils/StringUtils.h"

#include "ll/content/core/ContentMod.h"
#include "ll/content/core/entity/InternalComponents.h"
#include "ll/content/core/registry/GameNames.h"
#include "ll/content/core/registry/RegistryFreeze.h"
#include "ll/content/registry/Registry.h"
#include "ll/content/registry/RegistryEntry.h"

#include "mc/dataloadhelper/DataLoadHelperType.h"
#include "mc/dataloadhelper/DefaultDataLoadHelper.h"
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/ecs/gamerefs_entity/EntityRegistry.h"
#include "mc/deps/nbt/CompoundTag.h"
#include "mc/deps/nbt/ListTag.h"
#include "mc/deps/nbt/StringTag.h"
#include "mc/deps/vanilla_components/ActorComponent.h"
#include "mc/server/ServerInstance.h"
#include "mc/world/Minecraft.h"
#include "mc/world/actor/Actor.h"
#include "mc/world/actor/InternalComponentRegistry.h"
#include "mc/world/level/Level.h"

namespace ll::content {

using namespace i18n_literals;

namespace core {

class InternalComponents {
public:
    struct Component {
        RegistryEntry const*       entry;
        std::string                name;
        ::entt::id_type            type;
        InternalComponent::Storage storage;
        InternalComponent::Save    save;
        InternalComponent::Load    load;
        InternalComponent::Copies  copies;
    };

    [[nodiscard]] static std::vector<Component> const& registered();
};

} // namespace core

static constexpr std::string_view InternalComponentsKey = "internalComponents";
static constexpr std::string_view CopiesDropKey         = "levilamina:copies_drop";
static constexpr std::string_view KeptComponentsKey     = "levilamina:kept_components";

using RegisteredComponent = core::InternalComponents::Component;
using GameRegistry        = ::entt::basic_registry<::EntityId>;

struct KeptInternalComponent {
    std::string                name;
    CompoundTagVariant         data;
    RegisteredComponent const* component;
    bool                       copiesDrop;
};

struct KeptInternalComponents {
    std::vector<KeptInternalComponent> components;
};

struct ComponentLoad {
    ::DataLoadHelper&                  dataLoadHelper;
    std::vector<KeptInternalComponent> kept;
};

static thread_local ComponentLoad* currentLoad = nullptr;

static ::CompoundTag const* savedComponents(::CompoundTag const& tag) {
    auto const found = tag.mTags.find(InternalComponentsKey);
    return found != tag.mTags.end() && found->second.hold(::Tag::Compound) ? &found->second.get<::CompoundTag>()
                                                                           : nullptr;
}

static ::CompoundTag& componentsToSave(::CompoundTag& tag) {
    auto& components = tag[InternalComponentsKey];
    if (!components.is_object()) {
        components = CompoundTagVariant{::CompoundTag{}};
    }
    return components.get<::CompoundTag>();
}

static bool lists(CompoundTagVariant const& listed, std::string_view name) {
    return listed.is_array() && std::ranges::any_of(listed.get<::ListTag>(), [&](UniqueTagPtr const& entry) {
               return entry.hold<::StringTag>() && std::string_view{entry.get<::StringTag>()} == name;
           });
}

static bool listsCopiesDrop(::CompoundTag const& components, std::string_view name) {
    auto const found = components.mTags.find(CopiesDropKey);
    return found != components.mTags.end() && lists(found->second, name);
}

static void writeSaved(::CompoundTag& tag, std::string const& name, CompoundTagVariant data, bool copiesDrop) {
    auto& components = componentsToSave(tag);
    components.mTags.insert_or_assign(name, std::move(data));
    if (!copiesDrop) {
        return;
    }
    auto& listed = components[CopiesDropKey];
    if (!listed.is_array()) {
        listed = ::ListTag{};
    }
    if (!lists(listed, name)) {
        listed.push_back(name);
    }
}

static void reportUnsaved(RegisteredComponent const& component, Error const& error) {
    static ConcurrentDenseSet<RegisteredComponent const*> reported;
    if (reported.insert(&component).second) {
        makeI18nStringError<"{0} of an entity can't be saved: {1}">(component.name, error.message())
            .error()
            .log(core::getLogger(*component.entry));
    }
}

static void reportUnread(RegisteredComponent const& component, Error const& error) {
    static ConcurrentDenseSet<RegisteredComponent const*> reported;
    if (reported.insert(&component).second) {
        makeI18nStringError<"{0} of an entity doesn't read back, so the entity keeps the saved value: {1}">(
            component.name,
            error.message()
        )
            .error()
            .log(core::getLogger(*component.entry));
    }
}

static bool attached(GameRegistry const& registry, ::EntityId entity, RegisteredComponent const& component) {
    auto const* const pool = registry.storage(component.type);
    return pool != nullptr && pool->contains(entity);
}

static void saveComponent(RegisteredComponent const& component, ::Actor const& owner, ::CompoundTag& tag) {
    auto const&       entity = owner.getEntityContext();
    auto const* const pool   = entity.getRegistry().storage(component.type);
    if (pool == nullptr || !pool->contains(entity.mEntity)) {
        return;
    }
    if (auto data = component.save(*pool, entity.mEntity)) {
        writeSaved(tag, component.name, *std::move(data), component.copies == InternalComponent::Copies::Drop);
    } else {
        reportUnsaved(component, data.error());
    }
}

static void saveKept(::Actor const& owner, ::CompoundTag& tag) {
    auto const& entity = owner.getEntityContext();
    auto const  kept   = entity.tryGetComponent<KeptInternalComponents>();
    if (!kept) {
        return;
    }
    for (auto const& value : kept->components) {
        if (value.component == nullptr || !attached(entity.getRegistry(), entity.mEntity, *value.component)) {
            writeSaved(tag, value.name, value.data, value.copiesDrop);
        }
    }
}

static void keep(::EntityContext& entity, std::vector<KeptInternalComponent> kept) {
    if (!kept.empty()) {
        entity.getOrAddComponent<KeptInternalComponents>().components = std::move(kept);
    } else if (entity.hasComponent<KeptInternalComponents>()) {
        entity.removeComponent<KeptInternalComponents>();
    }
}

static void replaceKept(::EntityContext& entity, std::string_view name, std::vector<KeptInternalComponent> kept) {
    if (auto const previous = entity.tryGetComponent<KeptInternalComponents>()) {
        for (auto& value : previous->components) {
            if (value.name != name) {
                kept.push_back(std::move(value));
            }
        }
    }
    keep(entity, std::move(kept));
}

static ::DataLoadHelper& loadHelperMissing(RegisteredComponent const& component) {
    [[maybe_unused]] static bool const reported = [&] {
        core::getLogger().error(
            "Internal components load without the game's load helper, starting with {0}: loads with a new id keep the "
            "ids and positions they saved and the components registered with Copies::Drop"_tr(component.name)
        );
        return true;
    }();
    static ::DefaultDataLoadHelper unchanged;
    return unchanged;
}

static void loadSaved(
    RegisteredComponent const& component,
    ::EntityContext&           entity,
    CompoundTagVariant const&  saved,
    ComponentLoad&             load
) {
    auto const drop = component.copies == InternalComponent::Copies::Drop;
    if (drop && load.dataLoadHelper.getType() != ::DataLoadHelperType::Default) {
        return;
    }
    if (auto loaded = component.load(entity, saved, load.dataLoadHelper); !loaded) {
        reportUnread(component, loaded.error());
        load.kept.push_back({component.name, saved, &component, drop});
    }
}

static void loadComponent(RegisteredComponent const& component, ::Actor& owner, ::CompoundTag const& tag) {
    auto const* const components = savedComponents(tag);
    if (components == nullptr) {
        return;
    }
    auto const saved = components->mTags.find(component.name);
    if (saved == components->mTags.end()) {
        return;
    }
    auto& entity = owner.getEntityContext();
    if (currentLoad != nullptr) {
        loadSaved(component, entity, saved->second, *currentLoad);
        return;
    }
    ComponentLoad alone{loadHelperMissing(component), {}};
    loadSaved(component, entity, saved->second, alone);
    replaceKept(entity, component.name, std::move(alone.kept));
}

static bool gameRegisters(::InternalComponentRegistry const& registry, std::string const& name) {
    return core::findNamed(registry.mRegistry, ::HashedString::computeHash(name), name) != nullptr;
}

static void
keepUnregistered(::InternalComponentRegistry const& registry, ::CompoundTag const& tag, ComponentLoad& load) {
    auto const* const components = savedComponents(tag);
    if (components == nullptr) {
        return;
    }
    auto const copy = load.dataLoadHelper.getType() != ::DataLoadHelperType::Default;
    for (auto const& [name, data] : *components) {
        if (name == CopiesDropKey || !name.contains(':') || gameRegisters(registry, name)) {
            continue;
        }
        auto const copiesDrop = listsCopiesDrop(*components, name);
        if (copiesDrop && copy) {
            continue;
        }
        load.kept.push_back({name, data, nullptr, copiesDrop});
    }
}

static void forgetSuperseded(GameRegistry& registry) {
    auto const& game = std::as_const(registry);
    if (auto const* const pool = game.storage<KeptInternalComponents>(); pool == nullptr || pool->empty()) {
        return;
    }
    auto const* const live      = game.storage<::ActorComponent>();
    auto&             storage   = registry.storage<KeptInternalComponents>();
    std::size_t       remaining = 0;
    for (auto [entity, kept] : ::entt::basic_view{storage}.each()) {
        if (live != nullptr && live->contains(entity)) {
            std::erase_if(kept.components, [&](KeptInternalComponent const& value) {
                return value.component != nullptr && attached(game, entity, *value.component);
            });
            if (kept.components.empty()) {
                storage.erase(entity);
                continue;
            }
        }
        ++remaining;
    }
    if (remaining == 0) {
        storage.compact();
    }
}

static void createStorages(GameRegistry& registry) {
    static_cast<void>(registry.storage<KeptInternalComponents>());
    for (auto const& component : core::InternalComponents::registered()) {
        static_cast<void>(component.storage(registry));
    }
}

template <class Matches>
static bool discardPreservedDataIf(::EntityContext& entity, Matches const& matches) {
    auto const kept = entity.tryGetComponent<KeptInternalComponents>();
    if (!kept) {
        return false;
    }
    auto const discarded =
        std::erase_if(kept->components, [&](KeptInternalComponent const& value) { return matches(value.name); });
    if (kept->components.empty()) {
        entity.removeComponent<KeptInternalComponents>();
    }
    return discarded > 0;
}

bool InternalComponent::discardPreservedData(::EntityContext& entity, Identifier const& id) {
    return discardPreservedDataIf(entity, [&](std::string_view name) { return name == id.str(); });
}

bool InternalComponent::discardPreservedDataByNamespace(::EntityContext& entity, std::string_view nameSpace) {
    return discardPreservedDataIf(entity, [&](std::string_view name) {
        return name.size() > nameSpace.size() && name[nameSpace.size()] == ':'
            && std::ranges::equal(
                   name.substr(0, nameSpace.size()),
                   nameSpace,
                   std::equal_to<unsigned char>{},
                   {},
                   string_utils::toLowerAscii
            );
    });
}

static ::InternalComponentRegistry::ComponentInfo infoOf(RegisteredComponent const& component) {
    ::InternalComponentRegistry::ComponentInfo info;
    info.mCreateAndLoadComponentFunc = [&component](::Actor& owner, ::CompoundTag const& tag) {
        loadComponent(component, owner, tag);
    };
    info.mSaveComponentFunc = [&component](::Actor const& owner, ::CompoundTag& tag) {
        saveComponent(component, owner, tag);
    };
    return info;
}

static ::InternalComponentRegistry::ComponentInfo keptInfo() {
    ::InternalComponentRegistry::ComponentInfo info;
    info.mSaveComponentFunc = &saveKept;
    return info;
}

LL_AUTO_TYPE_INSTANCE_HOOK(
    InternalComponentLoadHook,
    memory::HookPriority::Normal,
    ::InternalComponentRegistry,
    &::InternalComponentRegistry::initializeComponents,
    void,
    ::Actor&             owner,
    ::CompoundTag const& tag,
    ::DataLoadHelper&    dataLoadHelper
) {
    ComponentLoad load{dataLoadHelper, {}};
    {
        ScopedValue const loading{currentLoad, &load};
        origin(owner, tag, dataLoadHelper);
    }
    keepUnregistered(*this, tag, load);
    keep(owner.getEntityContext(), std::move(load.kept));
}

LL_AUTO_TYPE_INSTANCE_HOOK(
    InternalComponentRegistryHook,
    memory::HookPriority::Normal,
    ::InternalComponentRegistry,
    &::InternalComponentRegistry::$registerComponents,
    void
) {
    origin();
    for (auto const& component : core::InternalComponents::registered()) {
        (mRegistry)[::HashedString{component.name}] = infoOf(component);
    }
    (mRegistry)[::HashedString{KeptComponentsKey}] = keptInfo();
}

namespace core {

std::vector<InternalComponents::Component> const& InternalComponents::registered() {
    static std::vector<Component> const components = [] {
        freezeRegistries();
        std::vector<Component>                               unique;
        SmallDenseMap<::entt::id_type, RegistryEntry const*> types;
        for (auto const& holder : Registries::getHolders<InternalComponent>()) {
            auto const& definition    = holder.getDefinition();
            auto const [first, added] = types.try_emplace(definition.mType, holder.getEntry());
            if (!added) {
                getLogger(*holder.getEntry())
                    .error(
                        "{0} isn't saved: its component type has the same name as {1}'s, so the two share one pool on "
                        "every entity; give each component a type of its own"_tr(
                            holder.getId().str(),
                            first->second->getId().str()
                        )
                    );
                continue;
            }
            unique.push_back(
                {holder.getEntry(),
                 holder.getId().str(),
                 definition.mType,
                 definition.mStorage,
                 definition.mSave,
                 definition.mLoad,
                 definition.mCopies}
            );
        }
        return unique;
    }();
    return components;
}

void installInternalComponents() {
    auto& bus = event::EventBus::getInstance();
    bus.emplaceListener<event::ServerStartedEvent>([](event::ServerStartedEvent& event) {
        if (auto const registry = event.server().mMinecraft->getLevel()->getEntityRegistry()) {
            createStorages(registry->mRegistry);
        }
    });
    bus.emplaceListener<event::ServerLevelTickEvent>([](event::ServerLevelTickEvent& event) {
        if (InternalComponents::registered().empty()) {
            return;
        }
        if (auto const registry = event.level().getEntityRegistry()) {
            forgetSuperseded(registry->mRegistry);
        }
    });
}

} // namespace core

} // namespace ll::content
