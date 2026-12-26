#include "ll/content/registry/Registry.h"

#include <algorithm>
#include <array>
#include <atomic>
#include <cstddef>
#include <memory>
#include <mutex>
#include <optional>
#include <string>
#include <string_view>
#include <utility>
#include <vector>

#include "fmt/format.h"
#include "fmt/ranges.h"

#include "ll/api/base/Containers.h"
#include "ll/api/i18n/I18n.h"
#include "ll/api/io/Logger.h"
#include "ll/api/mod/NativeMod.h"

#include "ll/content/core/ContentMod.h"
#include "ll/content/core/Immortal.h"
#include "ll/content/registry/Ref.h"

namespace ll::content {

using namespace i18n_literals;

using RegistryShape = std::array<std::string, 7>;

struct Registry::Impl {
    std::string                                               name;
    RegistrySide                                              side;
    std::string                                               gameRegistry;
    RegistryShape                                             shape;
    std::string                                               key;
    std::weak_ptr<mod::Mod>                                   declarer;
    std::string                                               declarerMod;
    std::string                                               declarerName;
    Registry const*                                           declared{};
    bool                                                      reserved{};
    std::vector<RegistryEntry*>                               order;
    SmallDenseMap<Identifier, std::unique_ptr<RegistryEntry>> entries;
    std::vector<std::unique_ptr<RegistryEntry>>               rejected;
};

struct RegistryStore {
    std::mutex                                             mutex;
    bool                                                   closed{};
    std::vector<Registry*>                                 order;
    SmallStringMap<std::unique_ptr<Registry>>              registries;
    SmallStringMap<std::shared_ptr<detail::StaticHolders>> staticHolders;
};

static RegistryStore& store() {
    static core::Immortal<RegistryStore> instance;
    return *instance;
}

detail::ForwardHolder::ForwardHolder(EntryHandle const& holder) noexcept {
    auto const module = sys_utils::getModuleHandle(const_cast<EntryHandle*>(&holder));
    auto const owner  = module ? mod::NativeMod::getByHandle(module) : nullptr;
    if (!owner) {
        return;
    }
    auto&           registries = store();
    std::lock_guard lock{registries.mutex};
    auto&           source = registries.staticHolders[owner->getName()];
    if (!source || source->owner.expired()) {
        source = std::make_shared<StaticHolders>(owner);
    }
    mSource = source;
    mHolder = &holder;
}

static std::string withoutSpaces(std::string_view text) {
    std::string result{text};
    std::erase(result, ' ');
    return result;
}

static std::string_view sideName(RegistrySide side) noexcept {
    return side == RegistrySide::Server ? "Server" : side == RegistrySide::Client ? "Client" : "Both";
}

static RegistryShape shapeOf(
    std::string_view            definition,
    std::size_t                 definitionSize,
    std::size_t                 definitionAlignment,
    std::string_view            object,
    RegistrySide                side,
    std::optional<BindingScope> scope,
    std::string_view            gameRegistry
) {
    return {
        fmt::format("Definition = {}", definition),
        fmt::format("sizeof(Definition) = {}", definitionSize),
        fmt::format("alignof(Definition) = {}", definitionAlignment),
        fmt::format("Object = {}", object),
        fmt::format("Side = {}", sideName(side)),
        scope ? fmt::format("Scope = {}", *scope == BindingScope::Shared ? "Shared" : "PerSide") : "no Scope",
        gameRegistry.empty() ? "no GameRegistry" : fmt::format("GameRegistry = {}", gameRegistry),
    };
}

static std::string shapeKey(RegistryShape const& shape) {
    return withoutSpaces(fmt::format("{}", fmt::join(shape, "|")));
}

static std::string differingParts(RegistryShape const& shape, RegistryShape const& other) {
    std::vector<std::string_view> parts;
    for (std::size_t i = 0; i < shape.size(); ++i) {
        if (withoutSpaces(shape[i]) != withoutSpaces(other[i])) {
            parts.push_back(shape[i]);
        }
    }
    return fmt::format("{}", fmt::join(parts, ", "));
}

static std::string_view namespaceOf(std::string_view name) noexcept { return name.substr(0, name.find(':')); }

static std::string nameOf(std::shared_ptr<mod::Mod> const& mod, sys_utils::HandleT module) {
    return mod ? mod->getName() : sys_utils::getModuleFileName(module);
}

static io::Logger& loggerOf(std::shared_ptr<mod::Mod> const& mod) { return mod ? mod->getLogger() : core::getLogger(); }

Registry::Registry(std::string_view name, RegistrySide side) : mImpl(std::make_unique<Impl>(std::string{name}, side)) {}

Registry::~Registry() = default;

std::string_view Registry::getName() const noexcept { return mImpl->name; }

RegistrySide Registry::getSide() const noexcept { return mImpl->side; }

RegistryEntry* Registry::find(Identifier const& id) const {
    auto found = mImpl->entries.find(id);
    return found != mImpl->entries.end() ? found->second.get() : nullptr;
}

std::span<RegistryEntry* const> Registry::getEntries() const noexcept { return mImpl->order; }

Expected<> Registry::add(std::unique_ptr<RegistryEntry>& entry) {
    auto&           impl       = *mImpl;
    auto&           registries = store();
    std::lock_guard lock{registries.mutex};
    if (registries.closed) {
        return makeI18nStringError<"the registry is frozen, content registers while mods load">();
    }
    if (auto const* declared = impl.declared) {
        return makeI18nStringError<
            "the registry is already declared with {0}, but here with {1}, so this declaration takes no entries">(
            differingParts(declared->mImpl->shape, impl.shape),
            differingParts(impl.shape, declared->mImpl->shape)
        );
    }
    if (impl.reserved) {
        return makeI18nStringError<
            "registries in the {0} namespace are LeviLamina Content's, so this declaration takes no entries">(
            namespaceOf(impl.name)
        );
    }
    auto const& id    = entry->getId();
    auto const  owner = entry->getOwner();
    if (!owner) {
        return makeI18nStringError<"no mod owns it">();
    }
    if (auto const nameSpace = id.getNamespace();
        Identifier::isReservedNamespace(nameSpace) && owner.get() != &core::ContentMod::getInstance().getSelf()) {
        return makeI18nStringError<"the {0} namespace belongs to the game and LeviLamina Content">(nameSpace);
    }
    if (!impl.gameRegistry.empty() && !detail::isGameNamePath(id.getPath())) {
        return makeI18nStringError<
            "the path {0} has a /, is only digits or starts with tile., so the game would read the name as another "
            "one: commands end a name at /, and item names read a path of only digits as a data value and drop a "
            "tile. prefix">(id.getPath());
    }
    if (auto taken = impl.entries.find(id); taken != impl.entries.end()) {
        auto const takenBy = taken->second->getOwner();
        return makeI18nStringError<"it is already registered by {0}">(takenBy ? takenBy->getName() : std::string{});
    }
    if (!impl.gameRegistry.empty()) {
        for (auto const* other : registries.order) {
            if (other == this || other->mImpl->gameRegistry != impl.gameRegistry) {
                continue;
            }
            if (auto const* taken = other->find(id)) {
                auto const takenBy = taken->getOwner();
                return makeI18nStringError<"it is already registered in {0} by {1}">(
                    other->getName(),
                    takenBy ? takenBy->getName() : std::string{}
                );
            }
        }
    }
    entry->markRegistered();
    impl.order.push_back(entry.get());
    impl.entries.emplace(id, std::move(entry));
    return {};
}

RegistryEntry& Registry::keepRejected(std::unique_ptr<RegistryEntry> entry) {
    std::lock_guard lock{store().mutex};
    return *mImpl->rejected.emplace_back(std::move(entry));
}

Registry& Registries::obtain(Declaration const& declaration, sys_utils::HandleT module) {
    auto& registries = store();
    auto  shape      = shapeOf(
        declaration.definition,
        declaration.definitionSize,
        declaration.definitionAlignment,
        declaration.object,
        declaration.side,
        declaration.scope,
        declaration.gameRegistry
    );
    auto const key      = shapeKey(shape);
    auto const apartKey = fmt::format("{}#{}", declaration.name, key);
    auto const existing = [&]() -> Registry* {
        if (auto found = registries.registries.find(declaration.name);
            found != registries.registries.end() && found->second->mImpl->key == key) {
            return found->second.get();
        }
        auto apart = registries.registries.find(apartKey);
        return apart != registries.registries.end() ? apart->second.get() : nullptr;
    };
    {
        std::lock_guard lock{registries.mutex};
        if (auto* found = existing()) {
            return *found;
        }
    }
    std::shared_ptr<mod::Mod> const declarer     = mod::NativeMod::current(module);
    auto const                      declarerName = nameOf(declarer, module);
    std::unique_lock                lock{registries.mutex};
    if (auto* found = existing()) {
        return *found;
    }
    auto const      taken    = registries.registries.find(declaration.name);
    Registry const* declared = taken != registries.registries.end() ? taken->second.get() : nullptr;
    auto const      reserved = declared == nullptr && module != sys_utils::getCurrentModuleHandle()
                            && Identifier::isReservedNamespace(namespaceOf(declaration.name));
    auto& slot = registries.registries[declared != nullptr || reserved ? apartKey : std::string{declaration.name}];
    slot       = std::unique_ptr<Registry>{
        new Registry{declaration.name, declaration.side}
    };
    auto& impl        = *slot->mImpl;
    impl.gameRegistry = declaration.gameRegistry;
    impl.shape        = std::move(shape);
    impl.key          = key;
    impl.declarer     = declarer;
    impl.declarerMod  = declarer ? declarer->getName() : std::string{};
    impl.declarerName = declarerName;
    impl.declared     = declared;
    impl.reserved     = reserved;
    if (declared == nullptr && !reserved) {
        registries.order.push_back(slot.get());
        return *slot;
    }
    Registry& created = *slot;
    if (reserved) {
        lock.unlock();
        loggerOf(declarer).error(
            "The registry {0} is in the {1} namespace, which belongs to the game and LeviLamina Content, so the declaration of {2} takes no entries"_tr(
                declaration.name,
                namespaceOf(declaration.name),
                declarerName
            )
        );
        return created;
    }
    auto const first     = declared->mImpl->declarer.lock();
    auto const firstName = declared->mImpl->declarerName;
    auto const report =
        "The registry {0} is declared by {1} with {2}, and by {3} with {4}, so the declaration of {3} takes no entries"_tr(
            declaration.name,
            firstName,
            differingParts(declared->mImpl->shape, impl.shape),
            declarerName,
            differingParts(impl.shape, declared->mImpl->shape)
        );
    lock.unlock();
    auto& firstLogger = loggerOf(first);
    firstLogger.error(report);
    if (auto& logger = loggerOf(declarer); &logger != &firstLogger) {
        logger.error(report);
    }
    return created;
}

std::vector<Registry*> Registries::getAll() {
    auto&           registries = store();
    std::lock_guard lock{registries.mutex};
    return registries.order;
}

static std::atomic<bool> frozen;

bool Registries::isFrozen() noexcept { return frozen.load(std::memory_order_acquire); }

void Registries::publishFrozen() noexcept { frozen.store(true, std::memory_order_release); }

void Registries::closeRegistration() {
    std::vector<std::pair<std::string_view, std::string>> released;
    {
        auto&           registries = store();
        std::lock_guard lock{registries.mutex};
        for (auto const* registry : registries.order) {
            auto& impl = *registry->mImpl;
            for (auto const& entry : impl.rejected) {
                if (entry->isOrphaned()) {
                    entry->markUnregistered();
                }
            }
            std::erase_if(impl.order, [&](RegistryEntry* entry) {
                if (!entry->isOrphaned()) {
                    return false;
                }
                released.emplace_back(impl.name, entry->getId().str());
                entry->markUnregistered();
                if (auto kept = impl.entries.find(entry->getId()); kept != impl.entries.end()) {
                    static_cast<void>(kept->second.release());
                    impl.entries.erase(kept);
                }
                return true;
            });
        }
        registries.closed = true;
    }
    for (auto const& [registry, id] : released) {
        core::getLogger().warn(
            "{0} leaves the registry {1}, as the mod that owns it or whose code added it is gone"_tr(id, registry)
        );
    }
}

static bool declaredBy(std::string_view declarerMod, std::shared_ptr<mod::Mod> const& caller) {
    return caller ? caller->getName() == declarerMod : declarerMod.empty();
}

void Registries::bindObject(
    Registry const&    registry,
    BoundEntry         bound,
    BoundSides         sides,
    void*              object,
    sys_utils::HandleT module
) noexcept {
    if (bound.entry == nullptr || !bound.entry->isRegistered()) {
        return;
    }
    auto const  caller = mod::NativeMod::current(module);
    auto const& impl   = *registry.mImpl;
    if (!declaredBy(impl.declarerMod, caller)) {
        loggerOf(caller).error(
            "{0} gets no object, as only {1}, which declares the registry {2}, binds objects to its entries"_tr(
                bound.entry->getId().str(),
                impl.declarerName,
                impl.name
            )
        );
        return;
    }
    if (!bound.exactly) {
        loggerOf(caller).error(
            "{0} isn't registered as {1}, so it gets no object of that type"_tr(bound.entry->getId().str(), bound.type)
        );
        return;
    }
    for (bool const isClientSide : {false, true}) {
        if (((std::to_underlying(sides) >> static_cast<int>(isClientSide)) & 1) != 0) {
            bound.entry->mBound[isClientSide].store(object, std::memory_order_release);
        }
    }
}

void Registries::unbindObjects(Registry const& registry, BoundSides sides, sys_utils::HandleT module) noexcept {
    auto const  caller = mod::NativeMod::current(module);
    auto const& impl   = *registry.mImpl;
    if (!declaredBy(impl.declarerMod, caller)) {
        loggerOf(caller).error(
            "The objects of the registry {0} stay bound, as only {1}, which declares it, binds objects to its entries"_tr(
                impl.name,
                impl.declarerName
            )
        );
        return;
    }
    for (auto* entry : impl.order) {
        for (bool const isClientSide : {false, true}) {
            if (((std::to_underlying(sides) >> static_cast<int>(isClientSide)) & 1) != 0) {
                entry->mBound[isClientSide].store(nullptr, std::memory_order_release);
            }
        }
    }
}

void Registries::removeEntriesOf(std::string_view mod) {
    auto const departs = [mod](RegistryEntry const* entry) {
        auto const owner  = entry->getOwner();
        auto const source = entry->getSource();
        return (owner != nullptr && owner->getName() == mod) || (source != nullptr && source->getName() == mod);
    };
    auto const retire = [&](std::unique_ptr<RegistryEntry> const& entry) {
        if (!departs(entry.get())) {
            return false;
        }
        entry->markUnregistered();
        return true;
    };
    auto&           registries = store();
    std::lock_guard lock{registries.mutex};
    registries.staticHolders.erase(std::string{mod});
    for (auto const& [key, registry] : registries.registries) {
        auto& impl = *registry->mImpl;
        std::erase_if(impl.order, departs);
        erase_if(impl.entries, [&](auto const& entry) { return retire(entry.second); });
        std::erase_if(impl.rejected, retire);
    }
}

std::vector<std::shared_ptr<mod::Mod>> Registries::modsWithContent() {
    auto const&                            self = core::ContentMod::getInstance().getSelf();
    std::vector<std::shared_ptr<mod::Mod>> mods;
    auto const                             keep = [&](std::shared_ptr<mod::Mod> mod) {
        if (mod != nullptr && mod.get() != &self && std::ranges::find(mods, mod) == mods.end()) {
            mods.push_back(std::move(mod));
        }
    };
    auto&           registries = store();
    std::lock_guard lock{registries.mutex};
    for (auto const* registry : registries.order) {
        for (auto const* entry : registry->mImpl->order) {
            keep(entry->getOwner());
            keep(entry->getSource());
        }
    }
    return mods;
}

} // namespace ll::content
