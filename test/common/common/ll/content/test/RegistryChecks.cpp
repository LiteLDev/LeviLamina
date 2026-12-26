#include <algorithm>
#include <cstddef>
#include <cstdint>
#include <filesystem>
#include <iterator>
#include <memory>
#include <optional>
#include <string>
#include <string_view>
#include <vector>

#include "fmt/format.h"
#include "fmt/ranges.h"
#include "nlohmann/json.hpp"

#include "ll/api/Expected.h"
#include "ll/api/mod/Manifest.h"
#include "ll/api/mod/Mod.h"
#include "ll/api/mod/ModManagerRegistry.h"
#include "ll/api/network/packet/Packet.h"
#include "ll/api/reflection/Deserialization.h"
#include "ll/api/reflection/Serialization.h"
#include "ll/api/utils/HashUtils.h"
#include "ll/api/utils/SystemUtils.h"

#include "ll/content/block/Block.h"
#include "ll/content/core/registry/ContentRegistries.h"
#include "ll/content/core/registry/RequiredMods.h"
#include "ll/content/data/DataCollection.h"
#include "ll/content/item/Item.h"
#include "ll/content/registry/DeferredRegister.h"
#include "ll/content/registry/HolderReflection.h"
#include "ll/content/registry/Ref.h"
#include "ll/content/registry/Registry.h"
#include "ll/content/server/ServerBlock.h"
#include "ll/content/server/ServerItem.h"
#include "ll/content/test/ContentMessages.h"
#include "ll/content/test/Gift.h"
#include "ll/content/test/LogCapture.h"
#include "ll/content/test/TestMod.h"

namespace ll::content::test::llc_test_legacy {

struct ItemDeclaration {
    int value{};
};

} // namespace ll::content::test::llc_test_legacy

namespace ll::content::test {

struct Spell {
    std::string title;
    int         cost{};
};

template <class T>
struct Box {
    T value{};
};

struct IntBox {};

struct FloatBox {};

struct WideBox {};

struct Ward {};

struct WardPower {
    int power{};
};

struct SharedWard {};

struct SidedWard {};

struct ObjectWard {};

struct ClientWard {};

struct OtherWardObject {};

struct AlignedBox {};

struct alignas(16) AlignedValue {
    int value{};
};

struct Charm {};

struct LuckyCharm : Charm {};

struct CharmPower {
    int power{};
};

struct Guard {};

struct StrongGuard : Guard {};

struct GuardPower {
    int power{};
};

struct GuardKind {};

struct GuardAlias {};

struct Totem {};

struct GreatTotem : Totem {};

struct TotemPower {
    int power{};
};

struct TotemKind {};

template <class T>
class TotemHandle;

struct LegacyItem {};

struct ReservedSpell {};

struct ItemNote {};

} // namespace ll::content::test

template <>
struct ll::content::RegistryTraits<ll::content::test::Spell> {
    static constexpr std::string_view Name = "llc_test:spell";
    static constexpr RegistrySide     Side = RegistrySide::Server;
    using Definition                       = test::Spell;
};

template <>
struct ll::content::RegistryTraits<ll::content::test::IntBox> {
    static constexpr std::string_view Name = "llc_test:box";
    static constexpr RegistrySide     Side = RegistrySide::Server;
    using Definition                       = test::Box<int>;
};

template <>
struct ll::content::RegistryTraits<ll::content::test::FloatBox> {
    static constexpr std::string_view Name = "llc_test:box";
    static constexpr RegistrySide     Side = RegistrySide::Server;
    using Definition                       = test::Box<float>;
};

template <>
struct ll::content::RegistryTraits<ll::content::test::WideBox> {
    static constexpr std::string_view Name = "llc_test:box";
    static constexpr RegistrySide     Side = RegistrySide::Server;
    using Definition                       = test::Box<std::int64_t>;
};

template <>
struct ll::content::RegistryTraits<ll::content::test::SharedWard> {
    static constexpr std::string_view Name  = "llc_test:ward";
    static constexpr RegistrySide     Side  = RegistrySide::Server;
    static constexpr BindingScope     Scope = BindingScope::Shared;
    using Definition                        = test::WardPower;
    using Object                            = test::Ward;
};

template <>
struct ll::content::RegistryTraits<ll::content::test::SidedWard> {
    static constexpr std::string_view Name  = "llc_test:ward";
    static constexpr RegistrySide     Side  = RegistrySide::Server;
    static constexpr BindingScope     Scope = BindingScope::PerSide;
    using Definition                        = test::WardPower;
    using Object                            = test::Ward;
};

template <>
struct ll::content::RegistryTraits<ll::content::test::ObjectWard> {
    static constexpr std::string_view Name  = "llc_test:ward";
    static constexpr RegistrySide     Side  = RegistrySide::Server;
    static constexpr BindingScope     Scope = BindingScope::Shared;
    using Definition                        = test::WardPower;
    using Object                            = test::OtherWardObject;
};

template <>
struct ll::content::RegistryTraits<ll::content::test::ClientWard> {
    static constexpr std::string_view Name  = "llc_test:ward";
    static constexpr RegistrySide     Side  = RegistrySide::Client;
    static constexpr BindingScope     Scope = BindingScope::Shared;
    using Definition                        = test::WardPower;
    using Object                            = test::Ward;
};

template <>
struct ll::content::RegistryTraits<ll::content::test::AlignedBox> {
    static constexpr std::string_view Name = "llc_test:box";
    static constexpr RegistrySide     Side = RegistrySide::Server;
    using Definition                       = test::Box<test::AlignedValue>;
};

template <>
struct ll::content::RegistryTraits<ll::content::test::Charm> {
    static constexpr std::string_view Name = "llc_test:charm";
    static constexpr RegistrySide     Side = RegistrySide::Server;
    using Definition                       = test::CharmPower;

    template <class U>
    static Definition define(int power) {
        return {power};
    }
};

template <>
struct ll::content::RegistryTraits<ll::content::test::GuardKind> {
    static constexpr std::string_view Name  = "llc_test:guard";
    static constexpr RegistrySide     Side  = RegistrySide::Server;
    static constexpr BindingScope     Scope = BindingScope::Shared;
    using Definition                        = test::GuardPower;
    using Object                            = test::Guard;

    template <class U>
    static Definition define(int power) {
        return {power};
    }
};

template <>
struct ll::content::RegistryTraits<ll::content::test::GuardAlias>
: ll::content::RegistryTraits<ll::content::test::GuardKind> {};

template <>
struct ll::content::RegistryTraits<ll::content::test::TotemKind> {
    static constexpr std::string_view Name  = "llc_test:totem";
    static constexpr RegistrySide     Side  = RegistrySide::Server;
    static constexpr BindingScope     Scope = BindingScope::Shared;
    using Definition                        = test::TotemPower;
    using Object                            = test::Totem;

    template <class U>
    using Handle = test::TotemHandle<U>;

    template <class U>
    static Definition define(int power) {
        return {power};
    }
};

template <>
struct ll::content::RegistryTraits<ll::content::test::LegacyItem> {
    static constexpr std::string_view Name  = "minecraft:item";
    static constexpr RegistrySide     Side  = RegistrySide::Both;
    static constexpr BindingScope     Scope = BindingScope::PerSide;
    using Definition                        = test::llc_test_legacy::ItemDeclaration;
    using Object                            = ::Item;
};

template <>
struct ll::content::RegistryTraits<ll::content::test::ReservedSpell> {
    static constexpr std::string_view Name = "levilamina:llc_test_spell";
    static constexpr RegistrySide     Side = RegistrySide::Server;
    using Definition                       = test::Spell;
};

template <>
struct ll::content::RegistryTraits<ll::content::test::ItemNote> {
    static constexpr std::string_view Name = "llc_test:item_note";
    static constexpr RegistrySide     Side = RegistrySide::Server;
    using Definition                       = test::Spell;
    using GameRegistry                     = ::ItemRegistry;
};

namespace ll::content::test {

template <class T>
class TotemHandle {
public:
    explicit TotemHandle(Holder<TotemKind> holder) noexcept : mHolder(std::move(holder)) {}

    [[nodiscard]] Holder<TotemKind> const& getHolder() const noexcept { return mHolder; }

private:
    Holder<TotemKind> mHolder;
};

static_assert(
    !std::constructible_from<Holder<Charm, LuckyCharm>, TypedEntry<Charm>&>
        && !std::constructible_from<Holder<Charm>, TypedEntry<Charm>&>,
    "only the registry makes holders of entries, so a typed holder can't name an entry registered as another type"
);

static_assert(
    std::same_as<TypedEntry<GuardKind>, TypedEntry<GuardAlias>>,
    "two tags that declare the same registry must store the same entry type"
);

static_assert(
    std::same_as<DeferredRegister<TotemKind>::HolderOf<GreatTotem>, TotemHandle<GreatTotem>>,
    "add<T> returns the traits' handle also where the registry binds objects that T derives from"
);

static_assert(
    std::same_as<RegistryTraits<server::ServerItem>::GameRegistry, RegistryTraits<::Item>::GameRegistry>
        && std::same_as<RegistryTraits<server::ServerBlock>::GameRegistry, RegistryTraits<::BlockType>::GameRegistry>,
    "the server items and blocks go into the game's registries that the items and blocks both sides have go into"
);

struct SpellChoice {
    Holder<Spell> favorite;
    Holder<Spell> fallback;
};

struct CharmChoice {
    Holder<Charm, LuckyCharm> lucky;
    Holder<Charm>             any;
};

class DepartingMod final : public mod::Mod {
public:
    using Mod::Mod;

    Expected<> load() noexcept { return onLoad(); }

    Expected<> unload() noexcept { return onUnload(); }
};

static void checkHolderReflection(Checks& checks, Holder<Spell> const& fireball) {
    auto const written = reflection::serialize<nlohmann::ordered_json>(SpellChoice{.favorite = fireball});
    checks.expect(written.has_value(), "registry: a struct of holders writes");
    if (written) {
        checks.expectEqual(
            written->dump(),
            nlohmann::ordered_json{
                {"favorite", "llc_test:fireball"},
                {"fallback", ""                 }
        }
                .dump(),
            "registry: a holder is written as its identifier, an empty one as an empty text"
        );
    }
    SpellChoice read;
    auto const  status = reflection::deserialize(
        read,
        nlohmann::ordered_json{
            {"favorite", "llc_test:fireball"},
            {"fallback", ""                 }
    }
    );
    checks.expect(status.has_value(), "registry: identifiers of registered entries read back");
    checks.expect(read.favorite == fireball, "registry: an identifier is read back as the registered holder");
    checks.expect(!read.fallback, "registry: an empty text is read back as an empty holder");
    SpellChoice misspelled;
    checks.expect(
        !reflection::deserialize(
            misspelled,
            nlohmann::ordered_json{
                {"favorite", "llc_test:fierball"},
                {"fallback", ""                 }
    }
        ),
        "registry: reading an identifier nothing registered fails, so a misspelled reference is reported"
    );
    SpellChoice invalid;
    checks.expect(
        !reflection::deserialize(
            invalid,
            nlohmann::ordered_json{
                {"favorite", "Fire Ball"},
                {"fallback", ""         }
    }
        ),
        "registry: reading a holder from text that is no identifier fails"
    );
}

static void checkTypedHolders(Checks& checks) {
    static constinit DeferredRegister<Charm> charms{"llc_test"};
    auto const                               lucky = charms.add<LuckyCharm>("lucky_charm", 7);
    auto const                               plain = charms.add("plain_charm", CharmPower{1});
    checks.expect(
        Registries::getHolder<Charm, LuckyCharm>("llc_test:lucky_charm") == lucky,
        "registry: a typed lookup finds an entry registered as that type"
    );
    checks.expect(
        !Registries::getHolder<Charm, LuckyCharm>("llc_test:plain_charm"),
        "registry: a typed lookup doesn't find an entry registered as another type"
    );
    Holder<Charm> const any = lucky;
    checks.expect(
        any == Registries::getHolder<Charm>("llc_test:lucky_charm"),
        "registry: a typed holder converts to the holder of its registry"
    );
    auto const written = reflection::serialize<nlohmann::ordered_json>(CharmChoice{.lucky = lucky, .any = plain});
    checks.expect(written.has_value(), "registry: a struct of typed holders writes");
    if (written) {
        checks.expectEqual(
            written->dump(),
            nlohmann::ordered_json{
                {"lucky", "llc_test:lucky_charm"},
                {"any",   "llc_test:plain_charm"}
        }
                .dump(),
            "registry: a typed holder is written as its identifier"
        );
    }
    CharmChoice read;
    auto const  status = reflection::deserialize(
        read,
        nlohmann::ordered_json{
            {"lucky", "llc_test:lucky_charm"},
            {"any",   "llc_test:lucky_charm"}
    }
    );
    checks.expect(status.has_value(), "registry: typed holders read back");
    checks.expect(
        read.lucky == lucky && read.any == any,
        "registry: a typed holder reads back as the registered holder, and a holder of the registry reads any entry"
    );
    CharmChoice wrongType;
    checks.expect(
        !reflection::deserialize(
            wrongType,
            nlohmann::ordered_json{
                {"lucky", "llc_test:plain_charm"},
                {"any",   ""                    }
    }
        ),
        "registry: reading a typed holder fails for an entry registered as another type"
    );
}

static Holder<Spell> registerFromALocal() {
    DeferredRegister<Spell> local{"llc_test"};
    return local.add("local_spell", Spell{"Local spell", 1});
}

static bool wideBoxRefused{};
static bool alignedBoxRefused{};

static void checkRegistryShapes(Checks& checks) {
    captureLogs();
    static constinit DeferredRegister<IntBox>   intBoxes{"llc_test"};
    static constinit DeferredRegister<FloatBox> floatBoxes{"llc_test"};
    static constinit DeferredRegister<WideBox>  wideBoxes{"llc_test"};
    auto const                                  first  = intBoxes.add("first", Box<int>{1});
    auto const                                  second = floatBoxes.add("second", Box<float>{2.0F});
    checks.expect(static_cast<bool>(first), "registry: the first registry of a name takes entries");
    checks.expect(
        !second,
        "registry: a second registry of the same name whose definition differs only in template arguments takes none"
    );
    checks.expect(
        !Registries::getHolder<IntBox>("llc_test:second"),
        "registry: an entry the second registry refused isn't in the first"
    );
    wideBoxRefused = !wideBoxes.add("wide", Box<std::int64_t>{3});
    static constinit DeferredRegister<SharedWard> sharedWards{"llc_test"};
    static constinit DeferredRegister<SidedWard>  sidedWards{"llc_test"};
    auto const                                    sharedWard = sharedWards.add("shared_ward", WardPower{1});
    checks.expect(static_cast<bool>(sharedWard), "registry: the first registry of a name with a scope takes entries");
    checks.expect(
        !sidedWards.add("sided_ward", WardPower{2}),
        "registry: a second registry of the same name that differs only in its scope takes none"
    );
    static constinit DeferredRegister<ObjectWard> objectWards{"llc_test"};
    static constinit DeferredRegister<ClientWard> clientWards{"llc_test"};
    checks.expect(
        !objectWards.add("object_ward", WardPower{3}),
        "registry: a second registry of the same name that differs only in its Object takes none"
    );
    checks.expect(
        !clientWards.add("client_ward", WardPower{4}),
        "registry: a second registry of the same name that differs only in its Side takes none"
    );
    static constinit DeferredRegister<AlignedBox> alignedBoxes{"llc_test"};
    alignedBoxRefused = !alignedBoxes.add("aligned", Box<AlignedValue>{});
    static Ward ward;
    Registries::bind(sharedWard, &ward);
    checks.expect(sharedWard.tryGet() == &ward, "registry: a mod binds the objects of its own registry to its entries");
    Registries::unbind<SharedWard>();
    checks.expect(sharedWard.tryGet() == nullptr, "registry: unbinding a registry clears what its entries give");
    Registries::bind(Holder<SharedWard>{}, &ward);
    checks.expect(
        Holder<SharedWard>{}.tryGet() == nullptr && sharedWard.tryGet() == nullptr
            && Holder<::BlockType>{}.tryGet() == nullptr,
        "registry: binding an empty holder changes nothing, and tryGet of an empty holder gives nothing"
    );
}

static void checkDeclarations(Checks& checks) {
    captureLogs();
    static constinit DeferredRegister<LegacyItem> legacyItems{"llc_test"};
    checks.expect(
        !legacyItems.add("legacy_item", llc_test_legacy::ItemDeclaration{1}),
        "registry: a declaration of minecraft:item with another definition, as an older LeviLamina Content has, takes "
        "no entries"
    );
    auto const                    registries = Registries::getAll();
    std::vector<std::string_view> undeclared;
    core::forEachContentRegistry([&]<Registrable R>() {
        auto&      registry  = Registries::of<R>();
        auto const name      = registry.getName();
        auto const nameSpace = name.substr(0, name.find(':'));
        if (std::ranges::find(registries, &registry) == registries.end()
            || !Identifier::isReservedNamespace(nameSpace)) {
            undeclared.push_back(name);
        }
    });
    checks.expect(
        undeclared.empty(),
        fmt::format(
            "registry: LeviLamina Content declares each of its registries, all in its own namespaces, before the mods "
            "that depend on it load, so their registers reach the registries that take entries{}",
            undeclared.empty() ? std::string{} : fmt::format(" (not so: {})", fmt::join(undeclared, ", "))
        )
    );
    checks.expect(
        &Registries::of<LegacyItem>() != &Registries::of<::Item>(),
        "registry: a later declaration of minecraft:item with another definition gets a registry of its own, so "
        "LeviLamina Content's item registry keeps the name"
    );
    static constinit DeferredRegister<ReservedSpell> reservedSpells{"llc_test"};
    checks.expect(
        !reservedSpells.add("reserved_spell", Spell{"Reserved", 1}),
        "registry: a mod's registry named in the levilamina namespace takes no entries"
    );
}

static void checkBinding(Checks& checks) {
    static constinit DeferredRegister<GuardKind>  guards{"llc_test"};
    static constinit DeferredRegister<GuardAlias> otherGuards{"llc_test"};
    static Guard                                  plainGuard;
    static StrongGuard                            strongGuard;
    auto const                                    strong        = guards.add<StrongGuard>("strong_guard", 3);
    auto const                                    plain         = otherGuards.add("plain_guard", GuardPower{1});
    auto const                                    refused       = guards.add("plain_guard", GuardPower{2});
    Holder<GuardKind> const                       strongAsGuard = strong;
    Registries::bind(strongAsGuard, &plainGuard);
    checks.expect(
        static_cast<bool>(strong) && strong.tryGet() == nullptr,
        "registry: an entry registered as a derived type takes no object through the holder of its registry"
    );
    auto const otherStrong = Registries::getHolder<GuardAlias, StrongGuard>(strong.getId());
    Registries::bind(otherStrong, &strongGuard);
    checks.expect(
        otherStrong.getEntry() == strong.getEntry() && otherStrong.tryGetDefinition() == strong.tryGetDefinition()
            && strong.tryGet() == &strongGuard,
        "registry: an entry registered as a derived type takes an object of that type through its typed holder"
    );
    Registries::bind(plain, &plainGuard);
    Registries::bind(refused, &plainGuard);
    auto const entries = Registries::getHolders<GuardKind>();
    checks.expect(
        entries.size() == 2 && entries[1].getEntry() == plain.getEntry() && entries[1].tryGet() == &plainGuard
            && !refused && refused.tryGet() == nullptr,
        "registry: a refused holder never gives an object, also when one is bound to it"
    );
    Registries::unbind<GuardKind>();
}

static void checkHandles(Checks& checks) {
    static constinit DeferredRegister<TotemKind> totems{"llc_test"};
    auto const                                   great = totems.add<GreatTotem>("great_totem", 5);
    checks.expect(
        static_cast<bool>(great.getHolder()) && great.getHolder().getDefinition().power == 5,
        "registry: add<T> gives the traits' handle of a registered entry where the registry also binds objects that "
        "T derives from"
    );
}

static void checkGameNames(Checks& checks) {
    static constinit DeferredRegister<::Item>      items{"llc_test"};
    static constinit DeferredRegister<::BlockType> blocks{"llc_test"};
    std::vector<std::string> const                 itemPaths{"tools/hammer", "42", "tile.hammer"};
    checks.expect(
        std::ranges::all_of(
            itemPaths,
            [](std::string const& path) {
                auto const parsed = Identifier::Path::parse(path);
                return parsed && !items.add(*parsed, ItemProperties{});
            }
        ),
        "registry: an item whose path has a /, is only digits or starts with tile. isn't registered, as commands or "
        "the game's item names would read its name as another one"
    );
    std::string const blockPath   = "rocks/basalt";
    auto const        parsedBlock = Identifier::Path::parse(blockPath);
    checks.expect(
        parsedBlock && !blocks.add(*parsedBlock, BlockProperties{}),
        "registry: a block whose path has a / isn't registered, as commands end a name there"
    );
    static constinit DeferredRegister<ItemNote> itemNotes{"llc_test"};
    checks.expect(
        static_cast<bool>(itemNotes.add("twin_name", Spell{"Twin", 1})),
        "registry: a mod's registry whose entries go into the game's item registry takes an identifier of its own"
    );
    checks.expect(
        !items.add("twin_name", ItemProperties{}),
        "registry: an identifier that another registry going into the game's item registry holds isn't registered as "
        "an item, as the game has one name for both"
    );
}

static Holder<Spell> goneSpell;

static void registerEntryOfGoneMod() {
    auto const              gone = std::make_shared<mod::Mod>(mod::Manifest{.name = "LeviLaminaContentTestGone"});
    DeferredRegister<Spell> spells{"llc_test", gone};
    goneSpell = spells.add("gone_spell", Spell{"Gone", 6});
}

static void checkDepartingMods(Checks& checks) {
    auto const    failing = std::make_shared<DepartingMod>(mod::Manifest{.name = "LeviLaminaContentTestFailing"});
    Holder<Spell> failed;
    failing->onLoad([&](mod::Mod&) {
        DeferredRegister<Spell> spells{"llc_test", failing};
        failed = spells.add("failing_spell", Spell{"Failing", 4});
        return false;
    });
    checks.expect(!failing->load(), "registry: a mod whose load returns false fails to load");
    checks.expect(
        !Registries::getHolder<Spell>("llc_test:failing_spell"),
        "registry: the entries of a mod that fails to load leave the registry, also when their register is gone"
    );
    checks.expect(
        !failed && failed.getEntry() == nullptr && failed.getId().empty() && !failed.tryGetDefinition(),
        "registry: a holder kept across a failed load becomes empty"
    );
    auto const    leaving = std::make_shared<DepartingMod>(mod::Manifest{.name = "LeviLaminaContentTestLeaving"});
    Holder<Spell> refused;
    std::optional<DataCollectionHandle<nlohmann::ordered_json>> removed;
    leaving->onLoad([&](mod::Mod&) {
        DeferredRegister<Spell> spells{"llc_test", leaving};
        spells.add("leaving_spell", Spell{"Leaving", 5});
        DeferredRegister<DataCollection> collections{"absent", leaving};
        removed = collections.add<nlohmann::ordered_json>(
            "removed",
            DataCollectionOptions{.packFolder = "shared_notes/nested"}
        );
        refused = spells.add("leaving_spell", Spell{"Duplicate", 7});
        return true;
    });
    checks.expect(leaving->load().has_value(), "registry: a mod that registers from a local register loads");
    auto const       previous = Registries::getHolder<Spell>("llc_test:leaving_spell");
    Ref<Spell> const byHolder{previous};
    Ref<Spell> const byName{previous.getId()};
    Ref<Spell> const byRefused{refused};
    checks.expect(
        previous && refused.tryGetDefinition() && byHolder.getHolder() == previous,
        "registry: the entries of a loaded mod stay once its register is gone"
    );
    checks.expect(
        removed && removed->getHolder() && !removed->getSnapshot(false).isLoaded(),
        "registry: a collection is registered before it gets a snapshot"
    );
    checks.expect(leaving->unload().has_value(), "registry: that mod unloads before the registries freeze");
    checks.expect(
        removed && !removed->getHolder() && !removed->getSnapshot(false).isLoaded()
            && !removed->getSnapshot(true).isLoaded(),
        "registry: a collection handle kept across unload returns unloaded snapshots"
    );
    checks.expect(
        !Registries::getHolder<Spell>("llc_test:leaving_spell"),
        "registry: the entries of a mod that unloads before the registries freeze leave the registry"
    );
    checks.expect(
        !previous && previous.getEntry() == nullptr && previous.tryGetDefinition() == nullptr && byHolder.isSet()
            && byHolder.getId().empty() && byHolder.getHolder() == Holder<Spell>{} && !refused.tryGetDefinition()
            && byRefused.getHolder().getEntry() == nullptr,
        "registry: unloading clears old holders and references to both accepted and refused entries"
    );
    auto const next = std::make_shared<DepartingMod>(mod::Manifest{.name = "LeviLaminaContentTestNext"});
    next->onLoad([&next](mod::Mod&) {
        DeferredRegister<Spell> spells{"llc_test", next};
        return static_cast<bool>(spells.add("leaving_spell", Spell{"Replacement", 9}));
    });
    auto const loaded      = next->load().has_value();
    auto const replacement = byName.getHolder();
    auto const follows     = replacement && replacement.getDefinition().cost == 9 && !previous && !byHolder.getHolder()
                          && !byRefused.getHolder();
    auto const unloaded    = next->unload().has_value();
    checks.expect(
        loaded && follows && unloaded && !replacement,
        "registry: only a reference by name follows a new entry with the same identifier"
    );
}

static void checkOwnersAndNamespaces(Checks& checks) {
    static constinit DeferredRegister<Spell> minecraftSpells{"minecraft"};
    checks.expect(
        !minecraftSpells.add("stolen", Spell{"Stolen", 1}),
        "registry: a mod can't register in the minecraft namespace"
    );
    auto const content = mod::ModManagerRegistry::getInstance().getMod("LeviLaminaContent");
    checks.expect(content != nullptr, "registry: LeviLamina Content is a loaded mod");
    if (content) {
        static DeferredRegister<Spell> forAnother{"llc_test", content};
        auto const                     owned = forAnother.add("owned_spell", Spell{"Owned", 2});
        checks.expect(static_cast<bool>(owned), "registry: a register with an explicit owner takes entries");
        checks.expect(
            owned.getEntry()->getOwner() == content,
            "registry: a register with an explicit owner gives its entries that owner"
        );
    } else {
        checks.skip("registry: an explicit owner", "LeviLamina Content isn't found among the mods");
    }
    DeferredRegister<Spell> ownerless{"llc_test", nullptr};
    checks.expect(
        !ownerless.add("ownerless_spell", Spell{"Ownerless", 1}),
        "registry: a register given an empty owner takes no entries, as no mod would own them"
    );
    auto const local = registerFromALocal();
    checks.expect(
        static_cast<bool>(local),
        "registry: an entry of a register that went out of scope while its mod loads stays registered"
    );
    checks.expect(
        Registries::getHolder<Spell>("llc_test:local_spell") == local,
        "registry: the registry still finds that entry"
    );
    checks.expectEqual(local.getDefinition().cost, 1, "registry: that entry keeps its definition");
    auto const onHeap    = std::make_unique<DeferredRegister<Spell>>(Identifier::Namespace{"llc_test"});
    auto const heapSpell = onHeap->add("heap_spell", Spell{"Heap spell", 1});
    checks.expect(
        static_cast<bool>(heapSpell) && heapSpell.getEntry()->getOwner().get() == &TestMod::getInstance().getSelf(),
        "registry: a register outside every module, such as one on the heap, gives its entries to the mod that loads"
    );
}

void checkRegistries(Checks& checks) {
    checkDeclarations(checks);
    static constinit DeferredRegister<Spell> spells{"llc_test"};
    auto const                               fireball     = spells.add("fireball", Spell{"Fireball", 3});
    std::string const                        badName      = "Fire Ball";
    auto const                               badPath      = Identifier::Path::parse(badName);
    auto const                               badNamespace = Identifier::Namespace::parse(badName);
    auto const                               parsed       = Identifier::Namespace::parse(std::string{"LLC_Test"});
    auto const                               duplicate    = spells.add("fireball", Spell{"Another fireball", 5});

    checks.expect(static_cast<bool>(fireball), "registry: add gives a registered holder");
    checks.expectEqual(fireball.getId().str(), std::string{"llc_test:fireball"}, "registry: the holder has its id");
    checks.expectEqual(fireball.getDefinition().cost, 3, "registry: the holder gives the definition");
    checks.expect(
        fireball.getEntry()->getOwner().get() == &TestMod::getInstance().getSelf(),
        "registry: the registering mod owns the entry"
    );
    checks.expect(
        !badPath && badPath.error().message().contains(badName),
        "registry: text made at run time that is no path fails to read as one, and the error names the text"
    );
    checks.expect(
        !badNamespace && badNamespace.error().message().contains(badName),
        "registry: the error names the text that failed to read as a namespace"
    );
    checks.expect(!duplicate, "registry: a taken id is not registered again");
    checks.expect(parsed && parsed->str() == "llc_test", "registry: a parsed namespace keeps its lowercase text");
    checks.expect(
        parsed && DeferredRegister<Spell>{*parsed, mod::NativeMod::current()}.getNamespace() == "llc_test",
        "registry: a register gives the namespace as read"
    );
    checks.expect(duplicate.getId() == fireball.getId(), "registry: a holder of a taken id keeps its id");
    checks.expectEqual(duplicate.getDefinition().cost, 5, "registry: a holder of a taken id keeps its definition");
    Holder<Spell> const empty;
    checks.expect(empty.getEntry() == nullptr && !empty, "registry: an empty holder names no entry and is false");
    checks.expect(
        empty.tryGetDefinition() == nullptr && fireball.tryGetDefinition() == &fireball.getDefinition()
            && duplicate.tryGetDefinition() == &duplicate.getDefinition(),
        "registry: tryGetDefinition gives the definition of a holder with an entry, also a refused one, and nothing "
        "for an empty holder"
    );
    checks.expect(
        Registries::getHolder<Spell>(fireball.getId()) == fireball,
        "registry: the registry finds the entry by its id"
    );
    checkOwnersAndNamespaces(checks);
    checkDepartingMods(checks);
    checkRegistryShapes(checks);
    std::vector<std::string> ids;
    for (auto const& holder : Registries::getHolders<Spell>()) {
        ids.push_back(holder.getId().str());
    }
    checks.expectEqual(
        ids,
        std::vector<std::string>{
            "llc_test:fireball",
            "llc_test:owned_spell",
            "llc_test:local_spell",
            "llc_test:heap_spell"
        },
        "registry: the registry lists its entries in the order they registered"
    );
    checks.expect(
        Registries::getHolder<Spell>("llc_test:fireball") == fireball,
        "registry: the registry finds the entry by its text"
    );
    checks.expect(!Registries::getHolder<Spell>("Fire Ball"), "registry: text that is no identifier finds nothing");
    checkHolderReflection(checks, fireball);
    checkTypedHolders(checks);
    checkBinding(checks);
    checkHandles(checks);
    checkGameNames(checks);
    registerEntryOfGoneMod();
}

static std::optional<network::PacketRuntimeId> heldTokenId;

static std::vector<std::string> expectedTokenKeys() {
    static constexpr std::string_view Items[]{
        "adopted_gem",
        "amber",
        "amber_dust",
        "azurite",
        "beryl",
        "bookmark",
        "cataloged_gem",
        "chisel",
        "cobble",
        "command_grouped",
        "command_neighbor",
        "command_seal",
        "command_token",
        "default_neighbor",
        "drifter",
        "garnet",
        "garnet_dust",
        "heavy",
        "jade",
        "jade_dust",
        "jasper",
        "lazuli",
        "long_group",
        "loose_ore",
        "mirror",
        "moonstone",
        "named_by_id",
        "names_empty_category",
        "names_missing_category",
        "names_missing_group",
        "names_refused_category",
        "onyx",
        "opal",
        "pebble",
        "relic",
        "relic_shard",
        "rhodonite",
        "ruby",
        "sapphire",
        "sapphire_dust",
        "seal_ring",
        "shard_companion",
        "spear",
        "sponge",
        "stray_gem",
        "topaz",
        "wand",
    };
    static constexpr std::string_view Blocks[]{
        "charge_twin", "cobble",        "color_twin",    "connected_twin", "crowded_state",     "door",
        "facing_twin", "gem_block",     "glare",         "lamp",           "loose_multi_block", "marble",
        "pebble",      "placed_twin",   "rotating_twin", "short_circuit",  "stage_twin",        "switch_twin",
        "topaz_block", "vanilla_state",
    };
    std::vector<std::string> keys;
    for (auto const path : Items) {
        keys.push_back(fmt::format("minecraft:item llc_test:{}", path));
    }
    for (auto const path : Blocks) {
        keys.push_back(fmt::format("minecraft:block llc_test:{}", path));
    }
    if (!sys_utils::getEnvironmentVariable("LLC_E2E_EXTRA_CONTENT").empty()) {
        keys.emplace_back("minecraft:item llc_test:mismatch");
    }
    std::ranges::sort(keys);
    return keys;
}

static network::PacketRuntimeId tokenIdOf(mod::Mod const& mod, std::vector<std::string> const& keys) {
    using hash_utils::combineHash64;
    using hash_utils::doHash;
    auto const& version = mod.getManifest().version;
    auto        id      = combineHash64(doHash("levilamina:required_mod"), doHash(mod.getName()));
    id                  = combineHash64(id, doHash(version ? version->to_string() : std::string{}));
    for (auto const& key : keys) {
        id = combineHash64(id, doHash(key));
    }
    return id;
}

static bool playsAlone() {
    return !sys_utils::getEnvironmentVariable("LLC_E2E_DIR").empty()
        && sys_utils::getEnvironmentVariable("LLC_E2E_SERVER_WORLD").empty();
}

static constinit DeferredRegister<Gift> gifts{"llc_test"};
static Holder<Gift> const               ownGift = gifts.add("own_gift", Gift{.from = std::string{GiftOwner}});

static bool ownsNoEntry(std::string_view mod) {
    return std::ranges::none_of(Registries::getAll(), [&](Registry const* registry) {
        return std::ranges::any_of(registry->getEntries(), [&](RegistryEntry const* entry) {
            auto const owner = entry->getOwner();
            return owner != nullptr && owner->getName() == mod;
        });
    });
}

static void checkGiftsOfAnotherMod(Checks& checks) {
    static constexpr std::string_view Group = "registry: the entries another mod registers for the test mod";
    auto const&                       mods  = mod::ModManagerRegistry::getInstance();
    auto const&                       self  = TestMod::getInstance().getSelf();
    if (mods.hasMod(GiftGiver)) {
        auto const lasting = Registries::getHolder<Gift>(fmt::format("llc_test:{}", LastingGift));
        checks.expect(
            lasting && lasting.getEntry()->getOwner().get() == &self && lasting.getDefinition().from == GiftGiver
                && ownsNoEntry(GiftGiver),
            "registry: an entry another mod registers for the test mod, through a register it gives the test mod as "
            "owner, is the test mod's, and the other mod owns no entry"
        );
        auto const unloading = mods.checkUnload(GiftGiver);
        checks.expect(
            !unloading && unloading.error().message().contains(contentText(messages::UnloadPrevented)),
            "registry: a mod that only registered an entry for another mod can't unload once the registries froze, as "
            "the entry comes from its module, and the refusal says why"
        );
        return;
    }
    if (testLogHasLine(giftNote(PartingGift, self.getName(), PartingOutcome))) {
        checks.expect(
            !Registries::getHolder<Gift>(fmt::format("llc_test:{}", PartingGift)),
            "registry: an entry another mod registers for the test mod leaves the registry when that mod fails to "
            "load, though the test mod that owns it stays"
        );
        checks.expect(
            ownGift && Registries::getHolder<Gift>("llc_test:own_gift") == ownGift,
            "registry: the entries the test mod registered itself stay in the registry the departed mod registered into"
        );
        return;
    }
    if (std::filesystem::exists(mod::getModsRoot() / GiftGiver)) {
        checks.expect(
            false,
            fmt::format(
                "{} ({} is installed, but it neither stays loaded nor notes in the test mod's log that it registered "
                "an entry before failing to load)",
                Group,
                GiftGiver
            )
        );
        return;
    }
    checks.notApplicable(Group, fmt::format("{} isn't installed next to the test mod", GiftGiver));
}

void checkRegistryReports(Checks& checks) {
    checkGiftsOfAnotherMod(checks);
    checks.expect(
        wideBoxRefused && !testLogLinesWith("sizeof(Definition) = 8").empty(),
        "registry: a declaration whose definition has another size takes none, and the refusal names the size"
    );
    checks.expect(
        alignedBoxRefused && !testLogLinesWith("alignof(Definition) = 16").empty(),
        "registry: a declaration whose definition has another alignment takes none, and the refusal names the "
        "alignment"
    );
    checks.expect(
        !testLogLinesWith("OtherWardObject").empty() && !testLogLinesWith("Side = Client").empty(),
        "registry: the refusals of declarations that differ in their Object or Side name what differs"
    );
    checks.expect(
        !contentLogLinesWith("llc_test_legacy").empty() && !testLogLinesWith("llc_test_legacy").empty(),
        "registry: a declaration that differs from the first one is reported in the logs of both declaring mods, here "
        "LeviLamina Content's and the test mod's"
    );
    checks.expect(
        !testLogLinesWith("levilamina:llc_test_spell").empty(),
        "registry: a mod's declaration of a registry in the levilamina namespace is reported in its log"
    );
    auto const unloading =
        mod::ModManagerRegistry::getInstance().checkUnload(TestMod::getInstance().getSelf().getName());
    checks.expect(
        !unloading && unloading.error().message().contains(contentText(messages::UnloadPrevented)),
        "registry: a mod with registered content can't unload once the registries froze, and the refusal says why"
    );
    checks.expect(
        !goneSpell.tryGetDefinition() && !Registries::getHolder<Spell>("llc_test:gone_spell")
            && std::ranges::contains(
                contentLogLinesWith("llc_test:gone_spell"),
                contentMessage(messages::EntryOfGoneMod, "llc_test:gone_spell", "llc_test:spell")
            ),
        "registry: an entry whose mod is gone without unloading, as when the mod's module fails to load, leaves the "
        "registry as the registries freeze, unbuilt, and LeviLamina Content's log names it"
    );
}

static std::vector<std::string> tokenKeysOf(mod::Mod const& mod) {
    auto const contents = core::contentBothSidesNeed();
    auto const content  = contents.find(mod.getName());
    return content != contents.end() ? content->second.keys : std::vector<std::string>{};
}

void holdRequiredModTokenId(Checks& checks) {
    if (!playsAlone()) {
        return;
    }
    captureLogs();
    auto const& self = TestMod::getInstance().getSelf();
    heldTokenId      = core::requiredModTokenId(self, tokenKeysOf(self));
    checks.expect(
        network::PacketRegistrar::getInstance().registerPacket(
            "llc_test:held_token_id",
            *heldTokenId,
            [] { return std::unique_ptr<network::Packet>{}; },
            network::PacketSide::Client,
            true
        ),
        "join: an optional packet takes the id that the test mod's name, version and entries give its token"
    );
}

void checkRequiredModToken(Checks& checks) {
    auto const& self     = TestMod::getInstance().getSelf();
    auto const& version  = self.getManifest().version;
    auto const  label    = version ? fmt::format("{} {}", self.getName(), version->to_string()) : self.getName();
    auto const  required = network::PacketRegistrar::getInstance().getRequiredPackets(network::PacketSide::Client);
    auto const  token    = std::ranges::find_if(required, [&](auto const& packet) { return packet.second == label; });
    checks.expect(token != required.end(), "join: a mod with content both sides need has a token");
    if (token == required.end()) {
        return;
    }
    constexpr std::string_view covers =
        "join: the token covers exactly the test mod's items and blocks, also those the game's checks reject, as their "
        "identifiers are the mod's on both sides";
    auto const expected = expectedTokenKeys();
    auto const keys     = tokenKeysOf(self);
    if (keys == expected) {
        checks.expect(true, covers);
    } else {
        std::vector<std::string> missing;
        std::vector<std::string> extra;
        std::ranges::set_difference(expected, keys, std::back_inserter(missing));
        std::ranges::set_difference(keys, expected, std::back_inserter(extra));
        checks.expect(
            false,
            fmt::format("{} (missing: {}; not expected: {})", covers, fmt::join(missing, ", "), fmt::join(extra, ", "))
        );
    }
    if (!heldTokenId) {
        checks.expectEqual(
            token->first,
            tokenIdOf(self, expected),
            "join: the token's id is the hash of the mod's name, its version and those entries"
        );
        return;
    }
    checks.expect(
        token->first != *heldTokenId,
        "join: a mod whose token id another packet holds gets a token of another id, which only this game matches"
    );
    checks.expect(
        !testLogLinesWith("llc_test:held_token_id").empty(),
        "join: the mod's log names the packet that holds the id of its token"
    );
}

} // namespace ll::content::test
