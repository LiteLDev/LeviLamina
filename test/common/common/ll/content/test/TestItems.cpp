#include "ll/content/test/TestItems.h"

#include <atomic>
#include <string>
#include <string_view>
#include <type_traits>
#include <utility>

#include "fmt/format.h"

#include "ll/api/memory/Hook.h"
#include "ll/api/utils/SystemUtils.h"

#include "ll/content/block/BlockComponents.h"
#include "ll/content/item/ItemComponents.h"
#include "ll/content/test/Checks.h"
#include "ll/content/test/ContentMessages.h"
#include "ll/content/test/LogCapture.h"
#include "ll/content/test/TestCreative.h"

#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/shared_types/item/CreativeItemCategory.h"
#include "mc/deps/shared_types/util/AssetType.h"
#include "mc/deps/shared_types/util/Reference.h"
#include "mc/deps/shared_types/v1_21_40/item/PlanterItemComponent.h"
#include "mc/world/item/ItemStack.h"
#include "mc/world/item/ResolvedItemIconInfo.h"
#include "mc/world/item/registry/ItemParseContext.h"
#include "mc/world/item/registry/ItemRegistry.h"
#include "mc/world/item/registry/ItemRegistryRef.h"
#include "mc/world/level/Level.h"

namespace ll::content::test {

TestItems& testItems() {
    static TestItems instance;
    return instance;
}

static std::atomic<bool> packRubyReachesGame;

LL_TYPE_INSTANCE_HOOK(
    PackRubyHook,
    memory::HookPriority::Lowest,
    ::ItemRegistry,
    &::ItemRegistry::_tryRegisterAndInitItem,
    ::ItemRegistryRef::LoadedItem,
    ::ItemRegistry::LoadedItemAsset const& loadedItemAsset,
    ::ItemParseContext&                    parseContext
) {
    if (auto const parsed = _tryParseItemName(loadedItemAsset.mDocumentInput);
        parsed.mParsedNamespace == "llc_test" && parsed.mParsedName == "ruby") {
        packRubyReachesGame = true;
    }
    return origin(loadedItemAsset, parseContext);
}

static item_components::BlockPlacer placerOf(std::string block) {
    item_components::BlockPlacer placer;
    placer.mBlock            = ::SharedTypes::Reference<SharedTypes::AssetType::Block>{std::move(block)};
    placer.mReplaceBlockItem = true;
    return placer;
}

void registerItems() {
    captureLogs();
    static memory::HookRegistrar<PackRubyHook> packRubyHook;

    auto& test = testItems();
    test.ruby  = test.items.add(
        "ruby",
        ItemProperties{
            .menuCategory = {.in = testCreative().treasures},
            .components   = {item_components::MaxStackSize{.mValue = 16}},
        }
    );
    test.wand =
        test.items.add<WandItem>("wand", ItemProperties{.menuCategory = {.in = creative_categories::Equipment}});
    test.chisel = test.items.add(
        "chisel",
        ItemProperties{
            .menuCategory = {.in = creative_categories::Equipment},
            .components   = {item_components::Durability{.mMaxDurability = 250}},
        }
    );
    test.cobble = test.items.add(
        "cobble",
        ItemProperties{
            .menuCategory = {.in = creative_categories::None},
            .components   = {placerOf("llc_test:cobble")},
        }
    );
    test.heavy = test.items.add("heavy", ItemProperties{.components = {item_components::MaxStackSize{.mValue = 65}}});

    NamedCreativeGroup const longGroup{
        creative_categories::Items,
        *CreativeGroupName::parse("llc_test:" + std::string(250, 'g')),
    };
    test.longGroup = test.items.add("long_group", ItemProperties{.menuCategory = {.in = longGroup}});

    test.sponge = test.items.add("sponge", ItemProperties{.components = {item_components::DamageAbsorption{}}});
    if (!sys_utils::getEnvironmentVariable("LLC_E2E_EXTRA_CONTENT").empty()) {
        test.items.add("mismatch", ItemProperties{});
    }
}

static_assert(
    !std::is_convertible_v<block_components::LightEmission, ItemEngineComponent>,
    "an item takes no block component"
);
static_assert(
    std::is_convertible_v<item_components::BlockPlacer, ItemEngineComponent>
        && !std::is_convertible_v<::SharedTypes::v1_21_40::PlanterItemComponent, ItemEngineComponent>,
    "an item takes the version of an item component that its document reads, and no other version"
);

static void checkEngineChecks(Checks& checks) {
    checks.expect(
        testLogHasRefusal(messages::ItemDocumentRejected, "llc_test:heavy", {"minecraft:max_stack_size", "64"}),
        "items (server): the mod's log names an item whose component breaks the component's own rule, here a stack "
        "size above 64"
    );
    checks.expect(
        testLogHasRefusal(messages::ItemDocumentRejected, "llc_test:long_group", {"group", "256"}),
        "items (server): the mod's log names an item whose group name is longer than the game's 256 characters"
    );
    checks.expect(
        testLogHasRefusal(messages::ItemDocumentRejected, "llc_test:sponge", {"minecraft:damage_absorption"}),
        "items (server): the mod's log names an item whose component lacks what the component requires, here the "
        "causes a damage absorption takes"
    );
    checks.expect(
        !packRubyReachesGame,
        "items (server): a behavior pack's item that a mod's item takes the place of doesn't reach the game's item "
        "loader, which would report a pack higher in the stack"
    );
    checks.expect(
        testLogHasLine(contentMessage(messages::ItemLeavesOutPackItem, "llc_test:heavy")),
        "items (server): the mod's log says that a behavior pack's item of the identifier of an item the game's checks "
        "reject isn't registered either"
    );
}

void checkItems(Checks& checks, ::Level const& level) {
    auto&      test = testItems();
    auto const name = [side = level.isClientSide() ? "client" : "server"](std::string_view what) {
        return fmt::format("items ({}): {}", side, what);
    };
    auto* ruby   = test.ruby.tryGet(level);
    auto* wand   = test.wand.tryGet(level);
    auto* chisel = test.chisel.tryGet(level);
    checks.expect(ruby != nullptr, name("the ruby is bound to the game's item"));
    checks.expect(wand != nullptr, name("the wand is bound to the game's item"));
    checks.expect(chisel != nullptr, name("the chisel is bound to the game's item"));
    if (ruby != nullptr) {
        checks.expectEqual(
            ruby->mFullName.getString(),
            std::string{"llc_test:ruby"},
            name("the item has the registered name")
        );
        checks.expect(ruby->isComponentBased(), name("a registered item is a component item"));
        checks.expectEqual(
            static_cast<int>(ruby->mMaxStackSize),
            16,
            name("an engine component of the properties takes effect")
        );
        checks.expect(
            ruby->getMaxDamage() == 0 && ruby->mCreativeCategory == toEngineCategory(level, testCreative().treasures),
            name("a behavior pack's item of the same name leaves the mod's item as the mod defined it")
        );
        if (level.isClientSide()) {
            ::ItemStack stack;
            stack.reinit(*ruby, 1, 0);
            auto const icon = ruby->getIconInfo(stack, 0, false);
            checks.expectEqual(
                fmt::format("{} ({})", icon.mIconName, std::to_underlying(icon.mIconType)),
                fmt::format("llc_test:ruby ({})", std::to_underlying(::ItemIconInfoType::Atlas)),
                name("the item's icon is the texture its identifier names in the mod's resource pack")
            );
            checks.expectEqual(
                ruby->buildDescriptionName(stack),
                std::string{"item.llc_test:ruby.name"},
                name("the item's name is the text of item.<identifier>.name, which the test packs leave untranslated")
            );
        }
    } else {
        checks.skip(name("the ruby's name and components"), "the ruby isn't bound");
    }
    if (!level.isClientSide()) {
        checks.expect(
            testLogHasLine(contentMessage(messages::ItemReplacesPackItem, "llc_test:ruby")),
            name("the mod's log names the item that takes the place of a behavior pack's item of the same name")
        );
        checks.expect(
            testLogMessages(messages::ItemReplacedOnServer, {"llc_test:ruby"}).empty(),
            name("the mod's log doesn't say that a behavior pack's item took the place of the mod's item")
        );
        checkEngineChecks(checks);
    }
    checks.expect(
        test.heavy.tryGet(level) == nullptr && test.longGroup.tryGet(level) == nullptr
            && test.sponge.tryGet(level) == nullptr,
        name("an item whose engine components or menu category the game's checks reject isn't registered")
    );
    checks.expect(
        test.heavy.tryGet(level) == nullptr
            && level.getItemRegistry().lookupByName(::HashedString{"llc_test:heavy"}).get() == nullptr,
        name(
            "an item the game's checks reject keeps a behavior pack's item of its identifier out of the game too, as "
            "the identifier is the mod's on both sides, so no item has that name and the holder gives none"
        )
    );
    checks.expect(
        test.cobble.tryGet(level) != nullptr,
        name("an item that places a block of its own name is bound to the game's item")
    );
    checks.expect(
        level.getItemRegistry().lookupByName(::HashedString{"llc_test:item.cobble"}).get() == nullptr,
        name(
            "a block whose item of the same name replaces the block item through its block placer gets no block item "
            "of its own"
        )
    );
    if (chisel != nullptr) {
        checks.expectEqual(
            static_cast<int>(chisel->getMaxDamage()),
            250,
            name("any engine component can be given, here durability, since the game names it")
        );
    } else {
        checks.skip(name("the chisel's durability"), "the chisel isn't bound");
    }
    if (wand != nullptr) {
        checks
            .expectEqual(wand->getEnchantValue(), WandItem::EnchantValue, name("a native item runs its own overrides"));
    } else {
        checks.skip(name("the wand's overrides"), "the wand isn't bound");
    }
    if (ruby != nullptr && wand != nullptr) {
        checks.expect(ruby->mId != wand->mId, name("registered items get their own ids"));
    } else {
        checks.skip(name("item ids"), "the ruby or the wand isn't bound");
    }
    auto late = test.items.add("late", ItemProperties{});
    checks.expect(!late, name("nothing registers after the registries froze"));
    checks.expect(Holder<::Item>{}.tryGet(level) == nullptr, name("an empty holder gives no item"));
}

} // namespace ll::content::test
