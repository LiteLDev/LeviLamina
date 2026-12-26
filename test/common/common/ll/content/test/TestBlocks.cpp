#include "ll/content/test/TestBlocks.h"

#include <algorithm>
#include <cstddef>
#include <string>
#include <string_view>
#include <type_traits>
#include <vector>

#include "fmt/format.h"

#include "ll/content/block/BlockComponents.h"
#include "ll/content/test/ContentMessages.h"
#include "ll/content/test/LogCapture.h"
#include "ll/content/test/TestCreative.h"

#include "mc/common/Brightness.h"
#include "mc/deps/nbt/CompoundTag.h"
#include "mc/deps/nbt/CompoundTagVariant.h"
#include "mc/deps/shared_types/v1_26_20/block/MovementType.h"
#include "mc/deps/shared_types/v1_26_20/block/components/EntityFallOnComponent.h"
#include "mc/deps/shared_types/v1_26_20/block/components/TickComponent.h"
#include "mc/deps/shared_types/v1_26_60/block/components/NeighborChangeComponent.h"
#include "mc/world/level/Level.h"
#include "mc/world/level/block/Block.h"
#include "mc/world/level/block/BlockType.h"
#include "mc/world/level/block/components/BlockComponentDirectData.h"
#include "mc/world/level/block/definition/BlockDefinitionGroup.h"
#include "mc/world/level/block/definition/ServerBlockProperty.h"
#include "mc/world/level/block/registry/BlockTypeRegistry.h"

namespace ll::content::test {

static int lightEmission(::Block const& block) { return block.mDirectData.mLightEmission.mValue; }

TestBlocks& testBlocks() {
    static TestBlocks instance;
    return instance;
}

static BlockProperties hiddenWith(BlockProperties properties) {
    properties.menuCategory = {.in = creative_categories::None};
    return properties;
}

static void registerPackTwins() {
    using block_components::LightEmission;
    using block_traits::Connection;
    using block_traits::PlacementDirection;
    using block_traits::PlacementPosition;

    auto& blocks = testBlocks().blocks;
    blocks.add(
        "facing_twin",
        hiddenWith({
            .components = {LightEmission{.mLightEmission = 2}},
            .traits     = {
                .mPlacementDirection = PlacementDirection{
                    .mEnabledStates   = {PlacementDirection::EnabledState::Facing},
                    .mYRotationOffset = 90.0f,
                }
            },
        })
    );
    blocks.add(
        "rotating_twin",
        hiddenWith({
            .components = {LightEmission{.mLightEmission = 2}},
            .traits     = {
                .mPlacementDirection =
                    PlacementDirection{.mEnabledStates = {PlacementDirection::EnabledState::SixteenWayRotation}}
            },
        })
    );
    blocks.add(
        "placed_twin",
        hiddenWith({
            .components = {LightEmission{.mLightEmission = 2}},
            .traits     = {
                .mPlacementPosition = PlacementPosition{
                    .mEnabledStates = {
                        PlacementPosition::EnabledState::BlockFace,
                        PlacementPosition::EnabledState::VerticalHalf,
                    }
                }
            },
        })
    );
    blocks.add(
        "connected_twin",
        hiddenWith({
            .components = {LightEmission{.mLightEmission = 2}},
            .traits = {.mConnection = Connection{.mEnabledStates = {Connection::EnabledState::CardinalConnections}}},
        })
    );
    blocks.add(
        "stage_twin",
        hiddenWith({
            .states       = {{"llc_test:stage", std::vector<int>{0, 1, 2}}},
            .permutations = {{"q.block_state('llc_test:stage') == 2", {LightEmission{.mLightEmission = 4}}}},
        })
    );
    blocks.add(
        "charge_twin",
        hiddenWith({
            .states       = {{"llc_test:charge", BlockIntegerRange{.mMin = 0, .mMax = 3}}},
            .permutations = {{"q.block_state('llc_test:charge') >= 2", {LightEmission{.mLightEmission = 8}}}},
        })
    );
    blocks.add(
        "color_twin",
        hiddenWith({
            .states       = {{"llc_test:color", std::vector<std::string>{"red", "blue"}}},
            .permutations = {{"q.block_state('llc_test:color') == 'blue'", {LightEmission{.mLightEmission = 6}}}},
        })
    );
    blocks.add(
        "switch_twin",
        hiddenWith({
            .states       = {{"llc_test:on", std::vector<bool>{false, true}}},
            .permutations = {{"q.block_state('llc_test:on')", {LightEmission{.mLightEmission = 9}}}},
        })
    );
}

void registerBlocks() {
    using block_traits::MultiBlock;
    using block_traits::PlacementDirection;

    auto& test  = testBlocks();
    test.marble = test.blocks.add(
        "marble",
        BlockProperties{
            .menuCategory = {.in = testCreative().treasures},
            .components   = {block_components::LightEmission{.mLightEmission = 7}},
        }
    );
    test.lamp = test.blocks.add(
        "lamp",
        BlockProperties{
            .states       = {{"llc_test:lit", std::vector<bool>{false, true}}},
            .permutations = {
                {"q.block_state('llc_test:lit') || 0 && 0", {block_components::LightEmission{.mLightEmission = 15}}}
            },
        }
    );
    BlockTraits const doorTraits{
        .mMultiBlock         = MultiBlock{.mEnabledStates = {MultiBlock::EnabledState::MultiBlockParts}},
        .mPlacementDirection = PlacementDirection{.mEnabledStates = {PlacementDirection::EnabledState::Cardinal}},
    };
    std::vector<BlockEngineComponent> const doorComponents{
        block_components::LightEmission{.mLightEmission = 5},
        block_components::Movable{.mMovementType = ::SharedTypes::v1_26_20::MovementType::Popped},
    };
    test.door = test.blocks.add(
        "door",
        BlockProperties{
            .menuCategory = {.in = creative_categories::None},
            .components   = doorComponents,
            .traits       = doorTraits,
        }
    );
    test.cobble       = test.blocks.add("cobble", BlockProperties{.menuCategory = {.in = creative_categories::None}});
    test.shortCircuit = test.blocks.add(
        "short_circuit",
        BlockProperties{
            .menuCategory = {.in = creative_categories::None},
            .components   = {block_components::RedstoneProducer{}, block_components::RedstoneConsumer{}},
    }
    );
    test.looseMultiBlock = test.blocks.add(
        "loose_multi_block",
        BlockProperties{
            .menuCategory = {.in = creative_categories::None},
            .traits       = {.mMultiBlock = MultiBlock{.mEnabledStates = {MultiBlock::EnabledState::MultiBlockParts}}},
        }
    );
    test.glare = test.blocks.add(
        "glare",
        BlockProperties{
            .menuCategory = {.in = creative_categories::None},
            .components   = {block_components::LightEmission{.mLightEmission = 16}},
        }
    );
    test.crowdedState = test.blocks.add(
        "crowded_state",
        BlockProperties{
            .menuCategory = {.in = creative_categories::None},
            .states = {{"llc_test:shade", std::vector<int>{0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16}}},
        }
    );
    test.vanillaState = test.blocks.add(
        "vanilla_state",
        BlockProperties{
            .menuCategory = {.in = creative_categories::None},
            .states       = {{"minecraft:lit", std::vector<bool>{false, true}}},
        }
    );
    registerPackTwins();
}

static_assert(
    !std::is_convertible_v<::SharedTypes::v1_26_20::BlockDefinition::TickComponent, BlockEngineComponent>
        && !std::is_convertible_v<::SharedTypes::v1_26_20::BlockDefinition::EntityFallOnComponent, BlockEngineComponent>
        && !std::is_convertible_v<
            ::SharedTypes::v1_26_60::BlockDefinition::NeighborChangeComponent,
            BlockEngineComponent>,
    "a block takes no component that only configures the events of block behavior"
);

static ::CompoundTag* networkDefinitionOf(std::vector<::ServerBlockProperty>& definitions, std::string_view id) {
    auto const found = std::ranges::find_if(definitions, [&](::ServerBlockProperty const& definition) {
        return definition.mName == id;
    });
    if (found == definitions.end()) {
        return nullptr;
    }
    auto& tag = found->mTag;
    tag.at("vanilla_block_data").get<::CompoundTag>().mTags.erase(std::string{"block_id"});
    return &tag;
}

struct PackTwin {
    std::string_view mod;
    std::string_view pack;
    std::string_view shows;
};

static constexpr PackTwin PackTwins[]{
    {          "llc_test:door",
     "llc_test:pack_door", "a multi-block with a cardinal placement direction, post-load adjustment of the traits included"                                     },
    {   "llc_test:facing_twin",    "llc_test:pack_facing_twin",                                            "a facing placement direction with a rotation offset"},
    { "llc_test:rotating_twin",  "llc_test:pack_rotating_twin",                                                                         "a sixteen-way rotation"},
    {   "llc_test:placed_twin",    "llc_test:pack_placed_twin",                                           "a placement position by block face and vertical half"},
    {"llc_test:connected_twin", "llc_test:pack_connected_twin",                                                                           "cardinal connections"},
    {    "llc_test:stage_twin",     "llc_test:pack_stage_twin",                                                           "a permutation on a state of integers"},
    {   "llc_test:charge_twin",    "llc_test:pack_charge_twin",                                                   "a permutation on a state of an integer range"},
    {    "llc_test:color_twin",     "llc_test:pack_color_twin",                                                              "a permutation on a state of texts"},
    {   "llc_test:switch_twin",    "llc_test:pack_switch_twin",                                                               "a permutation on a boolean state"},
};

static void checkLikePackBlock(Checks& checks, ::Level const& level) {
    constexpr std::string_view check =
        "blocks (server): a block's traits, states, components and permutations reach the game's block definition as "
        "those of a behavior pack's block of the same document do, here";
    auto const* group = level.getBlockDefinitions();
    if (group == nullptr) {
        checks.skip(fmt::format("{} for every pack twin", check), "the level has no block definitions");
        return;
    }
    auto definitions = group->generateServerBlockProperties();
    for (auto const& twin : PackTwins) {
        auto const* mod  = networkDefinitionOf(definitions, twin.mod);
        auto const* pack = networkDefinitionOf(definitions, twin.pack);
        if (mod == nullptr || pack == nullptr) {
            checks.expect(
                false,
                fmt::format("{} {} (the game defines the mod's: {}, the pack's: {})", check, twin.shows, !!mod, !!pack)
            );
        } else if (*mod == *pack) {
            checks.expect(true, fmt::format("{} {}", check, twin.shows));
        } else {
            checks.expect(
                false,
                fmt::format(
                    "{} {} (the mod's {} differs from the pack's {})",
                    check,
                    twin.shows,
                    mod->toSnbt(::SnbtFormat::Minimize),
                    pack->toSnbt(::SnbtFormat::Minimize)
                )
            );
        }
    }
}

static void checkDefinitions(Checks& checks, ::Level const& level) {
    checks.expect(
        testLogHasLine(contentMessage(messages::BlockReplacesPackBlock, "llc_test:lamp")),
        "blocks (server): the mod's log names the block that takes the place of a behavior pack's block of the same "
        "name"
    );
    checks.expect(
        testLogHasRefusal(
            messages::BlockDocumentRejected,
            "llc_test:short_circuit",
            {"minecraft:redstone_producer", "minecraft:redstone_consumer"}
        ),
        "blocks (server): the mod's log names a block whose document the game's checks reject, with the game's reason, "
        "here both a redstone producer and consumer"
    );
    checks.expect(
        testLogHasRefusal(
            messages::BlockDocumentRejected,
            "llc_test:loose_multi_block",
            {"minecraft:multi_block", "minecraft:movable"}
        ),
        "blocks (server): the mod's log names a block that the game's block loader would refuse, with its reason, here "
        "a multi-block without the movable component it needs"
    );
    checks.expect(
        testLogHasRefusal(messages::BlockDocumentRejected, "llc_test:glare", {"minecraft:light_emission", "15"}),
        "blocks (server): the mod's log names a block whose component breaks the component's own rule, here a light "
        "emission above 15"
    );
    checks.expect(
        testLogHasRefusal(messages::BlockDocumentRejected, "llc_test:crowded_state", {"llc_test:shade", "16"}),
        "blocks (server): the mod's log names a block whose state breaks the game's rules for states, here more than "
        "16 "
        "values"
    );
    checks.expect(
        testLogHasRefusal(messages::BlockDocumentRejected, "llc_test:vanilla_state", {"minecraft:lit", "minecraft"}),
        "blocks (server): the mod's log names a block whose state breaks the game's rules for states, here a state in "
        "the minecraft namespace"
    );
    checks.expect(
        testLogHasLine(contentMessage(messages::BlockLeavesOutPackBlock, "llc_test:glare")),
        "blocks (server): the mod's log says that a behavior pack's block of the identifier of a block the game's "
        "checks reject isn't defined either"
    );
    checkLikePackBlock(checks, level);
}

void checkBlocks(Checks& checks, ::Level const& level) {
    auto const& test = testBlocks();
    auto const  name = [side = level.isClientSide() ? "client" : "server"](std::string_view what) {
        return fmt::format("blocks ({}): {}", side, what);
    };
    auto const* marble = test.marble.tryGet();
    auto const* lamp   = test.lamp.tryGet();
    checks.expect(marble != nullptr, name("the marble is bound to the game's block type"));
    checks.expect(lamp != nullptr, name("the lamp is bound to the game's block type"));
    checks.expect(test.door.tryGet() != nullptr, name("a block with traits is bound to the game's block type"));
    checks.expect(test.cobble.tryGet() != nullptr, name("a block that an item of its name places is bound"));
    checks.expect(
        test.shortCircuit.tryGet() == nullptr,
        name("a block whose document the game's checks reject isn't defined")
    );
    checks.expect(
        test.looseMultiBlock.tryGet() == nullptr,
        name("a block that the game's block loader would refuse isn't defined")
    );
    checks.expect(
        test.crowdedState.tryGet() == nullptr && test.vanillaState.tryGet() == nullptr,
        name("a block whose states the game's checks reject isn't defined")
    );
    checks.expect(
        test.glare.tryGet() == nullptr
            && ::BlockTypeRegistry::get().lookupByName(::HashedString{"llc_test:glare"}) == nullptr,
        name(
            "a block the game's checks reject keeps a behavior pack's block of its identifier out of the game too, as "
            "the identifier is the mod's on both sides, so no block type has that name and the holder gives none"
        )
    );
    if (!level.isClientSide()) {
        checkDefinitions(checks, level);
    }
    if (marble != nullptr) {
        checks.expectEqual(
            marble->mNameInfo.mFullName.getString(),
            std::string{"llc_test:marble"},
            name("the game's block type has the registered name")
        );
        checks.expectEqual(
            lightEmission(*marble->mDefaultState),
            7,
            name("an engine component of the properties takes effect")
        );
    } else {
        checks.skip(name("the marble's name and components"), "the marble isn't bound");
    }
    if (lamp == nullptr) {
        checks.skip(name("the lamp's permutations"), "the lamp isn't bound");
        return;
    }
    checks.expectEqual(
        lightEmission(*lamp->mDefaultState),
        0,
        name("the mod's block takes the place of a behavior pack's block of the same name, which gives off light")
    );
    auto const& permutations = lamp->mBlockPermutations;
    checks.expectEqual(
        permutations.size(),
        std::size_t{2},
        name("a declared state gives the block a permutation for each value")
    );
    if (permutations.size() != 2) {
        checks.skip(name("the lamp's permutation components"), "the lamp doesn't have two permutations");
        return;
    }
    checks.expectEqual(
        lightEmission(*permutations[0]),
        0,
        name("a permutation whose condition fails keeps the block's components")
    );
    checks.expectEqual(
        lightEmission(*permutations[1]),
        15,
        name("a permutation's components apply where its condition holds, read with the game's operator precedence")
    );
}

} // namespace ll::content::test
