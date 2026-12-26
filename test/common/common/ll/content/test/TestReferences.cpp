#include "ll/content/test/TestReferences.h"

#include <concepts>
#include <memory>
#include <string>
#include <string_view>

#include "nlohmann/json.hpp"

#include "ll/api/mod/ModManagerRegistry.h"
#include "ll/api/reflection/Deserialization.h"
#include "ll/api/reflection/Serialization.h"

#include "ll/content/Identifier.h"
#include "ll/content/block/Block.h"
#include "ll/content/item/Item.h"
#include "ll/content/registry/DeferredRegister.h"
#include "ll/content/registry/Registry.h"
#include "ll/content/test/LogCapture.h"
#include "ll/content/test/TestItems.h"

#include "mc/deps/core/string/HashedString.h"
#include "mc/world/item/Item.h"
#include "mc/world/item/registry/ItemRegistryRef.h"
#include "mc/world/level/Level.h"
#include "mc/world/level/block/BlockType.h"
#include "mc/world/level/block/registry/BlockTypeRegistry.h"

namespace ll::content::test {

static_assert(
    !std::constructible_from<bool, Ref<Marker> const&>,
    "a reference doesn't convert to bool, as whether it names a registered entry depends on when it's asked"
);

struct RefusedGameNames {
    Holder<::Item>      diamond;
    Holder<::BlockType> stone;
};

static RefusedGameNames& refusedGameNames() {
    static RefusedGameNames instance;
    return instance;
}

static void registerRefusedGameNames() {
    static constinit DeferredRegister<::Item>      vanillaItems{"minecraft"};
    static constinit DeferredRegister<::BlockType> vanillaBlocks{"minecraft"};
    auto&                                          refused = refusedGameNames();
    refused.diamond                                        = vanillaItems.add("diamond", ItemProperties{});
    refused.stone                                          = vanillaBlocks.add("stone", BlockProperties{});
}

std::shared_ptr<mod::Mod> contentModOwner() {
    return mod::ModManagerRegistry::getInstance().getMod("LeviLaminaContent");
}

static DeferredRegister<Marker>               firstFileMarkers{"llc_test", contentModOwner()};
static constinit DeferredRegister<MarkerNote> firstFileNotes{"llc_test"};

Holder<Marker> const firstFileMarker = firstFileMarkers.add("first_file_marker", Marker{.title = "first file"});

Holder<MarkerNote> const firstFileNote =
    firstFileNotes.add("names_second_file_marker", MarkerNote{.marker = secondFileMarker});

struct MarkerChoice {
    Ref<Marker> marker;
    Ref<Marker> elsewhere;
    Identifier  id;
};

struct GameChoice {
    Ref<::Item>      item;
    Ref<::Item>      packItem;
    Ref<::BlockType> block;
};

static void checkReferenceForms(Checks& checks) {
    static DeferredRegister<Marker> laterMarkers{"llc_test", contentModOwner()};
    static Holder<Marker>           assignedLater;

    static constinit Ref<Marker> const byLiteral = Ref<Marker>::to<"llc_test:later_marker">();

    Ref<Marker> const byId{"llc_test:later_marker"_id};
    Ref<Marker> const toAssignedLater{assignedLater};
    checks.expect(
        !byId.getHolder() && byId.isSet(),
        "registry: a reference by identifier names nothing while no entry has it, though it was given one"
    );
    checks.expect(
        !byLiteral.getHolder() && byLiteral.isSet() && byLiteral.getId() == byId.getId(),
        "registry: a constant reference to an identifier literal names nothing while no entry has it, and keeps the "
        "identifier"
    );
    auto const later = laterMarkers.add("later_marker", Marker{.title = "later"});
    assignedLater    = laterMarkers.add("assigned_marker", Marker{.title = "assigned"});
    checks.expect(
        static_cast<bool>(later) && byId.getHolder() == later && static_cast<bool>(byId.getHolder()),
        "registry: a reference by identifier finds the entry registered after it, whose holder is registered then"
    );
    checks.expect(
        static_cast<bool>(later) && byLiteral.getHolder() == later,
        "registry: a constant reference to an identifier literal finds the entry registered after it"
    );
    checks.expect(
        static_cast<bool>(assignedLater) && toAssignedLater.getHolder() == assignedLater,
        "registry: a reference to an empty holder in static storage reads the entry the holder has when it resolves"
    );

    auto const        firstAssigned = assignedLater;
    Ref<Marker> const toAssigned{assignedLater};
    assignedLater = later;
    checks.expect(
        toAssigned.getHolder() == firstAssigned,
        "registry: a reference to a holder with an entry takes that entry when it's made, also in static storage"
    );

    auto              local = laterMarkers.add("local_marker", Marker{.title = "local"});
    Ref<Marker> const toLocal{local};
    auto const        localMarker = local;
    local                         = Holder<Marker>{};
    checks.expect(
        static_cast<bool>(localMarker) && toLocal.getHolder() == localMarker,
        "registry: a reference to a local holder takes the holder's entry when it's made"
    );

    Ref<Marker> const toEmpty{Holder<Marker>{}};
    checks.expect(
        toEmpty.isSet() && toEmpty.getHolder().getEntry() == nullptr && toEmpty.getId().empty(),
        "registry: a reference made from an empty holder was given a holder but names nothing"
    );
    auto const        refused = laterMarkers.add("later_marker", Marker{.title = "again"});
    Ref<Marker> const toRefused{refused};
    checks.expect(
        toRefused.isSet() && toRefused.getHolder() == refused && !toRefused.getHolder()
            && toRefused.getId() == later.getId(),
        "registry: a reference made from a refused holder keeps its entry and identifier, and the holder it gives "
        "isn't registered"
    );
    Ref<Marker> const none;
    checks.expect(
        none.getHolder().getEntry() == nullptr && !none.isSet(),
        "registry: a default reference names nothing and wasn't given anything"
    );
    Ref<Marker> const fromEmptyId{Identifier{}};
    checks.expect(
        !fromEmptyId.isSet() && fromEmptyId.getId().empty(),
        "registry: a reference made from an empty identifier is a default reference"
    );
}

static void checkIdentifiers(Checks& checks) {
    Identifier const empty;
    checks.expect(
        empty.empty() && empty.str().empty() && empty.getNamespace().empty() && empty.getPath().empty(),
        "registry: a default identifier is empty and has no namespace or path"
    );
    checks.expect(Holder<Marker>{}.getId().empty(), "registry: an empty holder has an empty identifier");
    checks.expectEqual(
        "stick"_id.str(),
        std::string{"minecraft:stick"},
        "registry: an identifier literal without a namespace is in minecraft"
    );
    checks.expect(
        "llc_test:first_file_marker"_id == firstFileMarker.getId(),
        "registry: an identifier literal reads its text"
    );
    checks.expect(
        "llc_test:ruby"_id.hash() == ::HashedString::computeHash("llc_test:ruby") && empty.hash() == 0,
        "registry: an identifier's hash is the game's hash of its name"
    );
    auto const folded = Identifier::parse("LLC_Test:First_File_Marker");
    checks.expect(
        folded && *folded == "llc_test:first_file_marker"_id
            && folded->hash() == ::HashedString::computeHash("llc_test:first_file_marker"),
        "registry: text read as an identifier takes A-Z as a-z, so it has one reading"
    );
    auto const spaced = Identifier::parse("LLC Test:marker");
    checks.expect(
        !spaced && spaced.error().message().contains("LLC Test"),
        "registry: text with a character no identifier takes fails to read also with A-Z taken as a-z, and the error "
        "names the text as it is written"
    );
    auto const made = Identifier::of("LLC_Test", "First_File_Marker");
    checks.expect(
        made && *made == firstFileMarker.getId() && !Identifier::of("llc test", "marker"),
        "registry: an identifier made from a namespace and a path, as a registration makes it, takes A-Z as a-z too, "
        "so it reads text as Identifier::parse does"
    );
    std::string const pathText   = "First_File_Marker";
    auto const        path       = Identifier::Path::parse(pathText);
    auto const        spacedPath = Identifier::Path::parse("first file");
    checks.expect(
        path && path->str() == pathText && !spacedPath && spacedPath.error().message().contains("first file"),
        "registry: a path read from text takes the text with A-Z, which its identifier reads as a-z, and fails for "
        "text with a character no path takes, naming the text"
    );
}

static void checkReferenceReflection(Checks& checks) {
    nlohmann::ordered_json const text{
        {   "marker", "llc_test:first_file_marker"},
        {"elsewhere",       "other_mod:not_loaded"},
        {       "id",          "llc_test:anything"}
    };
    MarkerChoice read;
    checks.expect(
        reflection::deserialize(read, text).has_value(),
        "registry: references and identifiers read from text without looking the entries up"
    );
    checks.expect(read.marker.getHolder() == firstFileMarker, "registry: a reference read from text finds its entry");
    checks.expect(
        !read.elsewhere.getHolder() && read.elsewhere.getId().str() == "other_mod:not_loaded",
        "registry: a reference read from text keeps an identifier that no entry has, such as one of a missing mod"
    );
    checks.expectEqual(read.id.str(), std::string{"llc_test:anything"}, "registry: an identifier reads from text");
    auto const written = reflection::serialize<nlohmann::ordered_json>(read);
    checks.expect(
        written && written->dump() == text.dump(),
        "registry: references and identifiers are written as their identifiers"
    );
    MarkerChoice blank;
    checks.expect(
        reflection::deserialize(
            blank,
            nlohmann::ordered_json{
                {   "marker", ""},
                {"elsewhere", ""},
                {       "id", ""}
    }
        )
                .has_value()
            && !blank.marker.isSet() && blank.id.empty(),
        "registry: an empty text reads as a default reference and an empty identifier"
    );
    MarkerChoice invalid;
    checks.expect(
        !reflection::deserialize(
            invalid,
            nlohmann::ordered_json{
                {   "marker", "Fire Ball"},
                {"elsewhere",          ""},
                {       "id",          ""}
    }
        ),
        "registry: reading a reference from text that is no identifier fails"
    );
    MarkerChoice capitalized;
    checks.expect(
        reflection::deserialize(
            capitalized,
            nlohmann::ordered_json{
                {   "marker", "LLC_Test:First_File_Marker"},
                {"elsewhere",                           ""},
                {       "id",          "LLC_Test:Anything"}
    }
        )
                .has_value()
            && capitalized.marker.getHolder() == firstFileMarker && capitalized.id == "llc_test:anything"_id,
        "registry: a reference and an identifier read from text that writes the identifier with capitals name the "
        "same as the lowercase text"
    );
}

void checkReferences(Checks& checks) {
    checks.expect(
        static_cast<bool>(firstFileMarker) && static_cast<bool>(secondFileMarker),
        "registry: entries defined during static initialization register"
    );
    checks.expect(
        firstFileNote.getDefinition().marker.getHolder() == secondFileMarker
            && secondFileNote.getDefinition().marker.getHolder() == firstFileMarker,
        "registry: references made during static initialization find entries of other source files, also of the one "
        "that initializes later"
    );
    checkReferenceForms(checks);
    checkIdentifiers(checks);
    checkReferenceReflection(checks);
    captureLogs();
    registerRefusedGameNames();
}

static void checkExactNames(Checks& checks, ::Level const& level) {
    constexpr std::string_view itemCheck =
        "registry: a reference by identifier gives the item of exactly that name, not the item that the game reads "
        "the name as, here the alias minecraft:nametag";
    auto const* aliasedItem = level.getItemRegistry().lookupByName(::HashedString{"minecraft:nametag"}).get();
    if (aliasedItem == nullptr || aliasedItem->mFullName.getString() == "minecraft:nametag") {
        checks.skip(itemCheck, "the game reads minecraft:nametag as no other item");
    } else {
        checks.expect(Ref<::Item>{"minecraft:nametag"_id}.tryGet(level) == nullptr, itemCheck);
    }
    constexpr std::string_view blockCheck =
        "registry: a reference by identifier gives the block type of exactly that name, not the block type that the "
        "game reads the name as, here the alias minecraft:grass";
    auto const* aliasedBlock = ::BlockTypeRegistry::get().lookupByName(::HashedString{"minecraft:grass"});
    if (aliasedBlock == nullptr || aliasedBlock->mNameInfo.mFullName.getString() == "minecraft:grass") {
        checks.skip(blockCheck, "the game reads minecraft:grass as no other block type");
    } else {
        checks.expect(Ref<::BlockType>{"minecraft:grass"_id}.tryGet() == nullptr, blockCheck);
    }
}

void checkReferencesInGame(Checks& checks, ::Level const& level) {
    GameChoice read;
    auto const status = reflection::deserialize(
        read,
        nlohmann::ordered_json{
            {     "item",      "minecraft:diamond"},
            {"pack_item", "llc_test:marble_placer"},
            {    "block",        "minecraft:stone"}
    },
        reflection::AuthoredKeys{}
    );
    checks.expect(status.has_value(), "registry: references to the game's items and blocks read from text");
    checks.expect(read.item.tryGet(level) != nullptr, "registry: a reference to an item finds one of the game's own");
    checks.expect(
        read.packItem.tryGet(level) != nullptr,
        "registry: a reference to an item finds one that only a behavior pack defines"
    );
    checks.expect(read.block.tryGet() != nullptr, "registry: a reference to a block finds one of the game's own");
    checkExactNames(checks, level);
    auto const&       ruby = testItems().ruby;
    Ref<::Item> const toRuby{ruby};
    checks.expect(
        ruby.tryGet(level) != nullptr && toRuby.tryGet(level) == ruby.tryGet(level),
        "registry: a reference to a mod's item finds the item its holder gives"
    );
    auto const&            refused = refusedGameNames();
    Ref<::Item> const      toRefusedDiamond{refused.diamond};
    Ref<::BlockType> const toRefusedStone{refused.stone};
    checks.expect(
        !refused.diamond && read.item.tryGet(level) != nullptr && toRefusedDiamond.tryGet(level) == nullptr,
        "registry: a reference made from a refused holder gives no item, also when the game has one of its identifier"
    );
    checks.expect(
        !refused.stone && read.block.tryGet() != nullptr && toRefusedStone.tryGet() == nullptr,
        "registry: a reference made from a refused holder gives no block, also when the game has one of its identifier"
    );
    auto* const rubyItem = ruby.tryGet(level);
    Registries::bind(ruby, detail::isClientSide(level), rubyItem);
    checks.expect(
        ruby.tryGet(level) == rubyItem
            && testLogHasLine(contentMessage(
                "{0} gets no object, as only {1}, which declares the registry {2}, binds objects to its entries",
                ruby.getId().str(),
                "LeviLaminaContent",
                "minecraft:item"
            )),
        "registry: a mod doesn't bind objects to the registries LeviLamina Content binds itself"
    );
}

} // namespace ll::content::test
