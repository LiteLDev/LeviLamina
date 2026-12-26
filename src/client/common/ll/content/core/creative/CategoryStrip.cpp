#include "ll/content/core/creative/CategoryStrip.h"

#include <algorithm>
#include <array>
#include <cstddef>
#include <cstdint>
#include <limits>
#include <mutex>
#include <optional>
#include <ranges>
#include <string>
#include <type_traits>
#include <utility>
#include <variant>
#include <vector>

#include "fmt/format.h"

#include "ll/api/base/Containers.h"
#include "ll/api/i18n/I18n.h"

#include "ll/content/core/ContentMod.h"
#include "ll/content/core/creative/CategoryCycle.h"
#include "ll/content/core/creative/CategoryTabs.h"
#include "ll/content/core/creative/CreativeCategories.h"

#include "mc/client/game/IClientInstance.h"
#include "mc/client/gui/ViewRequest.h"
#include "mc/client/gui/controls/UIPropertyBag.h"
#include "mc/client/gui/screens/controllers/CraftingScreenController.h"
#include "mc/client/gui/screens/models/ClientInstanceScreenModel.h"
#include "mc/client/options/IOptionRegistry.h"
#include "mc/client/player/LocalPlayer.h"
#include "mc/deps/core/string/StringHash.h"
#include "mc/deps/ecs/gamerefs_entity/EntityContext.h"
#include "mc/entity/components/UnlockedRecipesClientComponent.h"
#include "mc/world/actor/player/Player.h"
#include "mc/world/containers/SlotData.h"
#include "mc/world/containers/managers/controllers/CraftingContainerManagerController.h"
#include "mc/world/containers/managers/models/CraftingContainerManagerModel.h"
#include "mc/world/containers/models/FilteredContainerModel.h"
#include "mc/world/inventory/InventoryLayout.h"
#include "mc/world/inventory/InventoryLeftTabIndex.h"
#include "mc/world/inventory/InventoryOptions.h"
#include "mc/world/item/Item.h"
#include "mc/world/item/ItemStack.h"
#include "mc/world/item/registry/ItemRegistryRef.h"
#include "mc/world/level/Level.h"

namespace ll::content::core {

using namespace i18n_literals;

struct CatalogCache {
    ::CreativeItemRegistry const*             registry{};
    ::Level const*                            level{};
    std::shared_ptr<ReceivedCategories const> categories;
    std::shared_ptr<CategoryCatalog const>    catalog;
};

struct StripPlace {
    std::optional<GameCategory> category;
    int                         slot{};
};

static std::vector<std::weak_ptr<CategoryStrip>>& liveStrips() {
    static std::vector<std::weak_ptr<CategoryStrip>> instance;
    return instance;
}

static CatalogCache& catalogCache() {
    static CatalogCache instance;
    return instance;
}

static SmallDenseMap<::SubClientId, StripPlace>& rememberedPlaces() {
    static SmallDenseMap<::SubClientId, StripPlace> instance;
    return instance;
}

static StripPlace placeRememberedFor(::SubClientId client) {
    auto const& places = rememberedPlaces();
    auto const  found  = places.find(client);
    return found != places.end() ? found->second : StripPlace{};
}

static std::uint64_t recipeUnlocks{};

static constexpr int SearchTabIndex   = static_cast<int>(::InventoryLeftTabIndex::RecipeSearch);
static constexpr int SurvivalTabIndex = static_cast<int>(::InventoryLeftTabIndex::Survival);

static constexpr int DefaultLayout        = static_cast<int>(::InventoryLayout::Default);
static constexpr int RecipeBookOnlyLayout = static_cast<int>(::InventoryLayout::RecipeBookOnly);

static constexpr int ItemIdShift = std::numeric_limits<std::make_unsigned_t<short>>::digits;

static CategoryTab const& slotInfo(int slot) noexcept { return CategoryTabs[static_cast<size_t>(slot)]; }

static uint visibilityBinding(CategoryTab const& tab) {
    return ::StringHash{fmt::format("#{}_visible", tab.tabName)}.hash();
}

static bool hasCategoryTabs(::CraftingScreenController const& screen) {
    auto const asTab = [](auto const& tab) {
        return CategoryTab{tab.tabIndex, tab.category, tab.container, tab.tabName};
    };
    auto const& callbacks     = screen.mBindCallbacks;
    auto const  hasVisibility = [&](CategoryTab const& tab) {
        auto const found = callbacks.find(visibilityBinding(tab));
        return found != callbacks.end() && found->second;
    };
    return matchesCategoryTabs(
        ::CraftingScreenController::mCategoryTabs() | std::views::transform(asTab),
        hasVisibility
    );
}

static int tabIndexOf(int slot) noexcept { return static_cast<int>(slotInfo(slot).tabIndex); }

static int slotOf(int tabIndex) noexcept {
    for (int slot = 0; slot < CategoryStrip::SlotCount; ++slot) {
        if (tabIndexOf(slot) == tabIndex) {
            return slot;
        }
    }
    return -1;
}

static bool isGameCategoryUnlocked(int unlocked, GameCategory category) noexcept {
    return (unlocked & (1 << std::to_underlying(category))) != 0;
}

static bool showsItemCategories(::CraftingScreenController const& screen, int tabIndex) noexcept {
    return tabIndex == SearchTabIndex && (screen.mLayout == DefaultLayout || screen.mLayout == RecipeBookOnlyLayout);
}

static int tabFilterBit(int tabIndex) noexcept { return 1 << (tabIndex - 1); }

static std::shared_ptr<CategoryCatalog const> catalogFor(
    ::CreativeItemRegistry const&             registry,
    ::Level const&                            level,
    std::shared_ptr<ReceivedCategories const> categories
) {
    auto& cache = catalogCache();
    if (cache.catalog == nullptr || cache.registry != &registry || cache.level != &level
        || cache.categories != categories) {
        auto catalog = std::make_shared<CategoryCatalog const>(registry, level, *categories);
        cache        = {&registry, &level, std::move(categories), std::move(catalog)};
    }
    return cache.catalog;
}

static std::shared_ptr<ReceivedCategories const> categoriesOfServer() {
    auto categories = CreativeCategories::getInstance().getReceived();
    return categories != nullptr && !categories->empty() ? categories : nullptr;
}

void CategoryStrip::forgetPosition(::SubClientId client) noexcept { rememberedPlaces().erase(client); }

void CategoryStrip::forgetCatalog() noexcept { catalogCache() = {}; }

void CategoryStrip::notifyRecipesUnlocked() noexcept { ++recipeUnlocks; }

void CategoryStrip::attach(::CraftingScreenController& screen) {
    if (!hasCategoryTabs(screen)) {
        static std::once_flag reported;
        std::call_once(reported, [] {
            getLogger().warn(
                "The creative category strip is disabled because the game's tabs or visibility bindings do not match the layout"_tr()
            );
        });
        return;
    }
    auto  strip = std::make_shared<CategoryStrip>(screen);
    auto& live  = liveStrips();
    std::erase_if(live, [](auto const& weak) { return weak.expired(); });
    live.push_back(strip);
    strip->prepare();
    strip->selectInitially();
    strip->bind();
}

std::shared_ptr<CategoryStrip> CategoryStrip::find(::CraftingScreenController const& screen) {
    for (auto const& weak : liveStrips()) {
        if (auto strip = weak.lock(); strip && &strip->mScreen == &screen) {
            return strip;
        }
    }
    return nullptr;
}

void CategoryStrip::notifyTicked(::CraftingContainerManagerModel const& model, bool populated) {
    for (auto const& weak : liveStrips()) {
        if (auto strip = weak.lock(); strip && strip->mModel.lock().get() == &model) {
            if (populated) {
                strip->populate();
            } else {
                strip->update();
            }
            return;
        }
    }
}

void CategoryStrip::refreshAll() {
    for (auto const& weak : liveStrips()) {
        if (auto strip = weak.lock()) {
            strip->refresh();
        }
    }
}

CategoryStrip::CategoryStrip(::CraftingScreenController& screen)
: mScreen(screen),
  mModel(screen.mCraftingContainerManagerController->mCraftingContainerManagerModel) {
    mShown.fill(NoView);
}

::SubClientId CategoryStrip::clientId() const { return mScreen.mClientInstanceScreenModel->mClient->getClientSubId(); }

int CategoryStrip::size() const noexcept { return static_cast<int>(mVisible.size()); }

int CategoryStrip::maxStart() const noexcept { return std::max(0, size() - SlotCount); }

int CategoryStrip::viewAt(int slot) const noexcept {
    auto const at = mStart + slot;
    return isActive() && slot >= 0 && slot < SlotCount && at < size() ? mVisible[static_cast<size_t>(at)] : NoView;
}

CategoryView const* CategoryStrip::getView(int slot) const noexcept {
    auto const view = viewAt(slot);
    return view == NoView ? nullptr : &mCatalog->getViews()[static_cast<size_t>(view)];
}

CategoryView const* CategoryStrip::getSelectedView() const noexcept {
    return getView(slotOf(mScreen.mSelectedLeftTab));
}

std::optional<int> CategoryStrip::positionOf(GameCategory category) const noexcept {
    if (!isActive()) {
        return std::nullopt;
    }
    auto const views = mCatalog->getViews();
    auto const found =
        std::ranges::find_if(mVisible, [&](int view) { return views[static_cast<size_t>(view)].category == category; });
    return found != mVisible.end() ? std::optional{static_cast<int>(found - mVisible.begin())} : std::nullopt;
}

CategoryStrip::Unlocks CategoryStrip::currentUnlocks() const {
    Unlocks     unlocks;
    auto const& model = mScreen.mClientInstanceScreenModel;
    unlocks.unlocking = !model->isCreative() && mScreen.mUseRecipeUnlocking;
    unlocks.showsAll  = !unlocks.unlocking || !model->mClient->getOptions().getScreenAnimations();
    if (!unlocks.unlocking) {
        return unlocks;
    }
    auto const* player = model->mClient->getLocalPlayer();
    if (player == nullptr) {
        return unlocks;
    }
    if (auto const component = player->getEntityContext().tryGetComponent<::UnlockedRecipesClientComponent>()) {
        unlocks.gameCategories = component->mUnlockedCategories;
        unlocks.component      = component.as_ptr();
        unlocks.items          = component->mUnlockedItems.size();
        unlocks.generation     = recipeUnlocks;
    }
    return unlocks;
}

bool CategoryStrip::isUnlocked(GameCategory category) const noexcept {
    if (!mUnlocks || !mUnlocks->unlocking) {
        return true;
    }
    return isModCategory(category) ? std::ranges::binary_search(mModUnlocks, category)
                                   : isGameCategoryUnlocked(mUnlocks->gameCategories, category);
}

void CategoryStrip::collectModUnlocks() {
    mModUnlocks.clear();
    auto const* component = mUnlocks->component;
    auto const* player    = mScreen.mClientInstanceScreenModel->mClient->getLocalPlayer();
    if (component == nullptr || player == nullptr) {
        return;
    }
    auto const items = player->getLevel().getItemRegistry();
    for (auto const idAux : component->mUnlockedItems) {
        auto const item = items.getItem(static_cast<short>(idAux >> ItemIdShift));
        if (item && isModCategory(item->mCreativeCategory)) {
            mModUnlocks.push_back(item->mCreativeCategory);
        }
    }
    std::ranges::sort(mModUnlocks);
    auto const repeated = std::ranges::unique(mModUnlocks);
    mModUnlocks.erase(repeated.begin(), repeated.end());
}

bool CategoryStrip::refreshVisible() {
    if (!isActive()) {
        return false;
    }
    auto const unlocks = currentUnlocks();
    if (mUnlocks == unlocks) {
        return false;
    }
    auto const itemsChanged = !mUnlocks || mUnlocks->component != unlocks.component || mUnlocks->items != unlocks.items
                           || mUnlocks->generation != unlocks.generation;
    mUnlocks                = unlocks;
    if (itemsChanged) {
        collectModUnlocks();
    }
    auto const views = mCatalog->getViews();
    mNextVisible.clear();
    for (size_t view = 0; view < views.size(); ++view) {
        if (unlocks.showsAll || isUnlocked(views[view].category)) {
            mNextVisible.push_back(static_cast<int>(view));
        }
    }
    if (mNextVisible == mVisible) {
        return false;
    }
    std::swap(mVisible, mNextVisible);
    return true;
}

void CategoryStrip::remember() const {
    if (!isActive()) {
        return;
    }
    if (auto const slot = slotOf(mScreen.mSelectedLeftTab); auto const* view = getView(slot)) {
        rememberedPlaces()[clientId()] = {view->category, slot};
    } else if (auto const* first = getView(0)) {
        rememberedPlaces()[clientId()] = {first->category, 0};
    }
}

bool CategoryStrip::canScroll(int dir) const noexcept {
    return isActive() && (dir < 0 ? mStart > 0 : mStart < maxStart());
}

bool CategoryStrip::hasPages() const noexcept { return isActive() && size() > SlotCount; }

bool CategoryStrip::scrollTo(int start) {
    if (!isActive()) {
        return false;
    }
    start = std::clamp(start, 0, maxStart());
    if (start == mStart) {
        return false;
    }
    mStart = start;
    show();
    remember();
    return true;
}

void CategoryStrip::reveal(int position) {
    if (position < mStart) {
        scrollTo(position);
    } else if (position >= mStart + SlotCount) {
        scrollTo(position - SlotCount + 1);
    }
}

void CategoryStrip::scroll(int dir) {
    auto       slot     = slotOf(mScreen.mSelectedLeftTab);
    auto const position = mStart + slot;
    if (!scrollTo(mStart + dir * SlotCount) || slot < 0) {
        return;
    }
    if (position >= mStart && position < mStart + SlotCount) {
        slot = position - mStart;
    }
    mScreen._setLeftSideInventoryTab(tabIndexOf(slot), true);
    remember();
}

std::optional<int> CategoryStrip::findNextSelection(int dir) {
    bool const pocket   = mScreen.mPocket;
    int const  selected = mScreen.mSelectedLeftTab;
    CycleStop  from;
    if (auto const slot = slotOf(selected); slot >= 0) {
        from = mStart + slot;
    } else if (selected == SearchTabIndex) {
        from = FixedStop::Search;
    } else if (pocket && selected == SurvivalTabIndex) {
        from = FixedStop::Survival;
    } else {
        return std::nullopt;
    }
    auto const next = nextCycleStop(from, pocket ? -dir : dir, size(), pocket);
    if (auto const* position = std::get_if<int>(&next)) {
        reveal(*position);
        return tabIndexOf(*position - mStart);
    }
    return std::get<FixedStop>(next) == FixedStop::Search ? SearchTabIndex : SurvivalTabIndex;
}

std::shared_ptr<CategoryCatalog const> CategoryStrip::findCatalog() {
    auto const model      = mModel.lock();
    auto       categories = categoriesOfServer();
    if (model == nullptr || categories == nullptr) {
        return nullptr;
    }
    std::array<std::shared_ptr<::ContainerModel>, SlotCount> containers;
    for (int slot = 0; slot < SlotCount; ++slot) {
        if ((containers[slot] = model->_getContainer(slotInfo(slot).container)) == nullptr) {
            return nullptr;
        }
    }
    std::ranges::copy(containers, mContainers.begin());

    auto& registry     = *std::static_pointer_cast<::FilteredContainerModel>(containers.front())->mCreativeItemRegistry;
    auto const catalog = catalogFor(registry, model->mPlayer.getLevel(), std::move(categories));
    return catalog->hasModCategories() ? catalog : nullptr;
}

void CategoryStrip::prepare() {
    if (auto catalog = findCatalog(); catalog != mCatalog) {
        mCatalog = std::move(catalog);
        mShown.fill(NoView);
        mUnlocks.reset();
        mVisible.clear();
    }
    refreshVisible();
    auto const place    = placeRememberedFor(clientId());
    auto const position = place.category ? positionOf(*place.category) : std::nullopt;
    mStart              = std::clamp(position ? *position - place.slot : 0, 0, maxStart());
}

void CategoryStrip::selectWhileOpening(int tab) {
    mScreen.mSelectedLeftTab   = tab;
    mScreen.mShowItemCategory  = showsItemCategories(mScreen, tab);
    mScreen.mTabFiltersDirty  |= tabFilterBit(tab);
}

void CategoryStrip::selectInitially() {
    auto const* player = mScreen.mClientInstanceScreenModel->mClient->getLocalPlayer();
    if (!isActive() || player == nullptr) {
        return;
    }
    auto const saved     = static_cast<int>(player->mInventoryOptions.mLeftInventoryTab);
    auto const savedSlot = slotOf(saved);
    if (savedSlot < 0) {
        return;
    }
    auto const unlocking = mUnlocks && mUnlocks->unlocking;
    auto const chosen    = mScreen.mSelectedLeftTab;
    if (chosen != saved
        && (chosen != SearchTabIndex || !unlocking
            || isGameCategoryUnlocked(mUnlocks->gameCategories, slotInfo(savedSlot).category))) {
        return;
    }
    auto const place    = placeRememberedFor(clientId());
    auto const category = place.category && place.slot == savedSlot ? *place.category : slotInfo(savedSlot).category;
    auto const position = positionOf(category);
    if (!position || !isUnlocked(category)) {
        if (unlocking && chosen != SearchTabIndex) {
            selectWhileOpening(SearchTabIndex);
        }
        return;
    }
    mStart = std::clamp(*position - savedSlot, 0, maxStart());
    if (auto const tab = tabIndexOf(*position - mStart); tab != chosen) {
        selectWhileOpening(tab);
    }
}

void CategoryStrip::update() {
    if (!isActive()) {
        return;
    }
    auto const slot     = slotOf(mScreen.mSelectedLeftTab);
    auto const selected = viewAt(slot);
    if (!refreshVisible() && (slot < 0 || selected != NoView)) {
        remember();
        return;
    }
    auto const kept = selected != NoView ? std::ranges::find(mVisible, selected) : mVisible.end();
    auto const at   = kept != mVisible.end() ? static_cast<int>(kept - mVisible.begin()) : -1;
    mStart          = std::clamp(at >= 0 ? at - slot : mStart, 0, maxStart());
    show();
    if (slot >= 0) {
        if (auto const next = at >= 0 ? tabIndexOf(at - mStart) : SearchTabIndex; next != mScreen.mSelectedLeftTab) {
            mScreen._setLeftSideInventoryTab(next, false);
        }
    }
    remember();
}

void CategoryStrip::bindSlotVisibility(int slot) {
    auto               self = shared_from_this();
    ::StringHash const shown{fmt::format("#ll_category_visible_{}", tabIndexOf(slot))};
    mScreen.bindBool(shown, [self, slot] { return self->viewAt(slot) != NoView; }, [] { return true; });
    auto& game = mScreen.mBindCallbacks.at(visibilityBinding(slotInfo(slot)));
    game =
        [self, shown = shown.hash(), own = std::move(game)](std::string const& property, ::UIPropertyBag& bag) mutable {
            auto& bound = self->mScreen.mBindCallbacks;
            if (auto const found = bound.find(shown); self->isActive() && found != bound.end()) {
                found->second(property, bag);
            } else {
                own(property, bag);
            }
        };
}

void CategoryStrip::bind() {
    auto self   = shared_from_this();
    auto always = [] { return true; };

    mScreen.bindBool("#ll_category_strip_active", [self] { return self->isActive(); }, always);
    mScreen.bindBool("#ll_category_strip_pages", [self] { return self->hasPages(); }, always);
    mScreen.bindBool("#ll_category_strip_previous", [self] { return self->canScroll(-1); }, always);
    mScreen.bindBool("#ll_category_strip_next", [self] { return self->canScroll(1); }, always);

    for (int slot = 0; slot < SlotCount; ++slot) {
        auto const suffix = tabIndexOf(slot);
        for (int icon = 0; icon < SlotCount; ++icon) {
            mScreen.bindBool(
                ::StringHash{fmt::format("#ll_category_game_icon_{}_visible_{}", tabIndexOf(icon), suffix)},
                [self, slot, icon] { return (self->isActive() ? self->viewAt(slot) : slot) == icon; },
                always
            );
        }
        mScreen.bindBool(
            ::StringHash{fmt::format("#ll_category_icon_item_visible_{}", suffix)},
            [self, slot] {
                auto const* view = self->getView(slot);
                return view != nullptr && view->iconIdAux.has_value();
            },
            always
        );
        mScreen.bindInt(
            ::StringHash{fmt::format("#ll_category_icon_item_{}", suffix)},
            [self, slot] {
                auto const* view = self->getView(slot);
                return view != nullptr ? view->iconIdAux.value_or(0) : 0;
            },
            always
        );
        mScreen.bindString(
            ::StringHash{fmt::format("#ll_category_tts_{}", suffix)},
            [self, slot] {
                auto const* view = self->getView(slot);
                return view != nullptr
                         ? view->titleKey
                         : titleKeyOf(CreativeCategories::getInstance().getGameCategory(slotInfo(slot).category));
            },
            always
        );
        bindSlotVisibility(slot);
    }

    mScreen.bindString(
        "#ll_category_title",
        [self] { return self->getSelectedView()->titleKey; },
        [self] {
            auto const slot = slotOf(self->mScreen.mSelectedLeftTab);
            return self->getView(slot) != nullptr && self->viewAt(slot) != slot;
        }
    );

    auto const registerScrollButton = [&](::StringHash const& button, int dir) {
        mScreen.registerButtonInteractedHandler(button, [self, dir](::UIPropertyBag*) {
            self->scroll(dir);
            return ::ui::ViewRequest::Refresh;
        });
    };
    registerScrollButton("button.ll_category_strip_previous", -1);
    registerScrollButton("button.ll_category_strip_next", 1);
}

void CategoryStrip::refresh() {
    mShown.fill(NoView);
    prepare();
    show();
    update();
}

void CategoryStrip::populate() {
    mPopulated = true;
    prepare();
    for (int slot = 0; slot < SlotCount; ++slot) {
        mShown[static_cast<size_t>(slot)] = slot;
    }
    show();
    update();
}

void CategoryStrip::show() {
    if (!isActive() || !mPopulated) {
        return;
    }
    auto swapped = false;
    for (int slot = 0; slot < SlotCount; ++slot) {
        auto&      shown = mShown[static_cast<size_t>(slot)];
        auto const view  = viewAt(slot);
        if (view == NoView || shown == view) {
            continue;
        }
        auto container = std::static_pointer_cast<::FilteredContainerModel>(mContainers[slot].lock());
        if (container == nullptr) {
            continue;
        }
        auto items = CategoryCatalog::slotItemsOf(*container->mCreativeItemRegistry, *getView(slot));
        if (!container->mDoExpandoGroups) {
            auto& slots = container->ContainerModel::mItems;
            if (slots.size() < items.size()) {
                slots.resize(items.size());
            }
            items.resize(slots.size(), {::ItemInstance::EMPTY_ITEM(), UngroupedCreativeEntry});
        }
        container->ExpandoContainerModel::mItems.assign(
            items.size(),
            {::ItemInstance::EMPTY_ITEM(), UngroupedCreativeEntry}
        );
        container->mSavedItems = std::move(items);
        container->refreshContainer(true);
        shown   = view;
        swapped = true;
    }
    if (swapped) {
        unselectSwappedSlot();
    }
}

void CategoryStrip::unselectSwappedSlot() {
    auto const& selected = mScreen.mSelectedSlotData.mCollectionName;
    if (selected.empty()) {
        return;
    }
    bool swapped = selected == "recipe_book";
    for (auto const& weak : mContainers) {
        if (auto container = weak.lock()) {
            swapped = swapped || container->mContainerStringName == selected;
        }
    }
    if (swapped) {
        mScreen._handleUnselectSlot();
    }
}

} // namespace ll::content::core
