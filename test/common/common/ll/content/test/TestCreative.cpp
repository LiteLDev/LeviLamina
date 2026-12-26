#include "ll/content/test/TestCreative.h"

#include <algorithm>
#include <concepts>
#include <cstddef>
#include <functional>
#include <iterator>
#include <limits>
#include <memory>
#include <optional>
#include <string>
#include <string_view>
#include <type_traits>
#include <utility>
#include <vector>

#include "fmt/format.h"
#include "nlohmann/json.hpp"

#include "ll/api/event/EventBus.h"
#include "ll/api/event/server/ServerStartedEvent.h"
#include "ll/api/network/packet/Packet.h"
#include "ll/api/network/packet/PacketRegistrar.h"
#include "ll/api/reflection/Deserialization.h"
#include "ll/api/reflection/Serialization.h"

#include "ll/content/MenuCategory.h"
#include "ll/content/item/ItemComponents.h"
#include "ll/content/registry/Registry.h"

#include "ll/content/test/ContentMessages.h"
#include "ll/content/test/LogCapture.h"
#include "ll/content/test/TestBlocks.h"

#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/nbt/CompoundTag.h"
#include "mc/deps/shared_types/item/CreativeItemCategory.h"
#include "mc/world/item/Item.h"
#include "mc/world/item/ItemInstance.h"
#include "mc/world/item/ItemStack.h"
#include "mc/world/item/registry/CreativeGroupInfo.h"
#include "mc/world/item/registry/CreativeItemEntry.h"
#include "mc/world/item/registry/CreativeItemGroupCategory.h"
#include "mc/world/item/registry/CreativeItemRegistry.h"
#include "mc/world/item/registry/ItemRegistryRef.h"
#include "mc/world/level/Level.h"

namespace ll::content::test {

TestCreative& testCreative() {
    static TestCreative instance;
    return instance;
}

static void addStack(std::vector<::ItemInstance>& stacks, std::string_view name, std::string_view mark = {}) {
    ::ItemStack stack;
    stack.reinit(name, 1, 0);
    if (!mark.empty()) {
        stack.mUserData = std::make_unique<::CompoundTag>(::CompoundTag{
            {std::string{mark}, true}
        });
    }
    stacks.emplace_back(stack);
}

static void addGemStacks(std::vector<::ItemInstance>& stacks) {
    addStack(stacks, "llc_test:sapphire", "llc_test:polished");
    addStack(stacks, "minecraft:emerald");
    addStack(stacks, "llc_test:beryl");
}

static void addBonusBook(std::vector<::ItemInstance>& stacks) {
    addStack(stacks, "minecraft:enchanted_book", "llc_test:bonus");
}

static void addStick(std::vector<::ItemInstance>& stacks) { addStack(stacks, "minecraft:stick"); }

static void addShinyTopaz(std::vector<::ItemInstance>& stacks) {
    addStack(stacks, "llc_test:topaz", "llc_test:shiny");
    addStack(stacks, "llc_test:topaz", "llc_test:shiny");
    stacks.emplace_back(::ItemInstance::EMPTY_ITEM());
}

static void addOnyx(std::vector<::ItemInstance>& stacks) { addStack(stacks, "llc_test:onyx"); }

static void addEngravedTopaz(std::vector<::ItemInstance>& stacks) {
    addStack(stacks, "llc_test:topaz", "llc_test:engraved");
}

static void addFlint(std::vector<::ItemInstance>& stacks) { addStack(stacks, "minecraft:flint"); }

static void addMoonstone(std::vector<::ItemInstance>& stacks) { addStack(stacks, "llc_test:moonstone"); }

static void addFeather(std::vector<::ItemInstance>& stacks) { addStack(stacks, "minecraft:feather"); }

static void addRhodonite(std::vector<::ItemInstance>& stacks) { addStack(stacks, "llc_test:rhodonite"); }

static std::function<void(std::vector<::ItemInstance>&)> addPaper(std::string_view mark) {
    return [mark](std::vector<::ItemInstance>& stacks) { addStack(stacks, "minecraft:paper", mark); };
}

static void addGeodeBook(std::vector<::ItemInstance>& stacks) {
    addStack(stacks, "minecraft:enchanted_book", "llc_test:geode");
}

static void addMarkedTrident(std::vector<::ItemInstance>& stacks) {
    addStack(stacks, "minecraft:trident", "llc_test:marked");
}

static void addBows(std::vector<::ItemInstance>& stacks) {
    addStack(stacks, "minecraft:bow", "llc_test:first");
    addStack(stacks, "minecraft:bow", "llc_test:second");
}

static void addFirstSeal(std::vector<::ItemInstance>& stacks) {
    addStack(stacks, "llc_test:command_seal", "llc_test:first");
}

static void addSecondSeal(std::vector<::ItemInstance>& stacks) {
    addStack(stacks, "llc_test:command_seal", "llc_test:second");
}

static void addPotion(std::vector<::ItemInstance>& stacks) {
    stacks.emplace_back(::ItemInstance::EMPTY_ITEM()).reinit("minecraft:potion", 1, 5);
}

static void addPrismarineShard(std::vector<::ItemInstance>& stacks) { addStack(stacks, "minecraft:prismarine_shard"); }

static void addSeaLantern(std::vector<::ItemInstance>& stacks) { addStack(stacks, "minecraft:sea_lantern"); }

static void addAmethystShard(std::vector<::ItemInstance>& stacks) { addStack(stacks, "minecraft:amethyst_shard"); }

static void addCompass(std::vector<::ItemInstance>& stacks) { addStack(stacks, "minecraft:compass"); }

static void addClock(std::vector<::ItemInstance>& stacks) { addStack(stacks, "minecraft:clock"); }

static void addSpyglass(std::vector<::ItemInstance>& stacks) { addStack(stacks, "minecraft:spyglass"); }

static_assert(!std::default_initializable<CreativeGroup>, "a creative group names its category");

static_assert(!std::default_initializable<CreativePlacement>, "a creative placement names where its stacks go");

static_assert(
    !std::is_constructible_v<decltype(MenuCategory::in), char const*>
        && !std::is_constructible_v<decltype(MenuCategory::in), Identifier>
        && std::is_constructible_v<decltype(MenuCategory::in), Holder<CreativeGroup>>,
    "a menu category goes in a category, a mod's group by reference or a group by its name in a category, so "
    "neither text nor a bare identifier, which could name a category or a group, picks one"
);

static_assert(
    !std::is_constructible_v<CreativeGroupName, std::string>
        && !std::is_constructible_v<CreativeGroupTarget, char const*>
        && std::is_constructible_v<CreativeGroupTarget, Identifier>,
    "a group name is checked, a literal when the mod compiles and other text by parse, and text alone names no "
    "group, while an identifier names a mod's group"
);

static_assert(
    !std::is_constructible_v<CreativeGroupCategory, creative_categories::CommandsOnly>
        && std::is_convertible_v<creative_categories::CommandsOnly, decltype(MenuCategory::in)>
        && std::is_convertible_v<creative_categories::CommandsOnly, Ref<CreativeCategory>>,
    "a creative group and a group by its name in a category are in a category the creative inventory shows, so they "
    "don't take the category of content only commands give, which a menu category and a reference still name"
);

static_assert(
    std::is_default_constructible_v<CreativeGroupName> && std::is_aggregate_v<NamedCreativeGroup>
        && std::is_constructible_v<InGroup, NamedCreativeGroup> && !std::is_constructible_v<InGroup, CreativeGroupName>,
    "a group name can be a field of a config or a data document, and a placement goes in a group by its name in a "
    "category"
);

static_assert(
    !CreativeGroupName::isValid("itemGroup.name.anvil") && !CreativeGroupName::isValid(":itemGroup.name.anvil")
        && !CreativeGroupName::isValid("minecraft:") && CreativeGroupName::isValid("minecraft:itemGroup.name.anvil"),
    "a group name starts with a namespace"
);

static constexpr int FillerCategories = 22;

void registerCreative() {
    auto& test    = testCreative();
    test.cycleOne = test.categories.add(
        "cycle_one",
        CreativeCategory{.before = {Ref<CreativeCategory>::to<"llc_test:cycle_two">()}}
    );
    test.cycleTwo = test.categories.add("cycle_two", CreativeCategory{.before = {test.cycleOne}});
    test.curios   = test.categories.add("curios", CreativeCategory{});
    for (int filler = 0; filler < FillerCategories; ++filler) {
        auto const path = fmt::format("filler_{}", filler);
        test.categories.add(*Identifier::Path::parse(path), CreativeCategory{});
    }
    test.treasures = test.categories.add(
        "treasures",
        CreativeCategory{
            .titleKey = "craftingScreen.tab.llc_test.treasures",
            .icon     = "llc_test:ruby"_id,
            .before   = {creative_categories::Items},
            .after    = {"llc_test:unknown_category"_id},
        }
    );
    test.extras = test.categories.add(
        "extras",
        CreativeCategory{
            .titleKey = "craftingScreen.tab.llc_test.extras",
            .icon     = "llc_test:topaz"_id,
            .before   = {test.treasures},
            .after    = {"llc_test:extras"_id},
        }
    );
    test.gems = test.groups.add(
        "gems",
        CreativeGroup{
            .category = creative_categories::Items,
            .icon     = "llc_test:sapphire"_id,
            .place    = AfterGroup{"minecraft:itemGroup.name.anvil"_group},
            .stacks   = addGemStacks,
        }
    );
    test.groups.add(
        "crystals",
        CreativeGroup{
            .category = creative_categories::Items,
            .place    = AfterGroup{Ref<CreativeGroup>::to<"llc_test:geodes">()},
            .stacks   = addPaper("llc_test:crystals"),
        }
    );
    auto const geodes = test.groups.add(
        "geodes",
        CreativeGroup{
            .category = creative_categories::Items,
            .place    = AfterGroup{"minecraft:itemGroup.name.anvil"_group},
            .stacks   = addGeodeBook,
        }
    );
    test.groups.add(
        "minerals",
        CreativeGroup{
            .category = creative_categories::Items,
            .place    = AfterGroup{geodes},
            .stacks   = addPaper("llc_test:minerals"),
        }
    );
    test.groups.add(
        "ores",
        CreativeGroup{
            .category = creative_categories::Items,
            .place    = AfterGroup{"llc_test:itemGroup.name.loose"_group},
            .stacks   = addPaper("llc_test:ores"),
        }
    );
    auto const cycleA = test.groups.add(
        "cycle_a",
        CreativeGroup{
            .category = creative_categories::Items,
            .place    = AfterGroup{Ref<CreativeGroup>::to<"llc_test:cycle_b">()},
            .stacks   = addPaper("llc_test:cycle_a"),
        }
    );
    test.groups.add(
        "cycle_b",
        CreativeGroup{
            .category = creative_categories::Items,
            .place    = AfterGroup{cycleA},
            .stacks   = addPaper("llc_test:cycle_b"),
        }
    );
    test.groups.add(
        "cycle_follower",
        CreativeGroup{
            .category = creative_categories::Items,
            .place    = AfterGroup{"llc_test:itemGroup.name.cycle_a"_group},
            .stacks   = addPaper("llc_test:cycle_follower"),
        }
    );
    test.groups.add(
        "after_late",
        CreativeGroup{
            .category = creative_categories::Items,
            .place    = AfterGroup{"llc_test:itemGroup.name.late"_group},
            .stacks   = addPaper("llc_test:after_late"),
        }
    );
    auto const empty = test.groups.add("empty", CreativeGroup{.category = creative_categories::Items});
    test.groups.add("seals", CreativeGroup{.category = creative_categories::Items, .stacks = addFirstSeal});
    test.groups.add("after_empty", CreativeGroup{.category = creative_categories::Items, .place = AfterGroup{empty}});
    test.groups.add(
        "before_anvil",
        CreativeGroup{
            .category = creative_categories::Items,
            .place    = BeforeGroup{"minecraft:itemGroup.name.anvil"_group},
        }
    );
    test.groups.add(
        "self_anchored",
        CreativeGroup{
            .category = creative_categories::Items,
            .place    = AfterGroup{"llc_test:itemGroup.name.self_anchored"_group},
        }
    );
    auto const noCategory = test.groups.add("no_category", CreativeGroup{.category = "minecraft:none"_id});
    test.relics = test.groups.add("relics", CreativeGroup{.category = test.treasures, .icon = "llc_test:relic"_id});
    test.groups.add("curios", CreativeGroup{.category = test.curios, .stacks = addPaper("llc_test:curios")});
    auto const cataloged = test.groups.add(
        "cataloged",
        CreativeGroup{.category = creative_categories::Items, .icon = "llc_test:sapphire"_id}
    );
    test.groups.add("adopted", CreativeGroup{.category = creative_categories::Items, .place = BeforeGroup{cataloged}});
    test.groups.add(
        "after_identifier",
        CreativeGroup{
            .category = creative_categories::Items,
            .place    = AfterGroup{"llc_test:gems"_group},
        }
    );
    test.groups.add("pair", CreativeGroup{.category = creative_categories::Nature});
    test.otherGroups.add("gems", CreativeGroup{.category = creative_categories::Items});
    test.minecraftEndingGroups.add("quirk", CreativeGroup{.category = creative_categories::Items});
    test.placements.add("stick", CreativePlacement{.stacks = addStick, .place = AfterItem{"minecraft:iron_sword"_id}});
    test.placements.add(
        "shiny_topaz",
        CreativePlacement{.stacks = addShinyTopaz, .place = BeforeItem{"minecraft:diamond_sword"_id}}
    );
    test.placements.add(
        "onyx",
        CreativePlacement{.stacks = addOnyx, .place = AfterItem{"minecraft:netherite_sword"_id}}
    );
    test.placements.add(
        "engraved_topaz",
        CreativePlacement{.stacks = addEngravedTopaz, .place = AfterItem{"minecraft:stone_sword"_id}}
    );
    test.placements.add("flint", CreativePlacement{.stacks = addFlint, .place = AfterItem{"minecraft:stone_sword"_id}});
    test.placements.add(
        "moonstone",
        CreativePlacement{.stacks = addMoonstone, .place = AfterItem{"minecraft:golden_sword"_id}}
    );
    test.placements.add(
        "feather",
        CreativePlacement{.stacks = addFeather, .place = AfterItem{"minecraft:golden_sword"_id}}
    );
    test.placements.add(
        "moonstone_nowhere",
        CreativePlacement{.stacks = addMoonstone, .place = AfterItem{"llc_test:command_token"_id}}
    );
    test.placements.add(
        "rhodonite",
        CreativePlacement{.stacks = addRhodonite, .place = AfterItem{"minecraft:wooden_sword"_id}}
    );
    test.placements.add(
        "marked_trident",
        CreativePlacement{.stacks = addMarkedTrident, .place = AfterItem{"llc_test:spear"_id}}
    );
    test.placements.add("bows", CreativePlacement{.stacks = addBows, .place = BeforeItem{"minecraft:bow"_id}});
    test.placements.add(
        "second_seal",
        CreativePlacement{.stacks = addSecondSeal, .place = AfterItem{"llc_test:command_seal"_id}}
    );
    test.placements.add(
        "first_seal",
        CreativePlacement{.stacks = addFirstSeal, .place = AfterItem{"llc_test:command_seal"_id}}
    );
    test.placements.add("potion", CreativePlacement{.stacks = addPotion, .place = BeforeItem{"minecraft:potion"_id}});
    test.placements.add(
        "bonus_books",
        CreativePlacement{
            .stacks = addBonusBook,
            .place =
                InGroup{NamedCreativeGroup{creative_categories::Items, "minecraft:itemGroup.name.enchantedBook"_group}},
        }
    );
    test.placements.add("into_gems", CreativePlacement{.stacks = addPrismarineShard, .place = InGroup{test.gems}});
    test.placements.add(
        "into_nowhere",
        CreativePlacement{
            .stacks = addSeaLantern,
            .place  = InGroup{noCategory},
        }
    );
    test.placements.add(
        "into_identifier",
        CreativePlacement{
            .stacks = addAmethystShard,
            .place  = InGroup{NamedCreativeGroup{creative_categories::Items, "llc_test:gems"_group}},
        }
    );
    test.placements.add(
        "into_nature_pair",
        CreativePlacement{
            .stacks = addCompass,
            .place  = InGroup{NamedCreativeGroup{creative_categories::Nature, "llc_test:itemGroup.name.pair"_group}},
        }
    );
    test.placements.add(
        "into_items_pair",
        CreativePlacement{
            .stacks = addClock,
            .place  = InGroup{NamedCreativeGroup{creative_categories::Items, "llc_test:itemGroup.name.pair"_group}},
        }
    );
    test.placements.add(
        "into_construction_pair",
        CreativePlacement{
            .stacks = addSpyglass,
            .place =
                InGroup{NamedCreativeGroup{creative_categories::Construction, "llc_test:itemGroup.name.pair"_group}},
        }
    );
    test.items.add("sapphire", ItemProperties{.menuCategory = {.in = test.gems}});
    test.items.add("relic", ItemProperties{.menuCategory = {.in = test.relics}});
    test.items.add("relic_shard", ItemProperties{.menuCategory = {.in = test.relics}});
    test.items.add(
        "topaz",
        ItemProperties{
            .menuCategory = {.in = creative_categories::Equipment, .place = AfterItem{"minecraft:diamond_sword"_id}},
    }
    );
    test.items.add(
        "amber_dust",
        ItemProperties{
            .menuCategory = {.in = creative_categories::Items, .place = AfterItem{"llc_test:amber"_id}}
    }
    );
    test.items.add(
        "amber",
        ItemProperties{
            .menuCategory = {.in = creative_categories::Equipment, .place = AfterItem{"minecraft:diamond_sword"_id}},
    }
    );
    test.items.add(
        "sapphire_dust",
        ItemProperties{
            .menuCategory = {.in = creative_categories::Items, .place = AfterItem{"llc_test:sapphire"_id}}
    }
    );
    test.items.add(
        "opal",
        ItemProperties{
            .menuCategory = {.in = creative_categories::Items, .place = AfterItem{"minecraft:not_an_item"_id}},
    }
    );
    auto const commandToken =
        test.items.add("command_token", ItemProperties{.menuCategory = {.in = creative_categories::None}});
    auto const jade = test.items.add(
        "jade",
        ItemProperties{
            .menuCategory = {.in = creative_categories::Items, .place = AfterItem{commandToken}}
    }
    );
    test.items.add(
        "jade_dust",
        ItemProperties{
            .menuCategory = {.in = creative_categories::Items, .place = AfterItem{jade}}
    }
    );
    auto const garnet = test.items.add(
        "garnet",
        ItemProperties{
            .menuCategory = {.in = creative_categories::Nature, .place = AfterItem{"llc_test:jasper"_id}}
    }
    );
    test.items.add(
        "jasper",
        ItemProperties{
            .menuCategory = {.in = creative_categories::Items, .place = AfterItem{garnet}}
    }
    );
    test.items.add(
        "garnet_dust",
        ItemProperties{
            .menuCategory = {.in = creative_categories::Items, .place = AfterItem{garnet}}
    }
    );
    test.items.add(
        "onyx",
        ItemProperties{
            .menuCategory = {.in = creative_categories::Equipment, .place = AfterItem{"minecraft:golden_sword"_id}},
    }
    );
    test.items.add(
        "mirror",
        ItemProperties{
            .menuCategory = {.in = creative_categories::Items, .place = AfterItem{"llc_test:mirror"_id}}
    }
    );
    test.items.add(
        "loose_ore",
        ItemProperties{
            .menuCategory = {
                .in = NamedCreativeGroup{creative_categories::Items, "llc_test:itemGroup.name.loose"_group}
            },
        }
    );
    test.items.add(
        "beryl",
        ItemProperties{
            .menuCategory = {.in = creative_categories::Items, .place = AfterItem{"minecraft:diamond"_id}}
    }
    );
    test.items.add("moonstone", ItemProperties{.menuCategory = {.in = creative_categories::Items}});
    auto const rhodonite = test.items.add(
        "rhodonite",
        ItemProperties{
            .menuCategory = {.in = creative_categories::Items, .place = AfterItem{"llc_test:azurite"_id}}
    }
    );
    test.items.add(
        "azurite",
        ItemProperties{
            .menuCategory = {.in = creative_categories::Items, .place = AfterItem{rhodonite}}
    }
    );
    MenuCategory const lazuliMenu{
        .in    = NamedCreativeGroup{creative_categories::Items, "llc_test:itemGroup.name.late"_group},
        .place = AfterItem{commandToken},
    };
    test.items.add("lazuli", ItemProperties{.menuCategory = lazuliMenu});
    test.items.add("stray_gem", ItemProperties{.menuCategory = {.in = noCategory}});
    test.items.add(
        "spear",
        ItemProperties{
            .menuCategory = {.in = creative_categories::Equipment, .place = AfterItem{"minecraft:trident"_id}},
    }
    );
    test.items.add(
        "bookmark",
        ItemProperties{
            .menuCategory = {.in = creative_categories::Items, .place = BeforeItem{"minecraft:enchanted_book"_id}},
    }
    );
    auto const commandSeal =
        test.items.add("command_seal", ItemProperties{.menuCategory = {.in = creative_categories::None}});
    test.items.add(
        "seal_ring",
        ItemProperties{
            .menuCategory = {.in = creative_categories::Items, .place = AfterItem{commandSeal}}
    }
    );
    MenuCategory const drifterMenu{
        .in    = NamedCreativeGroup{creative_categories::Items, "llc_test:itemGroup.name.drift"_group},
        .place = AfterItem{"minecraft:writable_book"_id},
    };
    test.items.add("drifter", ItemProperties{.menuCategory = drifterMenu});
    test.items.add(
        "cataloged_gem",
        ItemProperties{
            .menuCategory = {.in = creative_categories::Items, .place = AfterItem{"minecraft:diamond_sword"_id}},
    }
    );
    test.items.add("adopted_gem", ItemProperties{.menuCategory = {.in = creative_categories::Items}});
    test.items.add("default_neighbor", ItemProperties{.menuCategory = {.place = AfterItem{"minecraft:bone"_id}}});
    test.items.add(
        "command_neighbor",
        ItemProperties{
            .menuCategory = {.in = creative_categories::None, .place = BeforeItem{"minecraft:arrow"_id}},
    }
    );
    test.items.add(
        "command_grouped",
        ItemProperties{
            .menuCategory = {.in = NamedCreativeGroup{"minecraft:none"_id, "minecraft:itemGroup.name.sword"_group}},
        }
    );
    test.items.add(
        "named_by_id",
        ItemProperties{.menuCategory = {.in = NamedCreativeGroup{creative_categories::Items, "llc_test:gems"_group}}}
    );
    MenuCategory const refusedTwinMenu{
        .in    = NamedCreativeGroup{creative_categories::Items, "llc_test:itemGroup.name.twins"_group},
        .place = AfterItem{"minecraft:stone_axe"_id},
    };
    test.serverItems.add(
        "refused_twin",
        ItemProperties{
            .menuCategory = refusedTwinMenu,
            .components   = {item_components::MaxStackSize{.mValue = 65}},
        }
    );
    test.serverItems.add(
        "pair_coin",
        ItemProperties{
            .menuCategory = {
                .in = NamedCreativeGroup{creative_categories::Items, "llc_test:itemGroup.name.pair"_group}
            },
        }
    );
    test.blocks.add("gem_block", BlockProperties{.menuCategory = {.in = test.gems}});
    test.blocks.add(
        "topaz_block",
        BlockProperties{
            .menuCategory = {.in = creative_categories::Construction, .place = BeforeItem{"minecraft:iron_sword"_id}},
    }
    );
    test.items.add("pebble", ItemProperties{.menuCategory = {.in = creative_categories::Items}});
    test.blocks.add(
        "pebble",
        BlockProperties{
            .menuCategory = {.in = creative_categories::Construction, .place = BeforeItem{"minecraft:wooden_sword"_id}},
    }
    );
    event::EventBus::getInstance().emplaceListener<event::ServerStartedEvent>([](event::ServerStartedEvent&) {
        ++testCreative().serverStarts;
    });
}

static std::string categoryName(::Level const& level, ::SharedTypes::CreativeItemCategory category) {
    switch (category) {
    case ::SharedTypes::CreativeItemCategory::Construction:
        return "construction";
    case ::SharedTypes::CreativeItemCategory::Nature:
        return "nature";
    case ::SharedTypes::CreativeItemCategory::Equipment:
        return "equipment";
    case ::SharedTypes::CreativeItemCategory::Items:
        return "items";
    default:
        if (auto const found = fromEngineCategory(level, category); found.isSet() && !found.getId().isVanilla()) {
            return found.getId().str();
        }
        return "no category";
    }
}

static std::string describe(::ItemInstance const* stack) {
    auto const* item = stack != nullptr ? stack->mItem.get() : nullptr;
    if (item == nullptr) {
        return "nothing";
    }
    auto const& name = item->mFullName.getString();
    return stack->mUserData ? fmt::format("{} with data", name) : name;
}

void checkCreativeGroups(Checks& checks, ::Level const& level) {
    auto       items    = level.getItemRegistry();
    auto const creative = items.getCreativeItemRegistry();
    if (!creative) {
        checks.skip("creative: the game's creative inventory", "the level has no creative inventory");
        return;
    }
    auto const& entries    = creative->mCreativeItems;
    auto const& groups     = creative->mCreativeGroups;
    auto const& categories = creative->mCreativeGroupCategories;
    auto const  item       = [&](std::string_view name) { return items.lookupByName(::HashedString{name}).get(); };
    auto const  groupIn    = [&](::SharedTypes::CreativeItemCategory category, std::string_view name) {
        std::optional<uint> index;
        if (auto const found = categories.find(category); found != categories.end()) {
            auto const& named = found->second.mNamedGroupIndex;
            if (auto const group = named.find(::HashedString{name}); group != named.end()) {
                index = group->second;
            }
        }
        return index;
    };
    auto const stacksOf = [&](uint group) {
        std::vector<::ItemInstance const*> listed;
        for (auto const entry : groups[group].mItemIndexes) {
            listed.push_back(&entries[entry].mItemInstance);
        }
        return listed;
    };
    auto const marked = [](::ItemInstance const& stack, std::string_view key) {
        return stack.mUserData && stack.mUserData->contains(key);
    };
    auto const listings = [&](std::string_view name, bool plainOnly) {
        auto const* wanted = item(name);
        return std::ranges::count_if(entries, [&](::CreativeItemEntry const& entry) {
            return entry.mItemInstance.mItem.get() == wanted && (!plainOnly || !entry.mItemInstance.mUserData);
        });
    };
    auto const stackAfter = [&](std::string_view name) {
        auto const* wanted = item(name);
        for (auto const& group : groups) {
            auto const& indexes = group.mItemIndexes;
            for (auto at = indexes.size(); at-- > 0;) {
                auto const& stack = entries[indexes[at]].mItemInstance;
                if (stack.mItem.get() == wanted && !stack.mUserData) {
                    return at + 1 < indexes.size() ? describe(&entries[indexes[at + 1]].mItemInstance)
                                                   : std::string{"nothing"};
                }
            }
        }
        return std::string{"not listed"};
    };
    auto const placeOf = [&](std::string_view name) {
        auto const* wanted = item(name);
        auto const  found  = std::ranges::find_if(entries, [&](::CreativeItemEntry const& entry) {
            return entry.mItemInstance.mItem.get() == wanted;
        });
        if (wanted == nullptr || found == entries.end() || found->mGroupIndex >= groups.size()) {
            return std::string{"not listed"};
        }
        auto const& group    = groups[found->mGroupIndex];
        auto const  category = categoryName(level, group.mCategory);
        return group.mName.empty() ? category : fmt::format("{} / {}", category, group.mName.getString());
    };
    auto const markedListings = [&](std::string_view name, std::string_view key) {
        auto const* wanted = item(name);
        return std::ranges::count_if(entries, [&](::CreativeItemEntry const& entry) {
            return entry.mItemInstance.mItem.get() == wanted && marked(entry.mItemInstance, key);
        });
    };
    auto const membersOf = [&](std::string_view name) {
        auto const* wanted = item(name);
        auto const  found  = std::ranges::find_if(entries, [&](::CreativeItemEntry const& entry) {
            return entry.mItemInstance.mItem.get() == wanted && !entry.mItemInstance.mUserData;
        });
        return found == entries.end() || found->mGroupIndex >= groups.size() ? std::vector<::ItemInstance const*>{}
                                                                             : stacksOf(found->mGroupIndex);
    };

    auto const itemsCategory = ::SharedTypes::CreativeItemCategory::Items;
    auto const groupAfter    = [&](std::optional<uint> group) {
        auto const category = categories.find(itemsCategory);
        if (!group || category == categories.end()) {
            return std::string{"no group"};
        }
        auto const& order = category->second.mGroupIndexes;
        auto const  at    = std::ranges::find(order, *group);
        if (at == order.end() || std::next(at) == order.end()) {
            return std::string{"nothing"};
        }
        auto const& next = groups[*std::next(at)];
        return next.mName.empty() ? std::string{"an unnamed group"} : next.mName.getString();
    };
    auto const groupBefore = [&](std::optional<uint> group) {
        auto const category = categories.find(itemsCategory);
        if (!group || category == categories.end()) {
            return std::string{"no group"};
        }
        auto const& order = category->second.mGroupIndexes;
        auto const  at    = std::ranges::find(order, *group);
        if (at == order.end() || at == order.begin()) {
            return std::string{"nothing"};
        }
        auto const& previous = groups[*std::prev(at)];
        return previous.mName.empty() ? std::string{"an unnamed group"} : previous.mName.getString();
    };

    auto const gems = groupIn(itemsCategory, "llc_test:itemGroup.name.gems");
    checks.expect(
        gems.has_value(),
        "creative: a mod's creative group is a group of the game's creative inventory, named "
        "<namespace>:itemGroup.name.<path> after its identifier"
    );
    auto const otherGems = groupIn(itemsCategory, "llc_test_other:itemGroup.name.gems");
    checks.expect(
        gems && otherGems && *gems != *otherGems,
        "creative: groups of two namespaces with the same path are two groups"
    );
    checks.expect(
        !groupIn(itemsCategory, "itemGroup.name.quirk")
            && !groupIn(itemsCategory, "llc_test_minecraft:itemGroup.name.quirk"),
        "creative: a group whose namespace ends in minecraft isn't made, as the game would drop its namespace"
    );
    auto const cataloged = groupIn(itemsCategory, "llc_test:itemGroup.name.cataloged");
    checks.expect(
        cataloged && groups[*cataloged].mIcon.mItem.get() == item("llc_test:sapphire")
            && std::ranges::count_if(
                   groups,
                   [](::CreativeGroupInfo const& group) {
                       return group.mName.getString() == "llc_test:itemGroup.name.cataloged";
                   }
               ) == 1,
        "creative: a mod's group that a pack's crafting item catalog lists by its name stays one group, with the mod's "
        "icon"
    );
    checks.expectEqual(
        placeOf("llc_test:cataloged_gem"),
        std::string{"items / llc_test:itemGroup.name.cataloged"},
        "creative: an item that a pack's crafting item catalog lists keeps the pack's place"
    );
    auto const adopted = groupIn(itemsCategory, "llc_test:itemGroup.name.adopted");
    checks.expect(
        adopted && groups[*adopted].mIcon.mItem.get() == item("minecraft:clay_ball"),
        "creative: a mod's group that a pack's crafting item catalog lists keeps the catalog's icon when the mod "
        "gives none"
    );
    checks.expectEqual(
        groupAfter(adopted),
        std::string{"llc_test:itemGroup.name.cataloged"},
        "creative: before and after move a mod's group that a pack's crafting item catalog lists, as any mod group"
    );
    checks.expectEqual(
        groupAfter(groupIn(itemsCategory, "itemGroup.name.anvil")),
        std::string{"llc_test:itemGroup.name.gems"},
        "creative: a mod's group comes right after the game's group it names"
    );
    checks.expectEqual(
        groupAfter(gems),
        std::string{"llc_test:itemGroup.name.geodes"},
        "creative: groups placed after the same group keep their registration order"
    );
    checks.expectEqual(
        groupAfter(groupIn(itemsCategory, "llc_test:itemGroup.name.geodes")),
        std::string{"llc_test:itemGroup.name.crystals"},
        "creative: a group goes after a group registered after it"
    );
    checks.expectEqual(
        groupAfter(groupIn(itemsCategory, "llc_test:itemGroup.name.loose")),
        std::string{"llc_test:itemGroup.name.ores"},
        "creative: a group goes after a group that only items' group names make"
    );
    checks.expectEqual(
        groupAfter(groupIn(itemsCategory, "llc_test:itemGroup.name.cycle_a")),
        std::string{"llc_test:itemGroup.name.cycle_follower"},
        "creative: a group placed after one of two groups placed after each other goes right after it"
    );
    checks.expectEqual(
        groupAfter(groupIn(itemsCategory, "llc_test:itemGroup.name.late")),
        std::string{"llc_test:itemGroup.name.after_late"},
        "creative: a group goes after a group that an item keeping its own place makes"
    );
    checks.expectEqual(
        groupAfter(groupIn(itemsCategory, "llc_test:itemGroup.name.crystals")),
        std::string{"llc_test:itemGroup.name.minerals"},
        "creative: groups placed after a group registered between them keep their registration order"
    );
    auto const empty = groupIn(itemsCategory, "llc_test:itemGroup.name.empty");
    checks.expect(
        empty && groups[*empty].mItemIndexes.empty(),
        "creative: a registered group stays even when nothing is listed in it, so items naming it later join it"
    );
    checks.expectEqual(
        fmt::format(
            "{}, {}",
            groupAfter(empty),
            groupAfter(groupIn(itemsCategory, "llc_test:itemGroup.name.after_empty"))
        ),
        std::string{"llc_test:itemGroup.name.after_empty, llc_test:itemGroup.name.seals"},
        "creative: a group moves right after an earlier group it names, and the groups it passes keep their order"
    );
    checks.expectEqual(
        groupAfter(groupIn(itemsCategory, "llc_test:itemGroup.name.before_anvil")),
        std::string{"itemGroup.name.anvil"},
        "creative: a group placed before the game's group comes right before it"
    );
    checks.expectEqual(
        groupBefore(groupIn(itemsCategory, "llc_test:itemGroup.name.self_anchored")),
        std::string{"llc_test:itemGroup.name.seals"},
        "creative: a group placed next to itself keeps its place"
    );
    checks.expect(
        !groupIn(itemsCategory, "llc_test:itemGroup.name.drift"),
        "creative: the own group of an item placed elsewhere isn't made"
    );
    if (gems) {
        auto const& group = groups[*gems];
        checks.expect(group.mIcon.mItem.get() == item("llc_test:sapphire"), "creative: a mod's group has its icon");
        auto const members = stacksOf(*gems);
        auto const isAt    = [&](size_t index, std::string_view name) {
            return index < members.size() && members[index]->mItem.get() == item(name);
        };
        checks.expect(
            std::ranges::any_of(
                members,
                [&](auto const* stack) { return stack->mItem.get() == item("llc_test:gem_block"); }
            ),
            "creative: a block joins the mod group it names"
        );
        checks.expect(
            std::ranges::any_of(members, [&](auto const* stack) { return marked(*stack, "llc_test:polished"); }),
            "creative: a group's own stacks keep their data"
        );
        checks.expect(
            isAt(0, "llc_test:sapphire") && !marked(*members[0], "llc_test:polished") && isAt(1, "llc_test:gem_block")
                && isAt(2, "llc_test:sapphire") && marked(*members[2], "llc_test:polished"),
            "creative: a group lists its items, then its blocks, then its own stacks"
        );
        checks.expect(
            isAt(3, "llc_test:sapphire_dust"),
            "creative: an item placed after a mod's item comes right after that item's last stack"
        );
        checks.expect(
            !members.empty() && members.back()->mItem.get() == item("minecraft:prismarine_shard")
                && listings("minecraft:prismarine_shard", false) == 1,
            "creative: a placement into a mod's group moves its stack to the end of that group"
        );
    } else {
        checks.skip("creative: the mod group's icon and members", "the group isn't in the inventory");
    }
    if (auto const books = groupIn(itemsCategory, "itemGroup.name.enchantedBook")) {
        auto const members = stacksOf(*books);
        auto const bonus =
            std::ranges::count_if(members, [&](auto const* stack) { return marked(*stack, "llc_test:bonus"); });
        checks.expect(
            bonus == 1 && marked(*members.back(), "llc_test:bonus"),
            "creative: a placement into the game's group adds its stacks once, at the end of that group"
        );
        checks.expectEqual(
            listings("minecraft:enchanted_book", true),
            std::ptrdiff_t{0},
            "creative: a stack with data of an item the game lists only with data adds no plain stack of it"
        );
    } else {
        checks.skip("creative: stacks added to a game group", "the game has no enchanted book group");
    }

    checks.expectEqual(
        placeOf("llc_test:opal"),
        std::string{"items"},
        "creative: an item placed next to something that isn't an item keeps its own place"
    );
    checks.expectEqual(
        placeOf("llc_test:command_token"),
        std::string{"not listed"},
        "creative: an item only commands give isn't in the creative inventory"
    );
    checks.expectEqual(
        placeOf("llc_test:default_neighbor"),
        std::string{"not listed"},
        "creative: an item whose menu category names no category is only given by commands, as a behavior pack's, "
        "and doesn't go next to the item it names"
    );
    checks.expectEqual(
        fmt::format("{}, {}", placeOf("llc_test:command_neighbor"), placeOf("llc_test:command_grouped")),
        std::string{"not listed, not listed"},
        "creative: an item only commands give goes neither next to the item nor in the group it names"
    );
    checks.expectEqual(
        placeOf("llc_test:named_by_id"),
        std::string{"items / llc_test:gems"},
        "creative: a group name that is a mod group's identifier names the group of that name, as any group name does"
    );
    checks.expectEqual(
        groupAfter(groupIn(itemsCategory, "llc_test:gems")),
        std::string{"llc_test:itemGroup.name.after_identifier"},
        "creative: a group placed next to a name that is a mod group's identifier goes next to the group of that name"
    );
    checks.expectEqual(
        placeOf("minecraft:amethyst_shard"),
        std::string{"items / llc_test:gems"},
        "creative: a placement into a name that is a mod group's identifier puts its stacks in the group of that name"
    );
    checks.expectEqual(
        placeOf("minecraft:compass"),
        std::string{"nature / llc_test:itemGroup.name.pair"},
        "creative: a placement into the nature group keeps its own stack when another placement names the same group "
        "in the items category"
    );
    checks.expectEqual(
        placeOf("minecraft:clock"),
        std::string{"items / llc_test:itemGroup.name.pair"},
        "creative: a placement into a group by its name in a category goes in that category's group of that name"
    );
    auto const* refusedTwin = item("llc_test:refused_twin");
    checks.expectEqual(
        fmt::format(
            "{} (the item's category: {})",
            placeOf("llc_test:refused_twin"),
            refusedTwin != nullptr ? categoryName(level, refusedTwin->mCreativeCategory) : "no item"
        ),
        std::string{"nature (the item's category: nature)"},
        "creative: a behavior pack's item that shares its identifier with a mod's item the game refused keeps the "
        "pack's place, not the place the mod's item names"
    );
    checks.expectEqual(
        placeOf("llc_test:jade"),
        std::string{"items"},
        "creative: an item placed next to an item the inventory doesn't list keeps its own place"
    );
    checks.expectEqual(
        placeOf("llc_test:garnet"),
        std::string{"nature"},
        "creative: of two items placed next to each other, the first keeps its own place"
    );
    checks.expectEqual(
        placeOf("llc_test:jasper"),
        std::string{"items"},
        "creative: of two items placed next to each other, the second keeps its own place"
    );
    checks.expectEqual(
        placeOf("llc_test:mirror"),
        std::string{"items"},
        "creative: an item placed next to itself keeps its own place"
    );
    checks.expectEqual(
        listings("llc_test:jasper", false),
        std::ptrdiff_t{1},
        "creative: an item that can't be placed is listed once"
    );
    checks.expectEqual(
        stackAfter("llc_test:jade"),
        std::string{"llc_test:jade_dust"},
        "creative: an item placed next to an item that keeps its own place goes next to it there"
    );
    checks.expectEqual(
        stackAfter("llc_test:garnet"),
        std::string{"llc_test:garnet_dust"},
        "creative: an item placed next to one of two items placed next to each other goes next to it"
    );
    checks.expectEqual(
        placeOf("minecraft:emerald"),
        std::string{"items / llc_test:itemGroup.name.gems"},
        "creative: a group's stack of an item listed elsewhere moves the item into the group"
    );
    checks.expectEqual(
        listings("minecraft:emerald", false),
        std::ptrdiff_t{1},
        "creative: an item a group moves is listed once"
    );
    checks.expectEqual(
        placeOf("llc_test:beryl"),
        std::string{"items / llc_test:itemGroup.name.gems"},
        "creative: a group's stack of an item its menu category places next to another item moves it into the group"
    );
    checks.expectEqual(listings("llc_test:beryl", false), std::ptrdiff_t{1}, "creative: that item is listed once");
    checks.expectEqual(
        placeOf("llc_test:stray_gem"),
        std::string{"not listed"},
        "creative: an item in a mod's group that isn't made is only given by commands, as the group gives its category"
    );
    checks.expectEqual(
        placeOf("llc_test:relic_shard"),
        std::string{"llc_test:treasures / llc_test:itemGroup.name.relics"},
        "creative: an item in a mod's group takes the group's category, also a mod category"
    );
    checks.expectEqual(
        std::ranges::count_if(
            entries,
            [&](::CreativeItemEntry const& entry) { return marked(entry.mItemInstance, "llc_test:shiny"); }
        ),
        std::ptrdiff_t{1},
        "creative: the same stack is listed once"
    );
    checks.expectEqual(
        stackAfter("llc_test:jasper"),
        std::string{"llc_test:mirror"},
        "creative: an item that keeps its own place stays among the items registered around it"
    );
    checks.expectEqual(
        placeOf("llc_test:bookmark"),
        std::string{"items / llc_test:itemGroup.name.geodes"},
        "creative: an item placed before an item goes before its first stack in the order the groups end up in"
    );
    checks.expectEqual(
        fmt::format("{}, {}", stackAfter("minecraft:trident"), stackAfter("llc_test:spear")),
        std::string{"llc_test:spear, minecraft:trident with data"},
        "creative: an item placed after an item and a stack of that item placed after it both get their places"
    );
    auto const bows     = membersOf("minecraft:bow");
    auto const firstBow = std::ranges::find_if(bows, [&](::ItemInstance const* stack) {
        return stack->mItem.get() == item("minecraft:bow") && !stack->mUserData;
    });
    checks.expect(
        firstBow - bows.begin() >= 2 && marked(**(firstBow - 2), "llc_test:first")
            && marked(**(firstBow - 1), "llc_test:second"),
        "creative: stacks of an item placed before that item keep their registration order"
    );
    checks.expectEqual(
        fmt::format(
            "{}, {}",
            placeOf("llc_test:seal_ring"),
            markedListings("llc_test:command_seal", "llc_test:second")
        ),
        std::string{"items / llc_test:itemGroup.name.seals, 1"},
        "creative: items placed next to an item only commands give follow the stack a group lists, in any order"
    );
    auto const potions = membersOf("minecraft:potion");
    checks.expect(
        !potions.empty() && potions.front()->mItem.get() == item("minecraft:potion")
            && potions.front()->getAuxValue() == 5 && !potions.front()->mUserData,
        "creative: a stack that differs from its item only by its aux value goes next to that item"
    );

    auto const sword = groupIn(::SharedTypes::CreativeItemCategory::Equipment, "itemGroup.name.sword");
    if (!sword) {
        checks.skip("creative: items next to the swords", "the game has no sword group");
        return;
    }
    auto const swords     = stacksOf(*sword);
    auto const plainStack = [&](std::string_view name, bool last) {
        auto const*           wanted = item(name);
        std::optional<size_t> found;
        for (size_t index = 0; index < swords.size(); ++index) {
            if (swords[index]->mItem.get() == wanted && !swords[index]->mUserData && (last || !found)) {
                found = index;
            }
        }
        return found;
    };
    auto const after = [&](std::optional<size_t> index) {
        return index && *index + 1 < swords.size() ? describe(swords[*index + 1]) : std::string{"nothing"};
    };
    auto const before = [&](std::optional<size_t> index) {
        return index && *index > 0 ? describe(swords[*index - 1]) : std::string{"nothing"};
    };
    checks.expectEqual(
        after(plainStack("minecraft:diamond_sword", true)),
        std::string{"llc_test:topaz"},
        "creative: an item placed after the game's item comes right after its last stack"
    );
    checks.expectEqual(
        before(plainStack("minecraft:iron_sword", false)),
        std::string{"llc_test:topaz_block"},
        "creative: a block placed before the game's item comes right before its first stack"
    );
    checks.expectEqual(
        after(plainStack("llc_test:topaz", false)),
        std::string{"llc_test:amber"},
        "creative: items placed after the same item keep their registration order"
    );
    checks.expectEqual(
        after(plainStack("llc_test:amber", false)),
        std::string{"llc_test:amber_dust"},
        "creative: an item placed after an item placed by a mod comes right after it, whatever their order"
    );
    checks.expectEqual(
        after(plainStack("minecraft:iron_sword", true)),
        std::string{"minecraft:stick"},
        "creative: a placement moves the game's item right after the item it names"
    );
    checks.expectEqual(
        before(plainStack("minecraft:diamond_sword", false)),
        std::string{"llc_test:topaz with data"},
        "creative: a placement puts a stack with data right before the first stack of the item it names"
    );
    auto const stoneSword = plainStack("minecraft:stone_sword", true);
    checks.expectEqual(
        fmt::format("{}, {}", after(stoneSword), after(stoneSword ? std::optional{*stoneSword + 1} : std::nullopt)),
        std::string{"llc_test:topaz with data, minecraft:flint"},
        "creative: stacks placed after the same item keep their registration order, also when their item is placed "
        "elsewhere too"
    );
    checks.expectEqual(
        after(plainStack("minecraft:netherite_sword", true)),
        std::string{"llc_test:onyx"},
        "creative: a placement moves a mod's item that its menu category places next to another item"
    );
    checks.expectEqual(
        listings("llc_test:onyx", false),
        std::ptrdiff_t{1},
        "creative: an item placed twice is listed once"
    );
    auto const goldenSword = plainStack("minecraft:golden_sword", true);
    checks.expectEqual(
        fmt::format("{}, {}", after(goldenSword), after(goldenSword ? std::optional{*goldenSword + 1} : std::nullopt)),
        std::string{"llc_test:moonstone, minecraft:feather"},
        "creative: a placement whose later placement can't be placed applies in its registration order"
    );
    checks.expectEqual(
        listings("llc_test:moonstone", false),
        std::ptrdiff_t{1},
        "creative: an item two placements move is listed once"
    );
    auto const woodenSword = plainStack("minecraft:wooden_sword", true);
    checks.expectEqual(
        fmt::format("{}, {}", after(woodenSword), after(woodenSword ? std::optional{*woodenSword + 1} : std::nullopt)),
        std::string{"llc_test:rhodonite, llc_test:azurite"},
        "creative: a placement moves an item placed next to an item placed next to it, which follows it"
    );
    checks.expectEqual(listings("minecraft:stick", false), std::ptrdiff_t{1}, "creative: a moved item is listed once");
    checks.expectEqual(listings("llc_test:topaz", true), std::ptrdiff_t{1}, "creative: a placed item is listed once");
    checks.expectEqual(
        listings("llc_test:topaz_block", false),
        std::ptrdiff_t{1},
        "creative: a placed block is listed once"
    );
    checks.expectEqual(
        before(plainStack("minecraft:wooden_sword", false)),
        std::string{"llc_test:item.pebble"},
        "creative: a block that shares its identifier with an item is placed with the block item the game names "
        "<namespace>:item.<path>"
    );
    checks.expectEqual(
        fmt::format("{}, {}", placeOf("llc_test:pebble"), listings("llc_test:pebble", false)),
        std::string{"items, 1"},
        "creative: an item that shares its identifier with a block keeps its own place and is listed once"
    );
    checks.expectEqual(
        std::ranges::count_if(swords, [](::ItemInstance const* stack) { return stack->mItem.get() == nullptr; }),
        std::ptrdiff_t{0},
        "creative: a placement's stack of no item is left out"
    );
}

void checkCreativeCategories(Checks& checks, ::Level const& level) {
    using Game            = ::SharedTypes::CreativeItemCategory;
    auto const& test      = testCreative();
    auto const  cycleOne  = toEngineCategory(level, test.cycleOne);
    auto const  cycleTwo  = toEngineCategory(level, test.cycleTwo);
    auto const  curios    = toEngineCategory(level, test.curios);
    auto const  extras    = toEngineCategory(level, test.extras);
    auto const  treasures = toEngineCategory(level, test.treasures);
    checks.expect(
        cycleOne == Game::NUM_CATEGORIES && curios && extras && treasures && *curios < *extras
            && std::to_underlying(*extras) + 1 == std::to_underlying(*treasures),
        "creative: mod categories take the values after the game's own categories in their order, and a category "
        "placed before another comes right before it"
    );
    checks.expect(
        treasures && std::to_underlying(*treasures) > std::numeric_limits<unsigned>::digits,
        "creative: mod categories take every value the game's category type holds, so a category after enough others "
        "gets a value past the bits of an int"
    );
    checks.expect(
        cycleOne && cycleTwo && std::to_underlying(*cycleOne) + 1 == std::to_underlying(*cycleTwo),
        "creative: categories ordered against each other in a circle keep their registration order"
    );
    auto const roundTrip = [&](Ref<CreativeCategory> const& category, Game value) {
        return toEngineCategory(level, category) == value
            && fromEngineCategory(level, value).getHolder() == category.getHolder();
    };
    checks.expect(
        roundTrip(creative_categories::Construction, Game::Construction)
            && roundTrip(creative_categories::Nature, Game::Nature)
            && roundTrip(creative_categories::Equipment, Game::Equipment)
            && roundTrip(creative_categories::Items, Game::Items)
            && roundTrip(creative_categories::None, Game::ItemCommandOnly)
            && !fromEngineCategory(level, Game::All).isSet() && !fromEngineCategory(level, Game::Undefined).isSet(),
        "creative: the game's categories keep the game's values, and none is the one of content only commands give"
    );
    checks.expect(
        treasures && fromEngineCategory(level, *treasures).getHolder() == test.treasures,
        "creative: a mod category's game value finds the category"
    );
    auto const& registrar = network::PacketRegistrar::getInstance();
    auto const  id        = network::makePacketRuntimeId("levilamina:creative_categories", 1);
    auto const  required  = registrar.getRequiredPackets(network::PacketSide::Client);
    auto const  owned     = registrar.getOwnedPacket(id);
    checks.expect(
        std::ranges::contains(required, id, &std::pair<network::PacketRuntimeId, std::string>::first) && owned
            && owned->mod == "LeviLaminaContent",
        "join: content in mod creative categories makes the clients that join need LeviLamina Content"
    );
    checks.expect(
        owned && owned->name == "levilamina:creative_categories"
            && !registrar.getOwnedPacket(network::makePacketRuntimeId("levilamina:creative_categories")),
        "join: the packet of mod categories goes by an id that names the version of its format"
    );
    auto       items    = level.getItemRegistry();
    auto const creative = items.getCreativeItemRegistry();
    if (!creative || !extras || !treasures) {
        checks.skip(
            "creative: the mod categories in the creative inventory",
            "the level has no creative inventory or no mod category"
        );
        return;
    }
    auto const& categories = creative->mCreativeGroupCategories;
    auto const& groups     = creative->mCreativeGroups;
    auto const& entries    = creative->mCreativeItems;
    auto const  item       = [&](std::string_view name) { return items.lookupByName(::HashedString{name}).get(); };
    auto const  groupOf    = [&](::Item const* wanted) -> ::CreativeGroupInfo const* {
        auto const found = std::ranges::find_if(entries, [&](::CreativeItemEntry const& entry) {
            return wanted != nullptr && entry.mItemInstance.mItem.get() == wanted;
        });
        return found != entries.end() && found->mGroupIndex < groups.size() ? &groups[found->mGroupIndex] : nullptr;
    };
    auto const madeExtras    = categories.find(*extras);
    auto const madeTreasures = categories.find(*treasures);
    checks.expect(
        madeExtras != categories.end() && madeTreasures != categories.end(),
        "creative: the creative inventory has a category of each mod category"
    );
    checks.expect(
        madeExtras != categories.end() && madeExtras->second.mGroupIndexes.empty(),
        "creative: a mod category that nothing names is made too, without groups"
    );
    auto const* relics = groupOf(item("llc_test:relic"));
    checks.expect(
        relics != nullptr && relics->mCategory == *treasures
            && relics->mName.getString() == "llc_test:itemGroup.name.relics" && madeTreasures != categories.end()
            && madeTreasures->second.mNamedGroupIndex.contains(::HashedString{"llc_test:itemGroup.name.relics"}),
        "creative: a mod's group of a mod category is a group of that category"
    );
    auto const* ruby      = item("llc_test:ruby");
    auto const* rubyGroup = groupOf(ruby);
    checks.expect(
        ruby != nullptr && ruby->mCreativeCategory == *treasures && rubyGroup != nullptr
            && rubyGroup->mCategory == *treasures,
        "creative: an item of a mod category has the category's game value and is listed in that category"
    );
    auto const* marble     = testBlocks().marble.tryGet();
    auto const* marbleItem = item("llc_test:marble");
    auto const* marbleList = groupOf(marbleItem);
    checks.expect(
        marble != nullptr && marble->mCreativeCategory == *treasures && marbleItem != nullptr
            && marbleItem->mCreativeCategory == *treasures && marbleList != nullptr
            && marbleList->mCategory == *treasures,
        "creative: a block of a mod category and its block item have the category's game value, and the block item "
        "is listed in that category"
    );
}

struct GroupNameChoice {
    CreativeGroupName group;
};

static void checkGroupNameReflection(Checks& checks) {
    GroupNameChoice read;
    checks.expect(
        reflection::deserialize(
            read,
            nlohmann::ordered_json{
                {"group", "minecraft:itemGroup.name.axe"}
    }
        )
                .has_value()
            && read.group == "minecraft:itemGroup.name.axe"_group,
        "creative: a group name reads from text as written, capitals included, as the game compares group names exactly"
    );
    auto const written = reflection::serialize<nlohmann::ordered_json>(read);
    checks.expect(
        written && written->dump() == nlohmann::ordered_json{{"group", "minecraft:itemGroup.name.axe"}}.dump(),
        "creative: a group name is written as its text"
    );
    GroupNameChoice blank;
    checks.expect(
        reflection::deserialize(
            blank,
            nlohmann::ordered_json{
                {"group", ""}
    }
        )
                .has_value()
            && blank.group.empty(),
        "creative: an empty text reads as an empty group name, which names no group"
    );
    GroupNameChoice invalid;
    checks.expect(
        !reflection::deserialize(
            invalid,
            nlohmann::ordered_json{
                {"group", "itemGroup.name.axe"}
    }
        ),
        "creative: reading a group name from text without a namespace fails"
    );
}

void checkCreativeReports(Checks& checks, CreativeReports reports) {
    auto const reported = reports == CreativeReports::ServerStarted || reports == CreativeReports::HostedWorld;
    if (reports == CreativeReports::BeforeAnyWorld || reports == CreativeReports::ServerStarted) {
        checks.expectEqual(
            std::string{Registries::of<CreativePlacement>().getName()},
            std::string{"levilamina:creative_placement"},
            "creative: placements register in levilamina:creative_placement, as placements are LeviLamina Content's "
            "own"
        );
        checkGroupNameReflection(checks);
    }
    struct Mistake {
        std::string_view id;
        std::string_view message;
        bool             second{};
        std::size_t      lines{1};
    };
    static constexpr Mistake Mistakes[]{
        {"llc_test:extras", messages::CategoryOrderedAgainstItself},
        {"llc_test:unknown_category", messages::ReferenceToUnregistered, true},
        {"minecraft:items", messages::CategoryOrderedAgainstGameCategory, true},
        {"llc_test:cycle_one", messages::CategoryCycle, false, 2},
        {"llc_test:cycle_two", messages::CategoryCycle, false, 2},
        {"llc_test:cycle_a", messages::GroupCycle},
        {"llc_test:cycle_b", messages::GroupCycle},
        {"llc_test:self_anchored", messages::GroupNextToItself},
        {"llc_test:no_category", messages::GroupWithoutCategory},
        {"llc_test_minecraft:quirk", messages::GroupEndingInMinecraft},
        {"llc_test:default_neighbor", messages::ItemNeighborWithoutCategory},
        {"llc_test:command_neighbor", messages::ItemNeighborWithoutCategory},
        {"llc_test:command_grouped", messages::ItemGroupWithoutCategory},
    };
    std::vector<std::string> misreported;
    for (auto const& mistake : Mistakes) {
        auto const lines   = testLogLinesWith(mistake.id).size();
        auto const matches = mistake.second ? testLogMessages(mistake.message, {AnyText, mistake.id}).size()
                                            : testLogMessages(mistake.message, {mistake.id}).size();
        if (reported ? lines != mistake.lines || matches != 1 : lines != 0) {
            misreported.push_back(fmt::format("{} in {} lines, {} of them its message", mistake.id, lines, matches));
        }
    }
    auto const name = [&] {
        switch (reports) {
        case CreativeReports::BeforeAnyWorld:
            return "creative: a client reports no mistake of a creative definition before it hosts a world, as only "
                   "a server's creative definitions count";
        case CreativeReports::JoinedServer:
            return "creative: a client that joins a server reports no mistake of its own creative definitions";
        default:
            return "creative: a mistake in a creative definition is reported once, when the server first builds its "
                   "creative inventory";
        }
    }();
    checks.expectEqual(misreported, std::vector<std::string>{}, name);
    if (reported) {
        auto const starts = static_cast<std::size_t>(testCreative().serverStarts.load());
        checks.expect(
            starts != 0 && testLogLinesWith("llc_test:into_nowhere").size() == starts
                && testLogMessages(messages::PlacementIntoMissingGroup, {"llc_test:into_nowhere"}).size() == starts,
            "creative: a placement into a group the creative inventory doesn't have is reported each time a server "
            "builds its creative inventory"
        );
        checks.expect(
            starts != 0 && testLogLinesWith("llc_test:into_construction_pair").size() == starts
                && testLogMessages(
                       messages::PlacementIntoMissingCategoryGroup,
                       {"llc_test:into_construction_pair", "llc_test:itemGroup.name.pair", "minecraft:construction"}
                   )
                           .size()
                       == starts,
            "creative: a placement into a group by its name in a category without a group of that name is reported "
            "each time a server builds its creative inventory"
        );
    }
}

} // namespace ll::content::test
