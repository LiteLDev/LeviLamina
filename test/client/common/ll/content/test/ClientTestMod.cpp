#include <algorithm>
#include <array>
#include <atomic>
#include <chrono>
#include <cstdint>
#include <filesystem>
#include <fstream>
#include <functional>
#include <initializer_list>
#include <memory>
#include <mutex>
#include <optional>
#include <string>
#include <string_view>
#include <utility>
#include <vector>

#include "fmt/format.h"
#include "fmt/ranges.h"
#include "magic_enum/magic_enum.hpp"

#include "ll/api/event/EventBus.h"
#include "ll/api/event/client/ClientJoinLevelEvent.h"
#include "ll/api/event/client/ClientUpdateEvent.h"
#include "ll/api/memory/Hook.h"
#include "ll/api/service/Bedrock.h"
#include "ll/api/thread/ServerThreadExecutor.h"
#include "ll/api/utils/SystemUtils.h"

#include "ll/content/client/ModSetting.h"
#include "ll/content/client/RequiredMods.h"
#include "ll/content/client/input/InputAction.h"
#include "ll/content/creative/CreativeCategory.h"
#include "ll/content/registry/DeferredRegister.h"
#include "ll/content/test/BackgroundWindow.h"
#include "ll/content/test/ClientPerformance.h"
#include "ll/content/test/ContentMessages.h"
#include "ll/content/test/EngineDefaults.h"
#include "ll/content/test/KeyboardFeed.h"
#include "ll/content/test/LogCapture.h"
#include "ll/content/test/Performance.h"
#include "ll/content/test/PersistedItem.h"
#include "ll/content/test/TestBlocks.h"
#include "ll/content/test/TestBlocksClient.h"
#include "ll/content/test/TestCreative.h"
#include "ll/content/test/TestData.h"
#include "ll/content/test/TestInput.h"
#include "ll/content/test/TestItems.h"
#include "ll/content/test/TestMod.h"
#include "ll/content/test/TestReferenceReports.h"
#include "ll/content/test/TestReferences.h"
#include "ll/content/test/TestServerContent.h"
#include "ll/content/test/TestServerContentClient.h"

#include "mc/certificates/identity/ServerSupportedAuthenticationTypes.h"
#include "mc/client/events/PlayerJoinWorldContext.h"
#include "mc/client/game/ClientInstance.h"
#include "mc/client/game/IMinecraftGame.h"
#include "mc/client/game/StartIntent.h"
#include "mc/client/gui/VisibilityFlag.h"
#include "mc/client/gui/controls/UIControl.h"
#include "mc/client/gui/controls/UIPropertyBag.h"
#include "mc/client/gui/controls/VisualTree.h"
#include "mc/client/gui/screens/ScreenView.h"
#include "mc/client/gui/screens/UIScene.h"
#include "mc/client/gui/screens/controllers/CraftingScreenController.h"
#include "mc/client/gui/screens/interfaces/ISceneStack.h"
#include "mc/client/input/ClientInputHandler.h"
#include "mc/client/input/ClientInputMappingFactory.h"
#include "mc/client/network/ClientNetworkHandler.h"
#include "mc/client/network/LegacyClientNetworkHandler.h"
#include "mc/client/options/IOptionRegistry.h"
#include "mc/client/player/LocalPlayer.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/core/resource/ContentIdentity.h"
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/core/string/StringHash.h"
#include "mc/deps/core/utility/LinkedAssetValidator.h"
#include "mc/deps/ecs/gamerefs_entity/EntityContext.h"
#include "mc/deps/input/InputMapping.h"
#include "mc/deps/input/KeyboardInputMapping.h"
#include "mc/deps/input/KeyboardKeyBinding.h"
#include "mc/deps/json/Value.h"
#include "mc/deps/nether_net/NetworkID.h"
#include "mc/entity/components/UnlockedRecipesClientComponent.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/locale/I18n.h"
#include "mc/network/ClientNetworkSystem.h"
#include "mc/network/DisconnectionScreenParams.h"
#include "mc/network/GameConnectionInfo.h"
#include "mc/network/GamePublishSetting.h"
#include "mc/network/MinecraftPackets.h"
#include "mc/network/Nonce.h"
#include "mc/network/PingedCompatibleServer.h"
#include "mc/network/ServerLocator.h"
#include "mc/network/connection/DisconnectFailReason.h"
#include "mc/network/connection/DisconnectionStage.h"
#include "mc/network/packet/CreativeContentPacket.h"
#include "mc/network/packet/CreativeGroupInfoPayload.h"
#include "mc/network/packet/UnlockedRecipesPacket.h"
#include "mc/server/server_initialization/IServerInitializer.h"
#include "mc/world/actor/Actor.h"
#include "mc/world/actor/player/Player.h"
#include "mc/world/containers/ContainerEnumName.h"
#include "mc/world/containers/managers/controllers/CraftingContainerManagerController.h"
#include "mc/world/containers/managers/models/CraftingContainerManagerModel.h"
#include "mc/world/containers/models/FilteredContainerModel.h"
#include "mc/world/inventory/InventoryLayout.h"
#include "mc/world/inventory/InventoryLeftTabIndex.h"
#include "mc/world/item/Item.h"
#include "mc/world/item/ItemInstance.h"
#include "mc/world/item/registry/CreativeGroupInfo.h"
#include "mc/world/item/registry/CreativeItemEntry.h"
#include "mc/world/item/registry/CreativeItemGroupCategory.h"
#include "mc/world/item/registry/CreativeItemRegistry.h"
#include "mc/world/item/registry/ItemRegistryRef.h"
#include "mc/world/level/GameType.h"
#include "mc/world/level/GeneratorType.h"
#include "mc/world/level/Level.h"
#include "mc/world/level/LevelSeed64.h"
#include "mc/world/level/LevelSettings.h"
#include "mc/world/level/block/BlockType.h"
#include "mc/world/level/block/registry/BlockTypeRegistry.h"
#include "mc/world/level/storage/ILevelListCache.h"

namespace ll::content::test {

static bool        modListToggle{};
static int         modListReads{};
static size_t      modListChoice{};
static int         modListResets{};
static double      modListOpacity{25};
static std::string modListName;
static double      modListScale{1};

static bool readHints() {
    ++modListReads;
    return modListToggle;
}

static void resetSettings() {
    ++modListResets;
    modListToggle  = false;
    modListChoice  = 0;
    modListOpacity = 25;
    modListName.clear();
    modListScale = 1;
}

using client::ModSetting;

static constinit DeferredRegister<ModSetting> modSettings{"llc_test"};
static auto const                             testToggle = modSettings.add(
    "hide_hints",
    ModSetting{
        .labelKey = "options.hidetooltips",
        .control  = ModSetting::Toggle{readHints, [](bool value) { modListToggle = value; }},
}
);
static auto const testChoice = modSettings.add(
    "test_difficulty",
    ModSetting{
        .labelKey = "options.difficulty",
        .control  = ModSetting::Choice{
                                       .optionKeys = {"options.difficulty.easy", "options.difficulty.normal"},
                                       .get        = [] { return modListChoice; },
                                       .set        = [](size_t value) { modListChoice = value; },
                                       },
}
);
static auto const testSlider = modSettings.add(
    "opacity",
    ModSetting{
        .labelKey = "options.chat.opacity",
        .control  = ModSetting::Slider{
                                       .min  = 0,
                                       .max  = 100,
                                       .step = 1,
                                       .get  = [] { return modListOpacity; },
                                       .set  = [](double value) { modListOpacity = value; },
                                       },
}
);
static auto const testText = modSettings.add(
    "name",
    ModSetting{
        .labelKey = "options.name",
        .control  = ModSetting::TextInput{
                                          .get = [] { return modListName; },
                                          .set = [](std::string name) { modListName = std::move(name); },
                                          },
}
);
static auto const testNumber = modSettings.add(
    "scale",
    ModSetting{
        .labelKey = "options.chat.scale",
        .control  = ModSetting::NumberInput{
                                            .min = 0,
                                            .max = 100,
                                            .get = [] { return modListScale; },
                                            .set = [](double value) { modListScale = value; },
                                            },
}
);
static auto const testButton = modSettings.add(
    "test_reset",
    ModSetting{.labelKey = "controls.reset", .control = ModSetting::Button{resetSettings}}
);

static int idAuxOf(::Item const& item) {
    ::ItemInstance stack{::ItemInstance::EMPTY_ITEM()};
    stack.reinit(item, 1, 0);
    return stack.getIdAux();
}

static ::ScreenController* topScreen(::ClientInstance& client, std::string_view name) {
    if (!client.getTopScreenName().starts_with(name)) {
        return nullptr;
    }
    auto* scene = static_cast<::UIScene*>(client.getTopScene());
    auto* view  = scene != nullptr ? scene->mScreenView.get() : nullptr;
    return view != nullptr ? view->mController.get() : nullptr;
}

static ::CraftingScreenController* inventoryScreen(::ClientInstance& client) {
    return static_cast<::CraftingScreenController*>(topScreen(client, "inventory_screen"));
}

static std::optional<bool> boundBool(::ScreenController& screen, std::string const& name) {
    auto& callbacks = screen.mBindCallbacks;
    auto  found     = callbacks.find(::StringHash{name}.hash());
    if (found == callbacks.end()) {
        return std::nullopt;
    }
    ::UIPropertyBag bag;
    found->second(name, bag);
    auto const& value = (bag.mJsonValue)[name.c_str()];
    return value.isBool() ? std::optional{value.asBool(false)} : std::nullopt;
}

static std::optional<int> boundInt(::ScreenController& screen, std::string const& name) {
    auto& callbacks = screen.mBindCallbacks;
    auto  found     = callbacks.find(::StringHash{name}.hash());
    if (found == callbacks.end()) {
        return std::nullopt;
    }
    ::UIPropertyBag bag;
    found->second(name, bag);
    auto const& value = (bag.mJsonValue)[name.c_str()];
    return value.isInt() ? std::optional{value.asInt(0)} : std::nullopt;
}

static bool slotHolds(
    ::CraftingScreenController&          screen,
    ::ContainerEnumName                  container,
    std::initializer_list<::Item const*> wanted
) {
    std::weak_ptr<::CraftingContainerManagerModel> const weak =
        screen.mCraftingContainerManagerController->mCraftingContainerManagerModel;
    auto const model = weak.lock();
    auto const slot  = model != nullptr
                         ? std::static_pointer_cast<::FilteredContainerModel>(model->_getContainer(container))
                         : nullptr;
    if (slot == nullptr) {
        return false;
    }
    auto const& saved = slot->mSavedItems;
    return std::ranges::all_of(wanted, [&](::Item const* item) {
        return std::ranges::any_of(saved, [&](auto const& entry) { return entry.first.mItem.get() == item; });
    });
}

static bool slotFolds(::CraftingScreenController& screen, ::ContainerEnumName container, ::Item const* item) {
    static constexpr uint                                Unfolded = ~0u;
    std::weak_ptr<::CraftingContainerManagerModel> const weak =
        screen.mCraftingContainerManagerController->mCraftingContainerManagerModel;
    auto const model = weak.lock();
    auto const slot  = model != nullptr
                         ? std::static_pointer_cast<::FilteredContainerModel>(model->_getContainer(container))
                         : nullptr;
    return slot != nullptr && std::ranges::any_of(slot->mSavedItems, [&](auto const& entry) {
               return entry.first.mItem.get() == item && entry.second != Unfolded;
           });
}

static bool pressScreenButton(::ScreenController& screen, std::string const& button) {
    auto& handlers = screen.mButtonInteractedEventCallbackMap;
    auto  found    = handlers.find(::StringHash{button}.hash());
    if (found == handlers.end()) {
        return false;
    }
    for (auto const& handler : found->second) {
        static_cast<void>(handler(nullptr));
    }
    return true;
}

static ::UIControl const* findControl(::UIControl const& control, std::string_view name) {
    if (control.mName == name) {
        return &control;
    }
    for (auto const& child : control.mChildren) {
        if (auto const* found = child != nullptr ? findControl(*child, name) : nullptr) {
            return found;
        }
    }
    return nullptr;
}

static ::UIControl const* screenRoot(::ClientInstance& client) {
    auto* scene = static_cast<::UIScene*>(client.getTopScene());
    auto* view  = scene != nullptr ? scene->mScreenView.get() : nullptr;
    auto* tree  = view != nullptr ? view->mVisualTree.get() : nullptr;
    return tree != nullptr ? tree->mRootControl.get() : nullptr;
}

static std::optional<bool> controlShown(::ClientInstance& client, std::string_view name) {
    auto* root  = screenRoot(client);
    auto* found = root != nullptr ? findControl(*root, name) : nullptr;
    if (found == nullptr) {
        return std::nullopt;
    }
    for (auto const* control = found; control != nullptr;) {
        if (control->mVisible != ::ui::VisibilityFlag::All) {
            return false;
        }
        auto const parent = control->mParent.lock();
        control           = parent.get();
    }
    return true;
}

static bool bindsToolbelt(::ClientInstance& client) {
    auto* input   = client.getInput();
    auto* mapping = input != nullptr ? input->mMappingFactory->getMapping("gamePlayNormal") : nullptr;
    return mapping != nullptr
        && std::ranges::any_of(mapping->keyboardMapping.keyBindings, [](::KeyboardKeyBinding const& binding) {
               return binding.buttonName == "button.llc-test.toolbelt" && binding.keyNum == 'G';
           });
}

struct CreativeWire {
    std::atomic<bool> seen{};
    std::atomic<bool> onlyWireCategories{true};
    std::atomic<bool> commandOnlyNamesApart{true};
};

static CreativeWire creativeWire;

LL_TYPE_INSTANCE_HOOK(
    CreativeWireHook,
    memory::HookPriority::Normal,
    ::LegacyClientNetworkHandler,
    &::LegacyClientNetworkHandler::$handle,
    void,
    ::NetworkIdentifier const&     source,
    ::CreativeContentPacket const& packet
) {
    using Game = ::SharedTypes::CreativeItemCategory;
    std::vector<std::string> commandOnlyNames;
    for (auto const& group : packet.mPayload.mGroups) {
        auto const category = group.mCreativeItemCategory;
        if (category < Game::Construction || category > Game::ItemCommandOnly) {
            creativeWire.onlyWireCategories = false;
        } else if (category == Game::ItemCommandOnly && !group.mName.empty()) {
            if (std::ranges::contains(commandOnlyNames, group.mName)) {
                creativeWire.commandOnlyNamesApart = false;
            }
            commandOnlyNames.push_back(group.mName);
        }
    }
    creativeWire.seen = true;
    origin(source, packet);
}

static std::optional<std::string> boundString(::ScreenController& screen, std::string const& name) {
    auto& callbacks = screen.mBindCallbacks;
    auto  found     = callbacks.find(::StringHash{name}.hash());
    if (found == callbacks.end()) {
        return std::nullopt;
    }
    ::UIPropertyBag bag;
    found->second(name, bag);
    auto const& value = (bag.mJsonValue)[name.c_str()];
    return value.isString() ? std::optional{value.asString("")} : std::nullopt;
}

static void checkReceivedCategories(Checks& checks, ::ClientInstance& client, ::Level const& level) {
    using Game            = ::SharedTypes::CreativeItemCategory;
    auto const& test      = testCreative();
    auto const  extras    = toEngineCategory(level, test.extras);
    auto const  treasures = toEngineCategory(level, test.treasures);
    checks.expect(
        extras && treasures && *extras >= Game::NUM_CATEGORIES && *extras < *treasures,
        "creative: a client gets the server's mod categories with their game values, in their order"
    );
    if (auto const server = service::getLevel()) {
        checks.expect(
            extras == toEngineCategory(*server, test.extras) && treasures == toEngineCategory(*server, test.treasures),
            "creative: a client gives each mod category the game value its server gives it"
        );
    }
    checks.expect(
        treasures && fromEngineCategory(level, *treasures).getHolder() == test.treasures,
        "creative: a client finds a mod category by the game value its server gives it"
    );
    checks.expect(
        creativeWire.seen && creativeWire.onlyWireCategories,
        "creative: the game's creative packet carries only the categories every client reads"
    );
    checks.expect(
        creativeWire.seen && creativeWire.commandOnlyNamesApart,
        "creative: the creative packet names each group of the command-only category apart, mod categories' groups "
        "included"
    );
    auto       items    = level.getItemRegistry();
    auto const creative = items.getCreativeItemRegistry();
    if (!creative || !extras || !treasures) {
        checks.skip("creative: the client's mod categories", "the client has no creative inventory or no mod category");
        return;
    }
    auto const& categories = creative->mCreativeGroupCategories;
    auto const& groups     = creative->mCreativeGroups;
    checks.expect(
        categories.contains(*extras) && categories.contains(*treasures),
        "creative: the client's creative inventory has a category of each of the server's mod categories"
    );
    auto const relics = std::ranges::find_if(groups, [](::CreativeGroupInfo const& group) {
        return group.mName.getString() == "llc_test:itemGroup.name.relics";
    });
    auto const made   = categories.find(*treasures);
    checks.expect(
        relics != groups.end() && relics->mCategory == *treasures && made != categories.end()
            && std::ranges::contains(made->second.mGroupIndexes, relics->mIndex)
            && made->second.mNamedGroupIndex.contains(::HashedString{"llc_test:itemGroup.name.relics"}),
        "creative: a group of a mod category comes back into its category on the client, under its own name"
    );
    auto const commands = categories.find(Game::ItemCommandOnly);
    checks.expect(
        commands != categories.end()
            && std::ranges::none_of(
                commands->second.mGroupIndexes,
                [&](uint index) {
                    return index >= groups.size() || groups[index].mCategory != Game::ItemCommandOnly
                        || groups[index].mName.getString().starts_with("levilamina:");
                }
            ),
        "creative: the client's category of content only commands give keeps no group of a mod category"
    );
    auto const* ruby = items.lookupByName(::HashedString{"llc_test:ruby"}).get();
    checks.expect(
        ruby != nullptr && ruby->mCreativeCategory == *treasures,
        "creative: an item of a mod category has the category's game value on the client"
    );
    auto const* marble = ::BlockTypeRegistry::get().lookupByName(::HashedString{"llc_test:marble"});
    checks.expect(
        marble != nullptr && marble->mCreativeCategory == *treasures,
        "creative: a block of a mod category has the category's game value on the client"
    );
    auto const* player = client.getLocalPlayer();
    checks.expect(
        ruby != nullptr && player != nullptr
            && std::ranges::any_of(
                player->mCreativeItemList,
                [&](::ItemInstance const& stack) { return stack.mItem.get() == ruby; }
            ),
        "creative: the creative inventory's search lists the items of mod categories"
    );
}

static void checkLayout(Checks& checks, ::CraftingScreenController& screen) {
    auto const asked = sys_utils::getEnvironmentVariable("LLC_E2E_LAYOUT");
    checks.expectEqual(
        std::string{screen.mPocket ? "pocket" : "classic"},
        asked,
        fmt::format("creative: the inventory screen has the layout the run asks for ({})", asked)
    );
}

static void checkCategoryCycling(Checks& checks, ::CraftingScreenController& screen) {
    auto const firstSlot = static_cast<int>(::InventoryLeftTabIndex::RecipeConstruction);
    auto const lastSlot  = static_cast<int>(::InventoryLeftTabIndex::RecipeNature);
    auto const search    = static_cast<int>(::InventoryLeftTabIndex::RecipeSearch);
    auto const onward    = screen.mPocket ? -1 : 1;
    auto const cycle     = [&](int dir) {
        auto const next = screen._findNextLeftSideInventoryTab(dir);
        screen._setLeftSideInventoryTab(next, false);
        return next;
    };
    screen._setLeftSideInventoryTab(search, false);
    checks.expect(
        cycle(onward) == firstSlot && boundBool(screen, "#ll_category_strip_previous") == false
            && boundBool(screen, fmt::format("#ll_category_game_icon_{}_visible_{}", firstSlot, firstSlot)) == true,
        "creative: cycling on from the search tab of a scrolled strip goes to the strip's first category and "
        "scrolls back to it"
    );
    checks.expectEqual(
        cycle(-onward),
        search,
        "creative: cycling back from the strip's first category goes to the search tab"
    );
    if (screen.mPocket) {
        checks.expectEqual(
            cycle(-onward),
            static_cast<int>(::InventoryLeftTabIndex::Survival),
            "creative: cycling back from the search tab of the pocket inventory goes to the survival inventory"
        );
    }
    checks.expect(
        cycle(-onward) == lastSlot && boundBool(screen, "#ll_category_strip_next") == false
            && boundBool(screen, fmt::format("#ll_category_icon_item_visible_{}", lastSlot)) == true,
        "creative: cycling back past the search tab goes to the strip's last category, a mod category, and "
        "scrolls to it"
    );
}

enum class MarbleReference { NotChecked, Found, Missing };

static std::atomic<MarbleReference> marbleReference{MarbleReference::NotChecked};
static std::atomic<int>             clientAssetChecks{};

class ClientDriver {
public:
    ClientDriver(std::filesystem::path output, Checks& checks, std::string serverWorld)
    : mOutput(std::move(output)),
      mChecks(checks),
      mServerWorld(std::move(serverWorld)) {
        mChecks.expectLater(Unfinished);
    }

    void markJoined() { mJoined = true; }

    void markLeft(::Connection::DisconnectFailReason reason, std::string_view message) {
        if (mLeft || mLeaveRequested || mLeavingForRetry || mStep == Step::Start || mStep == Step::Find
            || mStep == Step::Done) {
            return;
        }
        auto const name  = magic_enum::enum_name(reason);
        auto const cause = fmt::format(
            "{}{}{}",
            name.empty() ? std::to_string(static_cast<int>(reason)) : std::string{name},
            message.empty() ? "" : ": ",
            message
        );
        auto const joining = mStep == Step::Join || mStep == Step::Settle || mRejoining;
        if (joining && mServerWorld.empty() && causedByOnlineServices(reason)) {
            if (mRetryAt) {
                return;
            }
            mLastDisconnect = cause;
            if (mJoinRetries < MaxJoinRetries) {
                ++mJoinRetries;
                mRetryAt = std::chrono::steady_clock::now() + RetryDelay;
                mJoined  = false;
                if (mRejoining) {
                    restartJoinWait();
                } else {
                    setStep(Step::Join);
                }
                return;
            }
            notRun(
                mRejoining ? RejoinCheck : JoinCheck,
                fmt::format(
                    "the online services kept the client out of its own world: it left with reason {} after {} retries",
                    cause,
                    MaxJoinRetries
                )
            );
            return;
        }
        if (joining && !mExpectedKick.empty()) {
            mChecks.expect(
                message.find(mExpectedKick) != std::string_view::npos,
                fmt::format("join: the refusal says {} ({})", mExpectedKick, message)
            );
            mChecks.expect(
                message.find("LeviLaminaContentServerTest") == std::string_view::npos,
                "join: the refusal leaves out the mod with only server content"
            );
            mLeft = true;
            return;
        }
        mChecks.expect(
            false,
            joining ? fmt::format("join: the client gets into the world (it left with reason {})", cause)
                    : fmt::format(
                          "join: the client stays in the world until a step leaves it (it left with reason {})",
                          cause
                      )
        );
        mLeft = true;
    }

    void update(::ClientInstance& client) {
        ++mFrames;
        acceptOfferedPacks(client);
        if (mLeft && mStep != Step::Done) {
            finish(client);
            return;
        }
        if (mRetryAt && std::chrono::steady_clock::now() >= *mRetryAt && client.getLocalPlayer() == nullptr) {
            if (client.getMinecraftGame_DEPRECATED().isHostingLocalDedicatedServer()) {
                if (!mLeavingForRetry) {
                    mLeavingForRetry = true;
                    restartJoinWait();
                    client.requestLeaveGame(true, false);
                }
            } else {
                mRetryAt.reset();
                mLeavingForRetry = false;
                mJoined          = false;
                restartJoinWait();
                createWorld(client.getMinecraftGame_DEPRECATED());
            }
        }
        switch (mStep) {
        case Step::Start:
            if (client.getTopScreenName() != "start_screen") {
                mJoinedAt     = mFrames;
                mWaitingSince = std::chrono::steady_clock::now();
            } else if (mFrames - mJoinedAt > SettleFrames) {
                if (mServerWorld.empty()) {
                    if (!mStartCaptured) {
                        if (std::chrono::steady_clock::now() - mWaitingSince < StepTimeout
                            && controlShown(client, "signingin").value_or(false)) {
                            break;
                        }
                        writeStatus("screenshot:mods-start");
                        mStartCaptured = true;
                    }
                    if (!std::filesystem::exists(mOutput / "mods-start.done")) {
                        break;
                    }
                    if (!checkStartMenu(client)) {
                        break;
                    }
                    createWorld(client.getMinecraftGame_DEPRECATED());
                    setStep(Step::Join);
                } else {
                    mFindingSince = std::chrono::steady_clock::now();
                    setStep(Step::Find);
                }
            }
            break;
        case Step::Find:
            if (joinServer(client)) {
                setStep(Step::Join);
            } else if (std::chrono::steady_clock::now() - mFindingSince > WorldTimeout) {
                mChecks.expect(
                    false,
                    fmt::format("join: the server of world {} shows up among the LAN games", mServerWorld)
                );
                finish(client);
            }
            break;
        case Step::Join:
            if (mJoined && client.getLocalPlayer() != nullptr && !mExpectedKick.empty()) {
                mChecks.expect(false, "join: a client lacking the server's content is refused");
                finish(client);
            } else if (mJoined && client.getLocalPlayer() != nullptr) {
                mJoinedAt    = mFrames;
                mJoinRetries = 0;
                setStep(Step::Settle);
            } else if (std::chrono::steady_clock::now() - mWaitingSince > WorldTimeout) {
                auto const outcome = mExpectedKick.empty() ? "join: the client gets into the world"
                                                           : "join: a client lacking the server's content is refused";
                auto const pending = mLeavingForRetry ? "the failed world to close before a retry"
                                   : mRetryAt         ? "the local player to go before a retry"
                                                      : "the join";
                mChecks.expect(
                    false,
                    fmt::format("{} (still waiting for {} after a minute: {})", outcome, pending, clientState(client))
                );
                finish(client);
            }
            break;
        case Step::Settle:
            if (client.getTopScreenName() != "hud_screen") {
                mJoinedAt = mFrames;
                if (std::chrono::steady_clock::now() - mWaitingSince > WorldTimeout) {
                    mChecks.expect(
                        false,
                        fmt::format("join: the world shows (still waiting after a minute: {})", clientState(client))
                    );
                    finish(client);
                }
            } else if (mFrames - mJoinedAt > SettleFrames) {
                if (runChecks(client)) {
                    startStages(client, afterChecks());
                } else {
                    finish(client);
                }
            }
            break;
        case Step::Stages:
            runStages(client);
            break;
        case Step::Done:
            break;
        }
    }

private:
    enum class Step { Start, Find, Join, Settle, Stages, Done };

    static constexpr int              MaxJoinRetries = 3;
    static constexpr uint64_t         SettleFrames   = 100;
    static constexpr auto             RetryDelay     = std::chrono::seconds{5};
    static constexpr auto             StepTimeout    = std::chrono::seconds{10};
    static constexpr auto             WorldTimeout   = std::chrono::minutes{1};
    static constexpr std::string_view Unfinished     = "client: the end-to-end run reaches its end";
    static constexpr std::string_view JoinCheck      = "join: the client gets into its own world";
    static constexpr std::string_view RejoinCheck    = "rejoin: the client gets back into the world it left";
    static constexpr PersistedValues  HostedValues{.mark = 44, .note = "hosted"};

    struct HostedItem {
        std::mutex                  mutex;
        std::optional<std::int64_t> entity;
        std::optional<std::string>  spawned;
        std::optional<std::string>  readBack;
        bool                        spawnDone{};
        bool                        lookupPending{};
    };

    struct Stage {
        std::string                            status;
        std::function<bool(::ClientInstance&)> done;
    };

    void writeStatus(std::string_view status) const {
        std::ofstream{mOutput / "status.txt", std::ios::trunc} << status;
        mChecks.writeReport(mOutput / "client-report.txt");
    }

    [[nodiscard]] std::string clientState(::ClientInstance& client) const {
        return fmt::format(
            "screens {}, local player {}, local server {}, last disconnect {}",
            fmt::join(client.getClientSceneStack()->getScreenNames(), " > "),
            client.getLocalPlayer() != nullptr ? "present" : "gone",
            client.getMinecraftGame_DEPRECATED().isHostingLocalDedicatedServer() ? "running" : "stopped",
            mLastDisconnect.empty() ? "none" : mLastDisconnect
        );
    }

    [[nodiscard]] static bool causedByOnlineServices(::Connection::DisconnectFailReason reason) {
        return reason == ::Connection::DisconnectFailReason::NotAuthenticated
            || reason == ::Connection::DisconnectFailReason::HostWithoutKeys;
    }

    void notRun(std::string_view check, std::string const& reason) {
        std::ofstream{mOutput / "not-run.txt", std::ios::trunc} << reason;
        mChecks.skip(check, reason);
        mLeft = true;
    }

    void restartJoinWait() {
        mWaitingSince = std::chrono::steady_clock::now();
        if (mRejoining) {
            mStageStartedAt = mWaitingSince;
        }
    }

    void acceptOfferedPacks(::ClientInstance& client) {
        auto* const loading = topScreen(client, "world_loading_progress_screen");
        if (loading == nullptr) {
            mAcceptedPacksOn = nullptr;
            return;
        }
        if (loading != mAcceptedPacksOn && pressScreenButton(*loading, "button.join_and_download_everything")) {
            mAcceptedPacksOn = loading;
        }
    }

    void setStep(Step step) {
        mStep         = step;
        mWaitingSince = std::chrono::steady_clock::now();
        static constexpr std::array names{"start", "find", "join", "settle", "stages", "done"};
        writeStatus(names[static_cast<size_t>(step)]);
    }

    [[nodiscard]] Stage wait(std::string status, uint64_t frames) {
        return {std::move(status), [this, frames](::ClientInstance&) { return mStageFrames > frames; }};
    }

    [[nodiscard]] Stage settle(std::string status) {
        return {std::move(status), [this, shownSince = std::optional<uint64_t>{}](::ClientInstance& client) mutable {
                    if (client.getTopScreenName() != "hud_screen") {
                        shownSince.reset();
                        if (std::chrono::steady_clock::now() - mStageStartedAt > WorldTimeout) {
                            mChecks.expect(
                                false,
                                fmt::format(
                                    "{}: the world shows (still waiting after a minute: {})",
                                    mStages[mStageIndex].status,
                                    clientState(client)
                                )
                            );
                            return true;
                        }
                        return false;
                    }
                    if (!shownSince) {
                        shownSince = mFrames;
                    }
                    return mFrames - *shownSince > SettleFrames;
                }};
    }

    [[nodiscard]] static Stage once(std::string status, std::function<void(::ClientInstance&)> action) {
        return {std::move(status), [action = std::move(action)](::ClientInstance& client) {
                    action(client);
                    return true;
                }};
    }

    [[nodiscard]] Stage screenshot(std::string const& name) const {
        auto done = mOutput / (name + ".done");
        return {"screenshot:" + name, [done](::ClientInstance&) { return std::filesystem::exists(done); }};
    }

    [[nodiscard]] Stage leaveWorld() {
        return {"leave", [this, requested = false](::ClientInstance& client) mutable {
                    if (!requested) {
                        requested       = true;
                        mLeaveRequested = true;
                        mJoined         = false;
                        client.requestLeaveGame(true, false);
                    }
                    if (client.getLocalPlayer() == nullptr
                        && !client.getMinecraftGame_DEPRECATED().isHostingLocalDedicatedServer()) {
                        return true;
                    }
                    if (std::chrono::steady_clock::now() - mStageStartedAt > WorldTimeout) {
                        mChecks.expect(
                            false,
                            fmt::format(
                                "leave: the client leaves the world (still waiting after a minute: {})",
                                clientState(client)
                            )
                        );
                        mLeft = true;
                        return true;
                    }
                    return false;
                }};
    }

    [[nodiscard]] Stage rejoinWorld() {
        return {"rejoin", [this, requested = false](::ClientInstance& client) mutable {
                    if (!requested && mServerWorld.empty()) {
                        createWorld(client.getMinecraftGame_DEPRECATED());
                        requested = true;
                    } else if (!requested) {
                        requested = joinServer(client);
                    }
                    if (requested && mLeaveRequested) {
                        mLeaveRequested = false;
                        mRejoining      = true;
                    }
                    auto const back = mJoined && client.getLocalPlayer() != nullptr;
                    if (!back && std::chrono::steady_clock::now() - mStageStartedAt < WorldTimeout) {
                        return false;
                    }
                    mLeaveRequested = false;
                    mRejoining      = false;
                    if (back) {
                        mJoinRetries = 0;
                        mChecks.expect(true, RejoinCheck);
                    } else {
                        mChecks.expect(
                            false,
                            fmt::format("{} (still waiting after a minute: {})", RejoinCheck, clientState(client))
                        );
                    }
                    mLeft = mLeft || !back;
                    return true;
                }};
    }

    [[nodiscard]] Stage openInventory(std::string status) {
        return {std::move(status), [this, pressed = false](::ClientInstance& client) mutable {
                    if (inventoryScreen(client) != nullptr) {
                        return true;
                    }
                    if (client.getTopScreenName() == "hud_screen" && (!pressed || mStageFrames % SettleFrames == 0)) {
                        pressed = true;
                        pressButton(client, "button.inventory");
                    }
                    if (std::chrono::steady_clock::now() - mStageStartedAt > StepTimeout) {
                        mChecks.expect(
                            false,
                            fmt::format(
                                "{}: the inventory opens (the screens are {})",
                                mStages[mStageIndex].status,
                                fmt::join(client.getClientSceneStack()->getScreenNames(), " > ")
                            )
                        );
                        return true;
                    }
                    return false;
                }};
    }

    [[nodiscard]] Stage closeScreen(std::string status) {
        return {std::move(status), [this, requested = false](::ClientInstance& client) mutable {
                    if (!requested) {
                        if (client.getTopScreenName() == "hud_screen") {
                            return true;
                        }
                        requested = true;
                        client.getClientSceneStack()->schedulePopScreen(1);
                        return false;
                    }
                    if (client.getTopScreenName() == "hud_screen") {
                        return true;
                    }
                    if (std::chrono::steady_clock::now() - mStageStartedAt > StepTimeout) {
                        mChecks.expect(
                            false,
                            fmt::format(
                                "{}: the screen closes (the screens are {})",
                                mStages[mStageIndex].status,
                                fmt::join(client.getClientSceneStack()->getScreenNames(), " > ")
                            )
                        );
                        return true;
                    }
                    return false;
                }};
    }

    [[nodiscard]] Stage setGameType(std::string status, ::GameType type) {
        return {std::move(status), [this, type, requested = false](::ClientInstance& client) mutable {
                    if (!requested) {
                        requested = true;
                        thread::ServerThreadExecutor::getDefault().execute([type] {
                            if (auto server = service::getLevel()) {
                                server->forEachPlayer([type](::Player& player) {
                                    player.setPlayerGameType(type);
                                    return true;
                                });
                            }
                        });
                    }
                    if (auto const* player = client.getLocalPlayer();
                        player != nullptr && player->getPlayerGameType() == type) {
                        return true;
                    }
                    if (std::chrono::steady_clock::now() - mStageStartedAt > StepTimeout) {
                        mChecks.expect(
                            false,
                            fmt::format("{}: the player's game type changes", mStages[mStageIndex].status)
                        );
                        return true;
                    }
                    return false;
                }};
    }

    void checkCreativeStrip(::ClientInstance& client) {
        auto* screen = inventoryScreen(client);
        mChecks.expect(screen != nullptr, "creative: the creative inventory is open");
        if (screen == nullptr) {
            return;
        }
        checkLayout(mChecks, *screen);
        mChecks.expect(
            boundBool(*screen, "#ll_category_strip_active") == true,
            "creative: the inventory shows the category strip"
        );
        mChecks.expect(
            boundBool(*screen, "#ll_category_strip_previous") == false
                && boundBool(*screen, "#ll_category_strip_next") == true,
            "creative: the category strip starts at the game's categories"
        );
        mChecks.expect(
            controlShown(client, "ll_scroll_next") == true && controlShown(client, "ll_scroll_previous") == false,
            "creative: the inventory screen holds the strip's arrows, the next one shown and the previous one hidden"
        );
        pressScreenButton(*screen, "button.ll_category_strip_next");
        mChecks.expect(
            boundBool(*screen, "#ll_category_strip_previous") == true
                && boundBool(*screen, "#ll_category_strip_next") == false,
            "creative: the next arrow takes the strip to its last categories, the three mod categories with "
            "content, as the strip leaves out empty ones"
        );
        mChecks.expect(
            boundBool(*screen, "#ll_category_game_icon_4_visible_1") == true
                && boundBool(*screen, "#ll_category_game_icon_1_visible_1") == false,
            "creative: once the strip moved three places the first slot shows the game's fourth category"
        );
        auto* const player = client.getLocalPlayer();
        if (player == nullptr) {
            mChecks.expect(false, "creative: the client keeps its local player while the creative inventory is open");
            return;
        }
        auto const& items = player->getLevel().getItemRegistry();
        auto const  ruby  = items.lookupByName(::HashedString{"llc_test:ruby"});
        mChecks.expect(
            ruby && boundBool(*screen, "#ll_category_icon_item_visible_3") == true
                && boundInt(*screen, "#ll_category_icon_item_3") == idAuxOf(*ruby),
            "creative: a slot that shows a mod category shows its icon item"
        );
        mChecks.expect(
            boundBool(*screen, "#ll_category_icon_item_visible_2") == false
                && boundBool(*screen, "#ll_category_game_icon_2_visible_2") == false,
            "creative: a slot that shows a mod category without an icon shows none"
        );
        auto const relic = items.lookupByName(::HashedString{"llc_test:relic"});
        auto const dust  = items.lookupByName(::HashedString{"ll_content_server_test:rune_dust"});
        mChecks.expect(
            ruby && relic && slotHolds(*screen, ::ContainerEnumName::RecipeItemsContainer, {ruby.get(), relic.get()})
                && dust && slotHolds(*screen, ::ContainerEnumName::RecipeNatureContainer, {dust.get()}),
            "creative: a slot that shows a mod category lists the category's items, also of a mod with only server "
            "content"
        );
        mChecks.expect(
            relic && slotFolds(*screen, ::ContainerEnumName::RecipeItemsContainer, relic.get()),
            "creative: a group with an icon folds in its mod category"
        );
        screen->_setLeftSideInventoryTab(static_cast<int>(::InventoryLeftTabIndex::RecipeItems), false);
        mChecks.expectEqual(
            boundString(*screen, "#ll_category_title").value_or(""),
            std::string{"craftingScreen.tab.llc_test.treasures"},
            "creative: the label of a slot that shows a mod category is the category's title key"
        );
        screen->_setLeftSideInventoryTab(static_cast<int>(::InventoryLeftTabIndex::RecipeEquipment), false);
        mChecks.expectEqual(
            boundString(*screen, "#ll_category_title").value_or(""),
            std::string{"craftingScreen.tab.llc_test.curios"},
            "creative: the label of a mod category without a title is the key its identifier gives, "
            "craftingScreen.tab.<namespace>.<path>"
        );
        mChecks.expect(
            boundString(*screen, "#ll_category_tts_1") == "craftingScreen.tab.nature"
                && boundString(*screen, "#ll_category_tts_3") == "craftingScreen.tab.llc_test.treasures",
            "creative: a category slot is narrated with the title key of the category it shows"
        );
        pressScreenButton(*screen, "button.ll_category_strip_previous");
        mChecks.expect(
            boundBool(*screen, "#ll_category_strip_previous") == false
                && boundBool(*screen, "#ll_category_game_icon_1_visible_1") == true,
            "creative: the previous arrow takes the strip back to the game's categories"
        );
        pressScreenButton(*screen, "button.ll_category_strip_next");
        checkCategoryCycling(mChecks, *screen);
    }

    void checkStripArrowsShown(::ClientInstance& client) {
        auto* const screen   = inventoryScreen(client);
        auto const  previous = controlShown(client, "ll_scroll_previous");
        auto const  next     = controlShown(client, "ll_scroll_next");
        mChecks.expect(
            screen != nullptr && previous && next && previous == boundBool(*screen, "#ll_category_strip_previous")
                && next == boundBool(*screen, "#ll_category_strip_next"),
            "creative: the strip's arrows on screen follow where the strip is once it scrolled"
        );
    }

    void checkStripAfterRejoin(::ClientInstance& client) {
        auto* screen = inventoryScreen(client);
        mChecks.expect(screen != nullptr, "rejoin: the creative inventory opens again");
        if (screen != nullptr) {
            mChecks.expect(
                boundBool(*screen, "#ll_category_strip_active") == true
                    && boundBool(*screen, "#ll_category_strip_previous") == false,
                "rejoin: a strip left scrolled in the world the client left starts at the game's categories again"
            );
        }
    }

    void checkInputAfterRejoin(::ClientInstance& client) {
        auto& test = testInput();
        mChecks.expect(!client::isActive(client, test.casting), "rejoin: a mode starts switched off");
        mChecks.expect(!client::isActive(client, test.toggleProbe), "rejoin: a toggled action starts switched off");
        auto const started = test.toolbeltCounts.started;
        pressButton(client, "button.llc-test.toolbelt");
        mChecks.expectEqual(
            test.toolbeltCounts.started,
            started + 1,
            "rejoin: an action's key runs it again in the world the client got back into"
        );
        client::setActive(client, test.casting, true);
        mChecks.expect(!bindsToolbelt(client), "rejoin: a mode switched on takes its keys over again");
        client::setActive(client, test.casting, false);
        mChecks.expect(bindsToolbelt(client), "rejoin: a mode switched off gives its keys back");
    }

    void scrollStripBeforeLeaving(::ClientInstance& client) {
        auto* const screen = inventoryScreen(client);
        if (screen != nullptr) {
            pressScreenButton(*screen, "button.ll_category_strip_next");
            screen->_setLeftSideInventoryTab(static_cast<int>(::InventoryLeftTabIndex::RecipeItems), false);
        }
        mChecks.expect(
            screen != nullptr && boundBool(*screen, "#ll_category_strip_previous") == true,
            "leave: the client leaves its world with the category strip scrolled to a mod category"
        );
    }

    [[nodiscard]] Stage hostItem() {
        return {"leave:persist", [this, requested = false](::ClientInstance&) mutable {
                    if (!requested) {
                        requested = true;
                        thread::ServerThreadExecutor::getDefault().execute([item = mHostedItem] {
                            auto      level = service::getLevel();
                            ::Player* host  = nullptr;
                            if (level) {
                                level->forEachPlayer([&host](::Player& player) {
                                    host = &player;
                                    return false;
                                });
                            }
                            auto* const     actor = host != nullptr ? spawnPersistedItem(
                                                                          *level,
                                                                          host->getDimensionBlockSource(),
                                                                          host->getPosition() + ::Vec3{4.0f, 0.0f, 4.0f},
                                                                          HostedValues
                                                                      )
                                                                    : nullptr;
                            std::lock_guard lock{item->mutex};
                            if (actor != nullptr) {
                                item->entity  = actor->getOrCreateUniqueID().rawID;
                                item->spawned = describePersisted(*actor);
                            }
                            item->spawnDone = true;
                        });
                    }
                    std::optional<std::string> spawned;
                    {
                        std::lock_guard lock{mHostedItem->mutex};
                        if (!mHostedItem->spawnDone
                            && std::chrono::steady_clock::now() - mStageStartedAt <= StepTimeout) {
                            return false;
                        }
                        spawned = mHostedItem->spawned;
                    }
                    mChecks.expect(
                        spawned == describePersisted(HostedValues),
                        fmt::format(
                            "leave: the host spawns an item entity with an internal component, for the world to save "
                            "as the client leaves ({})",
                            spawned.value_or("nothing spawned")
                        )
                    );
                    return true;
                }};
    }

    [[nodiscard]] Stage hostedItemBack() {
        return {"rejoin:persist", [this](::ClientInstance&) {
                    static constexpr std::string_view Back =
                        "rejoin: an entity the host saved as the client left reads back once the client opens the "
                        "world again, as after a hosted server restarts";
                    std::optional<std::int64_t> entity;
                    std::optional<std::string>  readBack;
                    bool                        pending{};
                    {
                        std::lock_guard lock{mHostedItem->mutex};
                        entity   = mHostedItem->entity;
                        readBack = mHostedItem->readBack;
                        pending  = mHostedItem->lookupPending;
                        if (entity && !readBack) {
                            mHostedItem->lookupPending = true;
                        }
                    }
                    if (readBack) {
                        mChecks.expect(
                            *readBack == describePersisted(HostedValues),
                            fmt::format("{} ({})", Back, *readBack)
                        );
                        return true;
                    }
                    if (!entity || std::chrono::steady_clock::now() - mStageStartedAt > WorldTimeout) {
                        mChecks.expect(
                            false,
                            fmt::format(
                                "{} ({})",
                                Back,
                                entity ? "still waiting after a minute" : "no entity was spawned before leaving"
                            )
                        );
                        return true;
                    }
                    if (!pending) {
                        thread::ServerThreadExecutor::getDefault().execute([item = mHostedItem, id = *entity] {
                            auto            level = service::getLevel();
                            auto* const     actor = level ? level->fetchEntity(::ActorUniqueID{id}, false) : nullptr;
                            std::lock_guard lock{item->mutex};
                            if (actor != nullptr) {
                                item->readBack = describePersisted(*actor);
                            }
                            item->lookupPending = false;
                        });
                    }
                    return false;
                }};
    }

    [[nodiscard]] static ::UnlockedRecipesClientComponent* unlockedRecipes(::ClientInstance& client) {
        auto* const player = client.getLocalPlayer();
        return player != nullptr
                 ? player->getEntityContext().tryGetComponent<::UnlockedRecipesClientComponent>().as_ptr()
                 : nullptr;
    }

    [[nodiscard]] static int gameCategoryBit(::SharedTypes::CreativeItemCategory category) {
        return 1 << std::to_underlying(category);
    }

    static void unlockItems(::UnlockedRecipesClientComponent& unlocked, ::Level const& level, auto const& names) {
        auto& items = unlocked.mUnlockedItems;
        items.clear();
        for (std::string_view const name : names) {
            if (auto const item = level.getItemRegistry().lookupByName(::HashedString{name})) {
                items.insert(idAuxOf(*item));
            }
        }
    }

    [[nodiscard]] static std::vector<bool> shownSlots(::CraftingScreenController& screen) {
        std::vector<bool> shown;
        for (auto const& slot : ::CraftingScreenController::mCategoryTabs()) {
            shown.push_back(boundBool(screen, fmt::format("#{}_visible", slot.tabName)) == true);
        }
        return shown;
    }

    static constexpr char RubyRecipe[] = "llc_test:ruby_from_flint";

    static void sendRubyRecipe() {
        if (auto server = service::getLevel()) {
            auto const packet = std::static_pointer_cast<::UnlockedRecipesPacket>(
                ::MinecraftPackets::createPacket(::MinecraftPacketIds::UnlockedRecipes)
            );
            if (!packet) {
                return;
            }
            packet->mPayload.mPacketType = ::UnlockedRecipesPacketPayload::PacketType::InitiallyUnlockedRecipes;
            packet->mPayload.mUnlockedRecipes.emplace_back(RubyRecipe);
            server->forEachPlayer([&](::Player& player) {
                player.sendNetworkPacket(*packet);
                return true;
            });
        }
    }

    [[nodiscard]] Stage unlockOnlyTreasures() {
        return {"survival:lock", [this](::ClientInstance& client) {
                    auto* const unlocked = unlockedRecipes(client);
                    if (unlocked != nullptr && !mUnlockedBeforeSurvival) {
                        mUnlockedBeforeSurvival = unlocked->mUnlockedCategories;
                        mUnlockedItemsBeforeSurvival.assign(
                            unlocked->mUnlockedItems.begin(),
                            unlocked->mUnlockedItems.end()
                        );
                        mRubyWasUnlocked              = unlocked->mUnlockedRecipes.erase(RubyRecipe) != 0;
                        unlocked->mUnlockedCategories = 0;
                        unlocked->mUnlockedItems.clear();
                        thread::ServerThreadExecutor::getDefault().execute([] { sendRubyRecipe(); });
                    }
                    if (unlocked != nullptr && unlocked->mUnlockedRecipes.contains(RubyRecipe)) {
                        checkRubyRecipe(client.getLocalPlayer()->getLevel(), *unlocked);
                        return true;
                    }
                    if (std::chrono::steady_clock::now() - mStageStartedAt > StepTimeout) {
                        mChecks.expect(false, "creative: the client unlocks the ruby recipe sent by the server");
                        return true;
                    }
                    return false;
                }};
    }

    void checkRubyRecipe(::Level const& level, ::UnlockedRecipesClientComponent const& unlocked) {
        auto const ruby      = level.getItemRegistry().lookupByName(::HashedString{"llc_test:ruby"});
        auto const treasures = toEngineCategory(level, testCreative().treasures);
        mChecks.expect(
            ruby && unlocked.mUnlockedItems.contains(idAuxOf(*ruby)),
            "creative: the test pack's recipe unlocks its result, the ruby of the treasures category"
        );
        mChecks.expectEqual(
            unlocked.mUnlockedCategories,
            gameCategoryBit(::SharedTypes::CreativeItemCategory::ItemCommandOnly),
            "creative: unlocking a recipe whose result is in a mod category marks no category of the game's own, "
            "whatever value the mod category has"
        );
        mChecks.expect(
            ruby && treasures && ruby->mCreativeCategory == *treasures,
            "creative: an item of a mod category keeps its category's value once the game unlocked its recipe"
        );
    }

    void checkSurvivalStrip(::ClientInstance& client) {
        auto* screen = inventoryScreen(client);
        mChecks.expect(screen != nullptr, "creative: the survival inventory is open");
        if (screen == nullptr) {
            return;
        }
        mChecks.expect(
            boundBool(*screen, "#ll_category_strip_active") == true,
            "creative: a survival inventory's recipe book has the category strip with the server's mod categories too"
        );
        auto const layout          = screen->mLayout;
        auto const showsCategories = screen->mSelectedLeftTab == static_cast<int>(::InventoryLeftTabIndex::RecipeSearch)
                                  && (layout == static_cast<int>(::InventoryLayout::Default)
                                      || layout == static_cast<int>(::InventoryLayout::RecipeBookOnly));
        mChecks.expect(
            screen->mShowItemCategory == showsCategories,
            "creative: a recipe book shows item categories in hover texts only on the search tab, also when the strip "
            "picks the tab it opens with"
        );
        auto* const unlocked = unlockedRecipes(client);
        mSurvivalUnlocking   = unlocked != nullptr && mUnlockedBeforeSurvival && screen->mUseRecipeUnlocking
                            && client.getOptions().getScreenAnimations();
        if (!mSurvivalUnlocking) {
            mChecks.skip(
                "creative: the survival recipe book's categories follow the unlocked recipes",
                "the game shows every category here, as recipes aren't unlocked one by one or screen animations are off"
            );
            return;
        }
        auto const& level = client.getLocalPlayer()->getLevel();
        auto const& items = level.getItemRegistry();
        auto const  ruby  = items.lookupByName(::HashedString{"llc_test:ruby"});
        auto const  relic = items.lookupByName(::HashedString{"llc_test:relic"});
        mChecks.expect(
            shownSlots(*screen) == std::vector<bool>{true, false, false, false} && ruby && relic
                && boundBool(*screen, "#ll_category_icon_item_visible_1") == true
                && boundInt(*screen, "#ll_category_icon_item_1") == idAuxOf(*ruby)
                && slotHolds(*screen, ::ContainerEnumName::RecipeConstructionContainer, {ruby.get(), relic.get()}),
            "creative: a survival recipe book shows its one unlocked category in the first slot, wherever the "
            "creative inventory left the strip, as locked categories take no slot"
        );
        mChecks.expect(
            boundBool(*screen, "#ll_category_strip_previous") == false
                && boundBool(*screen, "#ll_category_strip_next") == false
                && controlShown(client, "ll_scroll_previous") != true && controlShown(client, "ll_scroll_next") != true,
            "creative: a survival recipe book shows no arrows while four or fewer of its categories are shown"
        );
        screen->_setLeftSideInventoryTab(static_cast<int>(::InventoryLeftTabIndex::RecipeSearch), false);
        using Game = ::SharedTypes::CreativeItemCategory;
        unlocked->mUnlockedCategories =
            gameCategoryBit(Game::Construction) | gameCategoryBit(Game::Items) | gameCategoryBit(Game::Nature);
        unlockItems(
            *unlocked,
            level,
            std::array<std::string_view, 3>{"llc_test:ruby", "minecraft:paper", "ll_content_server_test:rune_dust"}
        );
    }

    void checkSurvivalPages(::ClientInstance& client) {
        auto* screen = inventoryScreen(client);
        if (!mSurvivalUnlocking || screen == nullptr) {
            return;
        }
        mChecks.expect(
            shownSlots(*screen) == std::vector<bool>(4, true)
                && boundBool(*screen, "#ll_category_strip_previous") == false
                && boundBool(*screen, "#ll_category_strip_next") == true
                && boundBool(*screen, "#ll_category_game_icon_1_visible_1") == true
                && boundBool(*screen, "#ll_category_game_icon_3_visible_2") == true
                && boundBool(*screen, "#ll_category_game_icon_4_visible_3") == true
                && boundBool(*screen, "#ll_category_icon_item_visible_4") == false,
            "creative: a survival recipe book leaves out a locked category, and the categories after it close up"
        );
        pressScreenButton(*screen, "button.ll_category_strip_next");
        auto const& level = client.getLocalPlayer()->getLevel();
        auto const& items = level.getItemRegistry();
        auto const  ruby  = items.lookupByName(::HashedString{"llc_test:ruby"});
        auto const  relic = items.lookupByName(::HashedString{"llc_test:relic"});
        mChecks.expect(
            boundBool(*screen, "#ll_category_strip_previous") == true
                && boundBool(*screen, "#ll_category_strip_next") == false && ruby && relic
                && boundInt(*screen, "#ll_category_icon_item_3") == idAuxOf(*ruby)
                && slotHolds(*screen, ::ContainerEnumName::RecipeItemsContainer, {ruby.get(), relic.get()}),
            "creative: the next arrow of a survival recipe book pages over the categories it shows"
        );
        screen->_setLeftSideInventoryTab(static_cast<int>(::InventoryLeftTabIndex::RecipeItems), false);
        if (auto* const unlocked = unlockedRecipes(client)) {
            unlocked->mUnlockedCategories |= gameCategoryBit(::SharedTypes::CreativeItemCategory::Equipment);
        }
    }

    void checkSurvivalSelectionKept(::ClientInstance& client) {
        auto* screen = inventoryScreen(client);
        if (!mSurvivalUnlocking || screen == nullptr) {
            return;
        }
        mChecks.expect(
            screen->mSelectedLeftTab == static_cast<int>(::InventoryLeftTabIndex::RecipeItems)
                && boundString(*screen, "#ll_category_title") == "craftingScreen.tab.llc_test.treasures",
            "creative: a survival recipe book keeps a shown category selected when another category unlocks before it"
        );
        if (auto* const unlocked = unlockedRecipes(client)) {
            unlockItems(
                *unlocked,
                client.getLocalPlayer()->getLevel(),
                std::array<std::string_view, 2>{"minecraft:paper", "ll_content_server_test:rune_dust"}
            );
        }
    }

    void leaveSurvivalStrip(::ClientInstance& client) {
        if (auto* screen = inventoryScreen(client)) {
            if (mSurvivalUnlocking) {
                mChecks.expect(
                    screen->mSelectedLeftTab == static_cast<int>(::InventoryLeftTabIndex::RecipeSearch),
                    "creative: a survival recipe book selects the search tab once the selected category locks, "
                    "as the game does"
                );
            }
            pressScreenButton(*screen, "button.ll_category_strip_previous");
            pressScreenButton(*screen, "button.ll_category_strip_previous");
        }
        if (auto* const unlocked = unlockedRecipes(client); unlocked != nullptr && mUnlockedBeforeSurvival) {
            unlocked->mUnlockedCategories = *mUnlockedBeforeSurvival;
            unlocked->mUnlockedItems.clear();
            unlocked->mUnlockedItems.insert(mUnlockedItemsBeforeSurvival.begin(), mUnlockedItemsBeforeSurvival.end());
            if (mRubyWasUnlocked) {
                unlocked->mUnlockedRecipes.insert(RubyRecipe);
            } else {
                unlocked->mUnlockedRecipes.erase(RubyRecipe);
            }
        }
    }

    void checkStripAfterSurvival(::ClientInstance& client) {
        auto* screen = inventoryScreen(client);
        mChecks.expect(screen != nullptr, "creative: the creative inventory opens again after the survival one");
        if (screen != nullptr) {
            mChecks.expect(
                boundBool(*screen, "#ll_category_strip_previous") == false
                    && boundBool(*screen, "#ll_category_game_icon_1_visible_1") == true,
                "creative: the strip opens where the survival inventory left it, here at its first page"
            );
        }
    }

    void switchModesOn(::ClientInstance& client) {
        client::setActive(client, testInput().casting, true);
        mChecks.expect(
            client::isActive(client, testInput().casting) && !bindsToolbelt(client),
            "leave: a mode switched on in the world takes its keys over"
        );
        mToggledBeforeLeaving = testInput().toggleCounts.completed;
        mChecks.expect(switchOnToggleProbe(client), "leave: a toggled action is switched on in the world");
    }

    void holdKeysBeforeLeaving(::ClientInstance& client) {
        auto& test = testInput();
        client::setActive(client, test.below, true);
        mHeldBeforeLeaving   = test.holdCounts.completed;
        mBelowKeyBeforeLeave = test.belowKeyCounts.completed;
        feedKey('O', true);
        feedKey('K', true);
    }

    void checkContextOffEndsActions(::ClientInstance& client) {
        auto& test = testInput();
        mChecks.expect(
            client::isActive(client, test.holdProbe) && client::isActive(client, test.belowKey),
            "leave: keys held down in the world start their actions"
        );
        client::setActive(client, test.below, false);
        mChecks.expect(
            !client::isActive(client, test.belowKey) && test.belowKeyCounts.completed == mBelowKeyBeforeLeave + 1,
            "leave: switching a context off ends its held actions"
        );
        feedKey('K', false);
    }

    void checkModesAfterLeaving(::ClientInstance& client) {
        mChecks.expect(
            !client::isActive(client, testInput().casting),
            "leave: a mode switched on in the world is off once the client leaves it"
        );
        mChecks.expect(bindsToolbelt(client), "leave: the gameplay mapping gets the mode's keys back");
        mChecks.expect(
            !client::isActive(client, testInput().toggleProbe)
                && testInput().toggleCounts.completed == mToggledBeforeLeaving + 1,
            "leave: a switched-on action completes when the client leaves the world"
        );
        mChecks.expect(
            !client::isActive(client, testInput().holdProbe)
                && testInput().holdCounts.completed == mHeldBeforeLeaving + 1,
            "leave: an action whose key is held down completes when the client leaves the world"
        );
        feedKey('O', false);
    }

    [[nodiscard]] Stage inputFrames() {
        return {"input:frames", [this](::ClientInstance& client) { return checkInputOverFrames(mChecks, client); }};
    }

    [[nodiscard]] Stage packReferences() {
        return {"blocks:pack-references", [this](::ClientInstance&) {
                    auto const reference = marbleReference.load();
                    if (reference == MarbleReference::NotChecked
                        && std::chrono::steady_clock::now() - mStageStartedAt < WorldTimeout) {
                        return false;
                    }
                    if (reference == MarbleReference::NotChecked) {
                        mChecks.skip(
                            "blocks: the world's server knows the mod's blocks that a behavior pack names",
                            fmt::format(
                                "the world's server didn't check what its packs name within a minute (the client "
                                "checked {} times)",
                                clientAssetChecks.load()
                            )
                        );
                    } else {
                        mChecks.expect(
                            reference == MarbleReference::Found,
                            "blocks: the world's server knows the mod's blocks that a behavior pack names, here in a "
                            "block placer"
                        );
                    }
                    return true;
                }};
    }

    bool checkStartMenu(::ClientInstance& client) {
        if (!mOpenedAt) {
            mChecks.expect(
                controlShown(client, "ll_mod_entry") == true && pressModButton(client, "button.ll_mod_open"),
                "mod list: the start menu has a working Mods button"
            );
            mOpenedAt = mFrames;
            return false;
        }
        if (mFrames - mOpenedAt < 20) {
            return false;
        }
        mChecks.expect(
            modControl(client, "ll_mod_select") != nullptr && pressModButton(client, "button.ll_mod_back"),
            "mod list: opening Mods on the start menu shows the list and accepts Back"
        );
        return true;
    }

    static bool pressModButton(::ClientInstance& client, std::string const& button) {
        auto* screen = topScreen(client, client.getTopScreenName() == "start_screen" ? "start_screen" : "pause_screen");
        if (!screen || !pressScreenButton(*screen, button)) {
            return false;
        }
        screen->mBindingRefreshRequested = true;
        return true;
    }

    static ::UIControl const* modControl(::UIControl const& node, std::string_view name, std::string_view owner) {
        if (node.mVisible != ::ui::VisibilityFlag::All) {
            return nullptr;
        }
        if (node.mName == name
            && (owner.empty()
                || (node.mPropertyBag && (node.mPropertyBag->mJsonValue)["#ll_mod_name"].asString("") == owner))) {
            return &node;
        }
        for (auto const& child : node.mChildren) {
            if (auto const* match = child ? modControl(*child, name, owner) : nullptr) {
                return match;
            }
        }
        return nullptr;
    }

    static ::UIControl const* modControl(::ClientInstance& client, std::string_view name, std::string_view owner = {}) {
        auto* root = screenRoot(client);
        return root ? modControl(*root, name, owner) : nullptr;
    }

    static void clickModControl(::ClientInstance& client, std::string_view name, std::string_view owner = {}) {
        auto const* control = modControl(client, name, owner);
        if (!control) {
            return;
        }
        auto&      view   = *static_cast<::UIScene*>(client.getTopScene())->mScreenView;
        auto const center = control->mCachedPosition + control->mSize * 0.5f;
        view._handlePointerLocation(center, ::FocusImpact::DeactivateFocus, true, false);
        view.handleButtonEvent(::StringHash{"button.menu_select"}, ::ButtonState::Down, ::FocusImpact::Neutral);
        view.handleButtonEvent(::StringHash{"button.menu_select"}, ::ButtonState::Up, ::FocusImpact::Neutral);
    }

    static bool displaysValue(::ClientInstance& client, std::string_view control, std::string const& key) {
        auto const* row = modControl(client, control);
        return row && row->mPropertyBag
            && (row->mPropertyBag->mJsonValue)["#ll_setting_value"].asString("") == ::getI18n().get(key, nullptr);
    }

    static bool displaysInput(::ClientInstance& client, std::string_view field, std::string_view expected) {
        auto const* editor = modControl(client, field);
        auto const* label  = editor ? modControl(*editor, "display_text", {}) : nullptr;
        return label && label->mPropertyBag && (label->mPropertyBag->mJsonValue)["#item_name"].asString("") == expected;
    }

    static bool testModSelected(::ScreenController& screen) {
        auto const owner = testToggle ? testToggle.getEntry()->getOwner() : nullptr;
        return owner && boundString(screen, "#ll_mod_heading") == owner->getName();
    }

    void appendModListChecks(std::vector<Stage>& stages) {
        auto const act =
            [&](std::string const& name, std::function<void(::ClientInstance&)> action, uint64_t frames = 10) {
                stages.push_back(once("mods:" + name, std::move(action)));
                stages.push_back(wait("mods:" + name + ":settle", frames));
            };
        stages.push_back(once("mods:pause", [](::ClientInstance& client) { pressButton(client, "button.pause"); }));
        stages.push_back({"mods:open", [this](::ClientInstance& client) {
                              auto const ready = topScreen(client, "pause_screen")
                                              && controlShown(client, "ll_mod_entry").value_or(false);
                              if (!ready && std::chrono::steady_clock::now() - mStageStartedAt < StepTimeout) {
                                  return false;
                              }
                              mChecks.expect(ready, "mod list: the pause menu shows the Mods button");
                              mChecks.expect(
                                  pressModButton(client, "button.ll_mod_open"),
                                  "mod list: the pause menu handles the Mods button"
                              );
                              return true;
                          }});
        stages.push_back(wait("mods:list", 20));
        stages.push_back(screenshot("mods-list"));
        act("select", [this](::ClientInstance& client) {
            mChecks.expect(
                topScreen(client, "pause_screen") && modControl(client, "ll_mod_select"),
                "mod list: opening Mods shows the first row on the pause screen"
            );
            modListReads = 0;
            if (auto const owner = testToggle ? testToggle.getEntry()->getOwner() : nullptr) {
                clickModControl(client, "ll_mod_select", owner->getName());
            }
        });
        act("toggle", [this](::ClientInstance& client) {
            auto* screen = topScreen(client, "pause_screen");
            mChecks.expect(
                screen && modListReads > 0 && !modListToggle && testModSelected(*screen),
                "mod list: opening the test mod reads its setting without changing it"
            );
            clickModControl(client, "ll_toggle");
        });
        act("choose", [this](::ClientInstance& client) {
            mChecks.expect(
                modListToggle && displaysValue(client, "ll_toggle", "ll.modlist.on"),
                "mod list: pressing the setting writes its new value to the mod and displays it"
            );
            clickModControl(client, "ll_slider");
        });
        act("edit-name", [this](::ClientInstance& client) {
            auto* screen = topScreen(client, "pause_screen");
            mChecks.expect(
                screen && boundString(*screen, "#ll_mod_icon") == "textures/items/ruby",
                "mod list: details use the selected mod's resource pack icon"
            );
            mChecks.expect(modListOpacity == 50, "mod list: a slider click selects the middle step");
            clickModControl(client, "ll_text");
        });
        act("type-name",
            [](::ClientInstance& client) { client.getTopScene()->handleTextChar("Alex", ::FocusImpact::Neutral); });
        act("edit-number", [](::ClientInstance& client) { clickModControl(client, "ll_number"); });
        act("type-number", [this](::ClientInstance& client) {
            mChecks.expect(modListName == "Alex", "mod list: the text field commits when focus changes");
            client.getTopScene()->handleTextChar("5", ::FocusImpact::Neutral);
        });
        act("commit-number", [](::ClientInstance& client) { clickModControl(client, "ll_choice"); });
        stages.push_back(screenshot("mods-settings"));
        act("focus-invalid", [this](::ClientInstance& client) {
            mChecks.expect(
                modListScale == 15 && displaysInput(client, "ll_number", "15")
                    && displaysInput(client, "ll_text", "Alex"),
                "mod list: the number field commits a numeric value"
            );
            mChecks.expect(
                modListChoice == 1 && modListResets == 0
                    && displaysValue(client, "ll_choice", "options.difficulty.normal"),
                "mod list: the choice cycles on press and shows the mod's selection"
            );
            clickModControl(client, "ll_number");
        });
        act("type-invalid", [](::ClientInstance& client) {
            client.getTopScene()->setTextboxText("999", ::TextboxTextUpdateReason::NoReason);
        });
        act("commit-invalid", [this](::ClientInstance& client) {
            mChecks.expect(
                modListScale == 15 && displaysInput(client, "ll_number", "999"),
                "mod list: editing the number field leaves the mod value unchanged"
            );
            clickModControl(client, "ll_mod_search");
        });
        stages.push_back(screenshot("mods-invalid"));
        act("sort", [this](::ClientInstance& client) {
            mChecks.expect(
                modListScale == 15 && displaysInput(client, "ll_number", "15"),
                "mod list: an out-of-range number restores the accepted value"
            );
            modListReads = 0;
            clickModControl(client, "ll_mod_sort");
        });
        stages.push_back(screenshot("mods-sorted"));
        act("filter", [this](::ClientInstance& client) {
            auto* screen = topScreen(client, "pause_screen");
            mChecks.expect(
                screen && boundString(*screen, "#ll_mod_sort") == "Z-A" && testModSelected(*screen)
                    && modListReads == 0,
                "mod list: reverse sorting keeps the selection without rereading settings"
            );
            clickModControl(client, "ll_mod_filter");
        });
        stages.push_back(screenshot("mods-filter"));
        act("all", [this](::ClientInstance& client) {
            auto* screen = topScreen(client, "pause_screen");
            mChecks.expect(
                screen && boundInt(*screen, "#ll_mod_count") == 1 && testModSelected(*screen) && modListReads == 0,
                "mod list: filtering for configurable mods keeps the test mod"
            );
            clickModControl(client, "ll_mod_filter");
        });
        act("focus", [](::ClientInstance& client) { clickModControl(client, "ll_mod_search"); });
        act("type",
            [](::ClientInstance& client) { client.getTopScene()->handleTextChar("Content", ::FocusImpact::Neutral); });
        act("more",
            [](::ClientInstance& client) { client.getTopScene()->handleTextChar("TEST", ::FocusImpact::Neutral); });
        stages.push_back(screenshot("mods-search"));
        act("reset", [this](::ClientInstance& client) {
            auto* screen = topScreen(client, "pause_screen");
            mChecks.expect(
                screen && boundInt(*screen, "#ll_mod_count") == 1 && testModSelected(*screen)
                    && boundString(*screen, "#ll_mod_query") == "ContentTEST",
                "mod list: case insensitive search keeps a matching selection"
            );
            clickModControl(client, "ll_action");
        });
        act("refocus", [this](::ClientInstance& client) {
            mChecks.expect(
                modListResets == 1 && !modListToggle && modListChoice == 0 && modListOpacity == 25
                    && modListName.empty() && modListScale == 1 && displaysInput(client, "ll_number", "1")
                    && displaysInput(client, "ll_text", "") && displaysValue(client, "ll_toggle", "ll.modlist.off"),
                "mod list: the reset button runs once and refreshes the other settings"
            );
            clickModControl(client, "ll_mod_search");
        });
        act("miss", [](::ClientInstance& client) {
            client.getTopScene()->setTextboxText("不存在的模组", ::TextboxTextUpdateReason::NoReason);
        });
        stages.push_back(screenshot("mods-empty"));
        act("clear", [this](::ClientInstance& client) {
            auto* screen = topScreen(client, "pause_screen");
            mChecks.expect(
                screen && controlShown(client, "no_matches") == true && !modControl(client, "ll_toggle")
                    && boundInt(*screen, "#ll_setting_count") == 0,
                "mod list: no matches clears the settings pane"
            );
            clickModControl(client, "ll_mod_clear");
        });
        act(
            "close",
            [this](::ClientInstance& client) {
                auto* screen = topScreen(client, "pause_screen");
                mChecks.expect(
                    screen && boundInt(*screen, "#ll_mod_count").value_or(0) > 1 && modControl(client, "ll_mod_select")
                        && boundString(*screen, "#ll_mod_query") == "" && !modControl(client, "ll_mod_clear"),
                    "mod list: clearing the search restores the list"
                );
                clickModControl(client, "ll_mod_back");
            },
            20
        );
        stages.push_back(screenshot("mods-pause"));
        stages.push_back(once("mods:resume", [this](::ClientInstance& client) {
            auto const paused = topScreen(client, "pause_screen") != nullptr;
            mChecks.expect(
                paused && controlShown(client, "ll_mod_entry").value_or(false) && !modControl(client, "ll_mod_select"),
                "mod list: Back from the two panes returns to the pause menu"
            );
            if (paused) {
                client.getClientSceneStack()->schedulePopScreen(1);
            }
        }));
        stages.push_back(settle("mods:resumed"));
    }

    [[nodiscard]] std::vector<Stage> afterChecks() {
        std::vector<Stage> stages{
            inputFrames(),
            openInventory("creative:open"),
            wait("creative:settle", 60),
            screenshot("creative-categories-start"),
            once("creative:scroll", [this](::ClientInstance& client) { checkCreativeStrip(client); }),
            wait("creative:scrolled", 30),
            once("creative:arrows", [this](::ClientInstance& client) { checkStripArrowsShown(client); }),
            screenshot("creative-categories-end"),
            closeScreen("creative:close"),
        };
        if (mServerWorld.empty()) {
            appendModListChecks(stages);
            stages.push_back(packReferences());
            stages.push_back(setGameType("survival:switch", ::GameType::Survival));
            stages.push_back(unlockOnlyTreasures());
            stages.push_back(openInventory("survival:open"));
            stages.push_back(wait("survival:settle", 60));
            stages.push_back(screenshot("survival-inventory"));
            stages.push_back(once("survival:strip", [this](::ClientInstance& client) { checkSurvivalStrip(client); }));
            stages.push_back(wait("survival:unlocked", 5));
            stages.push_back(once("survival:pages", [this](::ClientInstance& client) { checkSurvivalPages(client); }));
            stages.push_back(wait("survival:equipment", 5));
            stages.push_back(once("survival:selection", [this](::ClientInstance& client) {
                checkSurvivalSelectionKept(client);
            }));
            stages.push_back(wait("survival:relocked", 5));
            stages.push_back(once("survival:leave", [this](::ClientInstance& client) { leaveSurvivalStrip(client); }));
            stages.push_back(closeScreen("survival:close"));
            stages.push_back(setGameType("survival:back", ::GameType::Creative));
            stages.push_back(openInventory("survival:creative"));
            stages.push_back(wait("survival:creative-settle", 30));
            stages.push_back(once("survival:strip-kept", [this](::ClientInstance& client) {
                checkStripAfterSurvival(client);
            }));
            stages.push_back(closeScreen("survival:creative-close"));
        }
        if (mServerWorld.empty()) {
            stages.push_back(hostItem());
        }
        stages.push_back(openInventory("leave:open"));
        stages.push_back(wait("leave:inventory", 30));
        stages.push_back(once("leave:scroll", [this](::ClientInstance& client) { scrollStripBeforeLeaving(client); }));
        stages.push_back(closeScreen("leave:close"));
        stages.push_back(once("leave:hold", [this](::ClientInstance& client) { holdKeysBeforeLeaving(client); }));
        stages.push_back(wait("leave:holding", 10));
        stages.push_back(once("leave:context-off", [this](::ClientInstance& client) {
            checkContextOffEndsActions(client);
        }));
        stages.push_back(once("leave:modes", [this](::ClientInstance& client) { switchModesOn(client); }));
        stages.push_back(leaveWorld());
        stages.push_back(once("leave:check", [this](::ClientInstance& client) {
            checkModesAfterLeaving(client);
            checkDataAfterLeaving(mChecks);
        }));
        stages.push_back(rejoinWorld());
        stages.push_back(settle("rejoin:settle"));
        stages.push_back(once("rejoin:data", [this](::ClientInstance&) { checkDataAfterRejoining(mChecks); }));
        if (mServerWorld.empty()) {
            stages.push_back(hostedItemBack());
        }
        stages.push_back(openInventory("rejoin:open"));
        stages.push_back(wait("rejoin:inventory", 30));
        stages.push_back(once("rejoin:strip", [this](::ClientInstance& client) { checkStripAfterRejoin(client); }));
        stages.push_back(closeScreen("rejoin:close"));
        stages.push_back(once("rejoin:input", [this](::ClientInstance& client) { checkInputAfterRejoin(client); }));
        stages.push_back(once("perf", [this](::ClientInstance& client) {
            if (auto* const player = client.getLocalPlayer()) {
                measureReferences(mChecks, player->getLevel());
            }
            measureSyncedPayload(mChecks);
            measureInputSwitch(mChecks, client);
        }));
        return stages;
    }

    void startStages(::ClientInstance& client, std::vector<Stage> stages) {
        if (stages.empty()) {
            finish(client);
            return;
        }
        mStages         = std::move(stages);
        mStep           = Step::Stages;
        mStageIndex     = 0;
        mStageFrames    = 0;
        mStageStartedAt = std::chrono::steady_clock::now();
        writeStatus(mStages.front().status);
    }

    void runStages(::ClientInstance& client) {
        ++mStageFrames;
        if (!mStages[mStageIndex].done(client)) {
            return;
        }
        if (++mStageIndex == mStages.size()) {
            finish(client);
            return;
        }
        mStageFrames    = 0;
        mStageStartedAt = std::chrono::steady_clock::now();
        writeStatus(mStages[mStageIndex].status);
    }

    void createWorld(::IMinecraftGame& game) {
        if (mWorldId.empty()) {
            mWorldId = fmt::format("llc_e2e_{}", std::chrono::steady_clock::now().time_since_epoch().count());
        }
        ::LevelSettings settings;
        settings.mGameType                = ::GameType::Creative;
        settings.mGenerator               = ::GeneratorType::Flat;
        settings.mSeed                    = ::LevelSeed64{20261031};
        settings.mCommandsEnabled         = true;
        settings.mCheatsEnabled           = true;
        settings.mMultiplayerGameIntent   = false;
        settings.mLANBroadcastIntent      = false;
        settings.mXBLBroadcastIntent      = ::Social::GamePublishSetting::NoMultiPlay;
        settings.mPlatformBroadcastIntent = ::Social::GamePublishSetting::NoMultiPlay;
        static_cast<void>(game._startLocalServerAsync(
            mWorldId,
            "LeviLamina Content E2E",
            ::ContentIdentity::EMPTY(),
            settings,
            nullptr,
            static_cast<::StartIntent>(0)
        ));
    }

    void finish(::ClientInstance& client) {
        mChecks.ran(Unfinished);
        mChecks.writeReport(mOutput / "client-report.txt");
        mChecks.writeReport(TestMod::getInstance().getSelf().getDataDir() / "report.txt");
        setStep(Step::Done);
        client.quit("llc-e2e", "done");
    }

    bool joinServer(::ClientInstance& client) const {
        auto const servers =
            client.getMinecraftGame_DEPRECATED().getClientNetworkSystem().mServerLocator->getServerList();
        auto const server = std::ranges::find_if(servers, [&](::PingedCompatibleServer const& entry) {
            return entry.worldName == mServerWorld && (mServerName.empty() || entry.name == mServerName);
        });
        if (server == servers.end()) {
            return false;
        }
        ::Social::GameConnectionInfo connection{server->connectionType, server->webRTCNetworkId};
        connection.mSupportedAuth = server->supportedAuth;
        connection.mNonce         = server->nonce;
        client.startExternalNetworkWorld(std::move(connection), server->name, ::PlayerJoinWorldContext{});
        return true;
    }

    bool runChecks(::ClientInstance& client) {
        auto* const player = client.getLocalPlayer();
        if (player == nullptr) {
            mChecks.expect(
                false,
                fmt::format("join: the client keeps its local player until its checks run ({})", clientState(client))
            );
            return false;
        }
        auto& level = player->getLevel();
        checkItems(mChecks, level);
        checkReferencesInGame(mChecks, level);
        checkServerContentOnClient(mChecks, level);
        checkDataCollections(mChecks, level);
        if (mServerWorld.empty()) {
            auto server = service::getLevel();
            mChecks.expect(server.has_value(), "items: a single-player game hosts the server's level");
            if (server) {
                checkItems(mChecks, *server);
                checkBlocks(mChecks, *server);
                checkServerContent(mChecks, *server);
                checkEngineDefaults(mChecks, *server);
                checkCreativeGroups(mChecks, *server);
                checkCreativeCategories(mChecks, *server);
            } else {
                mChecks.skip("items (server): the host's items", "there is no server level");
            }
            if (server) {
                checkDataCollections(mChecks, *server);
            } else {
                mChecks.skip("data: the host's collections", "there is no server level");
            }
        }
        if (!mServerWorld.empty()) {
            checkBlocks(mChecks, level);
            checkAbsentModBlock(mChecks);
            checkCreativeGroups(mChecks, level);
        }
        checkReceivedCategories(mChecks, client, level);
        auto const reports = mServerWorld.empty() ? CreativeReports::HostedWorld : CreativeReports::JoinedServer;
        checkCreativeReports(mChecks, reports);
        checkReferenceReports(mChecks, reports);
        checkInput(mChecks, client, !mServerWorld.empty());
        mChecks.expect(
            client::serverMatchesRequiredRegistrations(TestMod::getInstance().getSelf()),
            "registry: the server matches this mod's required registrations"
        );
        return true;
    }

    std::filesystem::path                 mOutput;
    Checks&                               mChecks;
    std::string                           mServerWorld;
    std::string                           mServerName{sys_utils::getEnvironmentVariable("LLC_E2E_SERVER_NAME")};
    std::string                           mExpectedKick{sys_utils::getEnvironmentVariable("LLC_E2E_EXPECT_KICK")};
    bool                                  mStartCaptured{};
    uint64_t                              mOpenedAt{};
    Step                                  mStep{Step::Start};
    uint64_t                              mFrames{};
    uint64_t                              mJoinedAt{};
    std::chrono::steady_clock::time_point mFindingSince;
    std::chrono::steady_clock::time_point mStageStartedAt;
    std::chrono::steady_clock::time_point mWaitingSince;
    std::string                           mWorldId;
    int                                   mJoinRetries{};
    std::optional<std::chrono::steady_clock::time_point> mRetryAt;
    bool                                                 mLeavingForRetry{};
    std::string                                          mLastDisconnect;
    std::vector<Stage>                                   mStages;
    size_t                                               mStageIndex{};
    uint64_t                                             mStageFrames{};
    bool                                                 mJoined{};
    bool                                                 mLeft{};
    bool                                                 mLeaveRequested{};
    bool                                                 mRejoining{};
    int                                                  mToggledBeforeLeaving{};
    int                                                  mHeldBeforeLeaving{};
    int                                                  mBelowKeyBeforeLeave{};
    std::optional<int>                                   mUnlockedBeforeSurvival;
    std::vector<int>                                     mUnlockedItemsBeforeSurvival;
    bool                                                 mRubyWasUnlocked{};
    bool                                                 mSurvivalUnlocking{};
    ::ScreenController const*                            mAcceptedPacksOn{};
    std::shared_ptr<HostedItem>                          mHostedItem{std::make_shared<HostedItem>()};
};

static std::optional<ClientDriver> driver;

LL_TYPE_INSTANCE_HOOK(
    DisconnectHook,
    memory::HookPriority::Normal,
    ::ClientNetworkHandler,
    &::ClientNetworkHandler::$onDisconnect,
    void,
    ::NetworkIdentifier const&               source,
    ::Connection::DisconnectFailReason const reason,
    ::Connection::DisconnectionStage const   stage,
    std::string const&                       messageFromServer,
    std::string const&                       messageBodyOverride,
    bool                                     skipMessage,
    std::string const&                       telemetryOverride
) {
    if (driver) {
        driver->markLeft(reason, messageFromServer.empty() ? messageBodyOverride : messageFromServer);
    }
    origin(source, reason, stage, messageFromServer, messageBodyOverride, skipMessage, telemetryOverride);
}

LL_TYPE_INSTANCE_HOOK(
    UnableToConnectHook,
    memory::HookPriority::Normal,
    ::ClientInstance,
    &::ClientInstance::$flagDisconnectionAndNotifyWithParams,
    void,
    ::DisconnectionScreenParams const& params
) {
    if (driver) {
        auto const& messageFromServer = params.messageFromServer;
        driver->markLeft(
            params.disconnectFailReason,
            messageFromServer.empty() ? params.messageBody : messageFromServer
        );
    }
    origin(params);
}

static bool namesMarble(std::string const& error) { return error.find("llc_test:marble") != std::string::npos; }

LL_TYPE_INSTANCE_HOOK(
    LinkedAssetsHook,
    memory::HookPriority::Normal,
    ::LinkedAssetValidator,
    &::LinkedAssetValidator::validateLinkedAssets,
    std::vector<std::string>
) {
    auto errors = origin();
    if (!mIsClient) {
        marbleReference = std::ranges::any_of(errors, namesMarble) ? MarbleReference::Missing : MarbleReference::Found;
    } else {
        ++clientAssetChecks;
    }
    return errors;
}

void TestMod::loadSide() {
    registerInputActions();
    registerAbsentModBlock();
    registerPersistence();
    watchOfferedPacks();
    static memory::HookRegistrar<CreativeWireHook> creativeWireHook;
    auto const                                     output = sys_utils::getEnvironmentVariable("LLC_E2E_DIR");
    if (output.empty()) {
        return;
    }
    writeInputProfile(!sys_utils::getEnvironmentVariable("LLC_E2E_SERVER_WORLD").empty());
    keepInBackground();
    watchSyncedPayload();
    driver.emplace(std::filesystem::path{output}, mChecks, sys_utils::getEnvironmentVariable("LLC_E2E_SERVER_WORLD"));
}

void TestMod::enableSide() {
    if (!driver) {
        return;
    }
    mChecks.expect(
        !testItems().items.add("late_client", ItemProperties{}),
        "items (client): nothing registers once the client enables its mods"
    );
    mChecks.expect(
        !testInput().actions.add("late_action", client::InputAction{}),
        "input: no input action registers once the client enables its mods"
    );
    checkCreativeReports(mChecks, CreativeReports::BeforeAnyWorld);
    checkReferenceReports(mChecks, CreativeReports::BeforeAnyWorld);
    auto& bus = event::EventBus::getInstance();
    bus.emplaceListener<event::ClientJoinLevelEvent>([](event::ClientJoinLevelEvent&) { driver->markJoined(); });
    bus.emplaceListener<event::AfterClientUpdateEvent>([](event::AfterClientUpdateEvent& event) {
        driver->update(event.self());
    });
    static memory::HookRegistrar<DisconnectHook, UnableToConnectHook> hooks;
    static memory::HookRegistrar<LinkedAssetsHook>                    linkedAssets;
}

} // namespace ll::content::test
