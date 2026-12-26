#include "ll/content/core/creative/CreativeCatalog.h"

#include <algorithm>
#include <concepts>
#include <cstddef>
#include <cstdint>
#include <functional>
#include <memory>
#include <mutex>
#include <optional>
#include <span>
#include <string>
#include <string_view>
#include <type_traits>
#include <utility>
#include <variant>
#include <vector>

#include "ll/api/base/Containers.h"
#include "ll/api/i18n/I18n.h"
#include "ll/api/memory/Hook.h"

#include "ll/content/block/Block.h"
#include "ll/content/core/ContentMod.h"
#include "ll/content/core/creative/CatalogLayout.h"
#include "ll/content/core/creative/CreativeCategories.h"
#include "ll/content/core/registry/GameNames.h"
#include "ll/content/core/registry/References.h"
#include "ll/content/core/registry/RegistryBinding.h"
#include "ll/content/creative/CreativeCategory.h"
#include "ll/content/creative/CreativeGroup.h"
#include "ll/content/creative/CreativePlacement.h"
#include "ll/content/item/Item.h"
#include "ll/content/registry/Registry.h"
#include "ll/content/server/ServerBlock.h"
#include "ll/content/server/ServerItem.h"

#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/nbt/CompoundTag.h"
#include "mc/world/item/CraftingItemCatalogMergeResult.h"
#include "mc/world/item/CreativeItemInitializer.h"
#include "mc/world/item/Item.h"
#include "mc/world/item/ItemInstance.h"
#include "mc/world/item/registry/CreativeGroupInfo.h"
#include "mc/world/item/registry/CreativeItemGroupCategory.h"
#include "mc/world/item/registry/CreativeItemRegistry.h"
#include "mc/world/item/registry/ItemRegistry.h"
#include "mc/world/item/registry/ItemRegistryRef.h"

namespace ll::content::core {

using namespace i18n_literals;

using Catalog    = ::CraftingItemCatalogMergeResult;
using StackMaker = std::function<void(std::vector<::ItemInstance>&)>;

struct ItemSide {
    Ref<::Item> const& item;
    bool               after;
};

struct GroupSide {
    std::string name;
    bool        after;
};

[[nodiscard]] static CreativeCategories const& creativeCategories() { return CreativeCategories::getInstance(); }

[[nodiscard]] static size_t categoryCount() noexcept {
    return CatalogCategoryCount + creativeCategories().getModCategories().size();
}

[[nodiscard]] static GameCategory catalogCategoryAt(size_t index) noexcept {
    return static_cast<GameCategory>(std::to_underlying(GameCategory::Construction) + index);
}

[[nodiscard]] static std::optional<size_t> categoryIndexOf(GameCategory category) noexcept {
    if (category >= GameCategory::Construction && category <= GameCategory::Items) {
        return wireCategoryIndex(category);
    }
    auto const mods  = creativeCategories().getModCategories();
    auto const found = std::ranges::find(mods, category, &ModCategory::value);
    return found != mods.end() ? std::optional{CatalogCategoryCount + static_cast<size_t>(found - mods.begin())}
                               : std::nullopt;
}

[[nodiscard]] static GameCategory categoryOf(CreativeGroup const& group) {
    return creativeCategories().contentValueOf(group.category);
}

[[nodiscard]] static size_t groupCategoryIndex(CreativeGroup const& group) {
    return *categoryIndexOf(categoryOf(group));
}

[[nodiscard]] static ItemSide sideOf(ItemPlace const& place) {
    return std::visit(
        [](auto const& side) {
            return ItemSide{side.item, std::same_as<std::remove_cvref_t<decltype(side)>, AfterItem>};
        },
        place
    );
}

[[nodiscard]] static std::string groupNameOf(CreativeGroupTarget const& group) {
    return std::visit(
        Overloaded{
            [](Ref<CreativeGroup> const& ref) {
                auto const holder = ref.getHolder();
                return holder ? catalogGroupName(holder.getId()) : std::string{};
            },
            [](CreativeGroupName const& name) { return name.str(); },
        },
        group
    );
}

[[nodiscard]] static std::optional<GroupSide> sideOf(CreativeGroup const& group) {
    if (!group.place) {
        return std::nullopt;
    }
    return std::visit(
        [](auto const& side) -> std::optional<GroupSide> {
            auto name = groupNameOf(side.group);
            if (name.empty()) {
                return std::nullopt;
            }
            return GroupSide{std::move(name), std::same_as<std::remove_cvref_t<decltype(side)>, AfterGroup>};
        },
        *group.place
    );
}

template <class H>
[[nodiscard]] static MenuCategory const& menuOf(H const& holder) {
    if constexpr (requires { holder.getDefinition().properties.menuCategory; }) {
        return holder.getDefinition().properties.menuCategory;
    } else {
        return holder.getDefinition().menuCategory;
    }
}

[[nodiscard]] static Ref<CreativeCategory> const* categoryNamedBy(MenuCategory const& menu) {
    if (auto const* category = std::get_if<Ref<CreativeCategory>>(&menu.in)) {
        return category;
    }
    if (auto const* named = std::get_if<NamedCreativeGroup>(&menu.in)) {
        return &named->category;
    }
    return nullptr;
}

bool isMadeGroup(Holder<CreativeGroup> const& group) {
    return group && isShownCategory(categoryOf(group.getDefinition()))
        && !group.getId().getNamespace().ends_with(Identifier::VanillaNamespace);
}

MenuPlacement placementOf(MenuCategory const& menu) {
    return std::visit(
        Overloaded{
            [](Ref<CreativeCategory> const& category) {
                return MenuPlacement{creativeCategories().contentValueOf(category), {}};
            },
            [](Ref<CreativeGroup> const& group) {
                auto const holder = group.getHolder();
                return isMadeGroup(holder)
                         ? MenuPlacement{categoryOf(holder.getDefinition()), catalogGroupName(holder.getId())}
                         : MenuPlacement{GameCategory::ItemCommandOnly, {}};
            },
            [](NamedCreativeGroup const& named) {
                return MenuPlacement{creativeCategories().contentValueOf(named.category), named.name.str()};
            },
        },
        menu.in
    );
}

[[nodiscard]] static bool hasCreativeCategory(MenuCategory const& menu) {
    return isShownCategory(placementOf(menu).category);
}

[[nodiscard]] static bool namesNoShownCategory(Ref<CreativeCategory> const& category) {
    return !category.isSet() || creativeCategories().valueOf(category, false) == GameCategory::ItemCommandOnly;
}

[[nodiscard]] static bool namesHolderOnly(Ref<::Item> const& item) {
    auto const holder = item.getHolder();
    return item.getId().empty() || (holder.getEntry() != nullptr && !holder);
}

static void reportItemReference(RegistryEntry const& entry, Ref<::Item> const& item) {
    if (!item.isSet()) {
        return;
    }
    if (auto const holder = item.getHolder(); holder.getEntry() != nullptr && !holder) {
        reportRefusedReference(entry, holder.getId(), RegistryTraits<::Item>::Name);
    } else if (item.getId().empty()) {
        reportEmptyReference(entry, RegistryTraits<::Item>::Name);
    }
}

static void reportGroupReference(RegistryEntry const& entry, CreativeGroupTarget const& group) {
    if (auto const* ref = std::get_if<Ref<CreativeGroup>>(&group)) {
        resolveReference(entry, *ref);
    }
}

static void reportGroupReference(RegistryEntry const& entry, InGroup const& in) {
    std::visit(
        Overloaded{
            [&](Ref<CreativeGroup> const& group) { resolveReference(entry, group); },
            [&](NamedCreativeGroup const& named) { resolveReference(entry, named.category); },
        },
        in.group
    );
}

static void reportMenuReferences(RegistryEntry const& entry, MenuCategory const& menu) {
    std::visit(
        Overloaded{
            [&](Ref<CreativeCategory> const& category) { resolveReference(entry, category); },
            [&](Ref<CreativeGroup> const& group) { resolveReference(entry, group); },
            [&](NamedCreativeGroup const& named) { resolveReference(entry, named.category); },
        },
        menu.in
    );
    if (menu.place) {
        reportItemReference(entry, sideOf(*menu.place).item);
    }
}

template <class R>
static void reportMenuReferencesOf() {
    for (auto const& holder : Registries::getHolders<R>()) {
        reportMenuReferences(*holder.getEntry(), menuOf(holder));
    }
}

static void reportCreativeReferences() {
    reportMenuReferencesOf<::Item>();
    reportMenuReferencesOf<server::ServerItem>();
    reportMenuReferencesOf<::BlockType>();
    reportMenuReferencesOf<server::ServerBlock>();
    for (auto const& category : Registries::getHolders<CreativeCategory>()) {
        reportItemReference(*category.getEntry(), category.getDefinition().icon);
    }
    for (auto const& group : Registries::getHolders<CreativeGroup>()) {
        auto const& entry      = *group.getEntry();
        auto const& definition = group.getDefinition();
        resolveReference(entry, definition.category);
        reportItemReference(entry, definition.icon);
        if (definition.place) {
            std::visit([&](auto const& side) { reportGroupReference(entry, side.group); }, *definition.place);
        }
    }
    for (auto const& placement : Registries::getHolders<CreativePlacement>()) {
        auto const& entry = *placement.getEntry();
        std::visit(
            Overloaded{
                [&](InGroup const& in) { reportGroupReference(entry, in); },
                [&](auto const& side) { reportItemReference(entry, side.item); },
            },
            placement.getDefinition().place
        );
    }
}

static void reportGroups() {
    auto const&                                     categories = creativeCategories();
    auto const                                      groups     = Registries::getHolders<CreativeGroup>();
    std::vector<std::string>                        names(groups.size());
    std::vector<SmallDenseMap<std::string, size_t>> made(categoryCount());
    for (size_t at = 0; at < groups.size(); ++at) {
        auto const& group      = groups[at];
        auto const& definition = group.getDefinition();
        auto const& id         = group.getId().str();
        auto&       logger     = getLogger(*group.getEntry());
        if (auto const category = definition.category.getHolder(); categories.isUnmade(category)) {
            logger.error(
                "The creative group {0} is in the creative category {1}, which isn't made, so the group isn't made either"_tr(
                    id,
                    category.getId().str()
                )
            );
            continue;
        }
        if (!isShownCategory(categoryOf(definition))) {
            if (namesNoShownCategory(definition.category)) {
                logger.error(
                    "The creative group {0} has no category the creative inventory shows, so it isn't made"_tr(id)
                );
            }
            continue;
        }
        if (!isMadeGroup(group)) {
            logger.error(
                "The creative group {0} isn't made: its namespace ends in minecraft, and the game drops a group name up to the first minecraft:"_tr(
                    id
                )
            );
            continue;
        }
        names[at] = catalogGroupName(group.getId());
        made[groupCategoryIndex(definition)].try_emplace(names[at], at);
        if (auto const side = sideOf(definition); side && engineGroupName(side->name) == names[at]) {
            logger.error("The creative group {0} goes next to itself, so it keeps its place"_tr(id));
        }
    }
    std::vector<std::optional<size_t>> parents(groups.size());
    std::vector<std::string>           targets(groups.size());
    for (size_t at = 0; at < groups.size(); ++at) {
        if (names[at].empty()) {
            continue;
        }
        auto const& definition = groups[at].getDefinition();
        if (auto side = sideOf(definition); side && engineGroupName(side->name) != names[at]) {
            auto const& candidates = made[groupCategoryIndex(definition)];
            if (auto const found = candidates.find(engineGroupName(side->name)); found != candidates.end()) {
                parents[at] = found->second;
                targets[at] = std::move(side->name);
            }
        }
    }
    auto const onCycle = cyclesOf(parents);
    for (size_t at = 0; at < groups.size(); ++at) {
        if (onCycle[at]) {
            getLogger(*groups[at].getEntry())
                .error(
                    "The creative group {0} goes next to {1}, but the places of these groups depend on each other, so it keeps its place"_tr(
                        groups[at].getId().str(),
                        targets[at]
                    )
                );
        }
    }
}

template <class R>
static void reportMenuCategories() {
    auto const& categories = creativeCategories();
    for (auto const& holder : Registries::getHolders<R>()) {
        auto const& menu   = menuOf(holder);
        auto const& id     = holder.getId().str();
        auto&       logger = getLogger(*holder.getEntry());
        if (auto const* category = categoryNamedBy(menu); category != nullptr) {
            if (auto const named = category->getHolder(); categories.isUnmade(named)) {
                logger.error(
                    "{0} is in the creative category {1}, which isn't made, so it is only given by commands"_tr(
                        id,
                        named.getId().str()
                    )
                );
                continue;
            }
        }
        if (hasCreativeCategory(menu)) {
            continue;
        }
        if (menu.place) {
            logger.error(
                "{0} goes next to {1} but has no creative category, so the creative inventory doesn't list it there"_tr(
                    id,
                    sideOf(*menu.place).item.getId().str()
                )
            );
        }
        if (auto const* named = std::get_if<NamedCreativeGroup>(&menu.in)) {
            logger.error(
                "{0} goes in the group {1} but has no creative category, so the creative inventory doesn't list it there"_tr(
                    id,
                    named->name.str()
                )
            );
        }
    }
}

void reportCreativeDefinitions() {
    reportCreativeReferences();
    creativeCategories().report();
    reportGroups();
    reportMenuCategories<::Item>();
    reportMenuCategories<server::ServerItem>();
    reportMenuCategories<::BlockType>();
    reportMenuCategories<server::ServerBlock>();
}

static Catalog::Category& categoryAt(Catalog& catalog, size_t index) {
    switch (catalogCategoryAt(index)) {
    case GameCategory::Construction:
        return catalog.mConstructionCategory;
    case GameCategory::Nature:
        return catalog.mNatureCategory;
    case GameCategory::Equipment:
        return catalog.mEquipmentCategory;
    default:
        return catalog.mItemsCategory;
    }
}

static ::ItemInstance ownStackOf(::Item const& item) {
    ::ItemInstance stack{::ItemInstance::EMPTY_ITEM()};
    stack.reinit(item, 1, 0);
    return stack;
}

static bool isPlain(::ItemInstance const& stack) { return !stack.mUserData || stack.mUserData->empty(); }

static bool isSameStack(::ItemInstance const& stack, ::ItemInstance const& other) {
    return stack.mItem.get() == other.mItem.get() && stack.getIdAux() == other.getIdAux()
        && stack.hasSameUserData(other);
}

static std::uint64_t keyOf(::ItemInstance const& stack) {
    auto const data = isPlain(stack) ? std::uint64_t{} : static_cast<std::uint64_t>(stack.mUserData->hash());
    return static_cast<std::uint64_t>(static_cast<std::uint32_t>(stack.getIdAux())) << 32 ^ data;
}

static std::vector<::ItemInstance> stacksOf(RegistryEntry const& entry, StackMaker const& make) {
    std::vector<::ItemInstance> stacks;
    if (make) {
        make(stacks);
    }
    auto const empty = std::erase_if(stacks, [](::ItemInstance const& stack) {
        return stack.mItem.get() == nullptr || stack.isNull();
    });
    if (empty != 0) {
        getLogger(entry).error(
            "{0} lists {1} creative stacks without an item, which are left out"_tr(entry.getId().str(), empty)
        );
    }
    return stacks;
}

static void reportItself(RegistryEntry const& entry, std::string_view name) {
    getLogger(entry).error(
        "{0} goes next to {1}, which is that item itself, so it keeps its own place"_tr(entry.getId().str(), name)
    );
}

class CatalogEdit {
public:
    CatalogEdit(Catalog& catalog, ::ItemRegistryRef const& items)
    : mCatalog(catalog),
      mRegistry(items.mWeakRegistry.lock()),
      mLayout(categoryCount()) {
        for (size_t category = 0; category < CatalogCategoryCount; ++category) {
            for (auto& group : categoryAt(catalog, category).mGroups) {
                auto&      identifier = group.mIdentifier;
                auto const id =
                    mLayout.addGroup(category, identifier ? std::optional{identifier->mName} : std::nullopt);
                if (identifier) {
                    setIcon(id, std::move(identifier->mIcon));
                }
                for (auto& stack : group.mItems) {
                    mLayout.push(id, list(stack));
                }
            }
        }
    }

    void run() {
        reportCategoryIcons();
        auto const anchors  = addGroups();
        auto       declared = mLayout.namedGroups();
        for (size_t category = CatalogCategoryCount; category < declared.size(); ++category) {
            declared[category].clear();
        }
        listContent<::Item>();
        listContent<server::ServerItem>();
        listContent<::BlockType>();
        listContent<server::ServerBlock>();
        listGroupStacks();
        listPlacements();
        StackPlacer placer{mLayout, mListings};
        placer.addHomeGroups();
        for (auto const at : orderGroups(mLayout, anchors)) {
            getLogger(*mAnchoredBy[at])
                .error(
                    "The creative group {0} goes next to {1}, which its category doesn't have before the game adds the items no catalog lists, so it keeps its place"_tr(
                        mAnchoredBy[at]->getId().str(),
                        anchors[at].target
                    )
                );
        }
        for (auto const& [at, reason] : placer.placeAll()) {
            auto const& [entry, neighbor] = mSources[at];
            auto& logger                  = getLogger(*entry);
            if (reason == GiveUpReason::Unlisted) {
                logger.error(
                    "{0} goes next to {1}, which the creative inventory doesn't list, so it keeps its own place"_tr(
                        entry->getId().str(),
                        neighbor
                    )
                );
            } else {
                logger.error(
                    "{0} goes next to {1}, but the places of these items depend on each other, so it keeps its own place"_tr(
                        entry->getId().str(),
                        neighbor
                    )
                );
            }
        }
        mLayout.dropEmptyGroups(declared);
        write();
    }

    void addModCategories(::CreativeItemInitializer& initializer) const {
        auto&      registry = *initializer.mCreativeItemRegistry;
        auto const mods     = creativeCategories().getModCategories();
        for (size_t at = 0; at < mods.size(); ++at) {
            auto& category = addCategory(registry, mods[at].value, mods[at].holder.getId().str());
            for (auto const group : mLayout.groupsIn(CatalogCategoryCount + at)) {
                auto const& name = mLayout.nameOf(group);
                auto* const made = name ? category.addChildGroup(::HashedString{engineGroupName(*name)}, iconOf(group))
                                        : category.addAnonymousGroup();
                if (made == nullptr) {
                    continue;
                }
                for (auto const& stack : mLayout.stacksIn(group)) {
                    initializer._addCreativeItemServer(*made, mCopies[stack.copy]);
                }
            }
        }
    }

private:
    struct Source {
        RegistryEntry const* entry;
        std::string_view     neighbor;
    };

    [[nodiscard]] ::Item const* findItem(Ref<::Item> const& ref) const {
        if (auto const holder = ref.getHolder(); holder.getEntry() != nullptr) {
            return static_cast<::Item const*>(RegistryBinding::boundObject(*holder.getEntry(), false));
        }
        auto const& id = ref.getId();
        return id.empty() || mRegistry == nullptr ? nullptr : itemNamed(*mRegistry, id);
    }

    CopyId addCopy(::ItemInstance stack) {
        mCopies.push_back(std::move(stack));
        return static_cast<CopyId>(mCopies.size() - 1);
    }

    ItemId itemOf(::Item const& item) {
        if (auto const found = mItemIds.find(&item); found != mItemIds.end()) {
            return found->second;
        }
        auto const id = mLayout.addItem(categoryIndexOf(item.mCreativeCategory), item.mCreativeGroup);
        mItemIds.emplace(&item, id);
        mEngineItems.push_back(&item);
        auto const plain = mLayout.plainOf(id);
        mShapes.resize(mLayout.countStacks());
        mShapes[plain] = addCopy(ownStackOf(item));
        mStacks[keyOf(mCopies[mShapes[plain]])].push_back(plain);
        return id;
    }

    ListedStack list(::ItemInstance stack) {
        auto const  item   = itemOf(*stack.mItem);
        auto const  copy   = addCopy(std::move(stack));
        auto const& stored = mCopies[copy];
        auto&       same   = mStacks[keyOf(stored)];
        for (auto const id : same) {
            if (isSameStack(mCopies[mShapes[id]], stored)) {
                return {id, copy};
            }
        }
        auto const id = mLayout.addStack(item);
        mShapes.resize(mLayout.countStacks());
        mShapes[id] = copy;
        same.push_back(id);
        return {id, copy};
    }

    void reportCategoryIcons() const {
        for (auto const& category : creativeCategories().getModCategories()) {
            auto const& icon = category.holder.getDefinition().icon;
            if (icon.isSet() && !namesHolderOnly(icon) && findItem(icon) == nullptr) {
                getLogger(*category.holder.getEntry())
                    .error(
                        "The icon {1} of the creative category {0} isn't an item, so the category shows none"_tr(
                            category.holder.getId().str(),
                            icon.getId().str()
                        )
                    );
            }
        }
    }

    void setIcon(GroupId group, ::ItemInstance icon) {
        if (mIcons.size() <= group) {
            mIcons.resize(group + 1, ::ItemInstance::EMPTY_ITEM());
        }
        mIcons[group] = std::move(icon);
    }

    [[nodiscard]] ::ItemInstance const& iconOf(GroupId group) const {
        return group < mIcons.size() ? mIcons[group] : ::ItemInstance::EMPTY_ITEM();
    }

    [[nodiscard]] std::optional<NextTo> nextTo(RegistryEntry const& entry, ItemSide side) {
        auto const* item = findItem(side.item);
        if (item == nullptr) {
            if (!namesHolderOnly(side.item)) {
                getLogger(entry).error(
                    "{0} goes next to {1}, which isn't an item, so it keeps its own place"_tr(
                        entry.getId().str(),
                        side.item.getId().str()
                    )
                );
            }
            return std::nullopt;
        }
        return NextTo{itemOf(*item), side.after};
    }

    void add(RegistryEntry const& entry, std::string_view neighbor, CatalogListing listing) {
        mListings.push_back(listing);
        mSources.push_back({&entry, neighbor});
    }

    std::vector<GroupAnchor> addGroups() {
        std::vector<GroupAnchor> anchors;
        for (auto const& holder : Registries::getHolders<CreativeGroup>()) {
            if (!isMadeGroup(holder)) {
                continue;
            }
            auto const& entry      = *holder.getEntry();
            auto const& definition = holder.getDefinition();
            auto const  category   = groupCategoryIndex(definition);
            auto const  name       = catalogGroupName(holder.getId());
            auto const  existing   = mLayout.findGroup(category, engineGroupName(name));
            auto const  group      = existing ? *existing : mLayout.addGroup(category, name);
            if (auto icon = groupIcon(entry, definition.icon)) {
                setIcon(group, std::move(*icon));
            }
            mGroups.emplace(&entry, group);
            if (auto side = sideOf(definition); side && engineGroupName(side->name) != engineGroupName(name)) {
                anchors.push_back({group, std::move(side->name), side->after});
                mAnchoredBy.push_back(&entry);
            }
        }
        return anchors;
    }

    std::optional<::ItemInstance> groupIcon(RegistryEntry const& entry, Ref<::Item> const& icon) const {
        if (!icon.isSet() || namesHolderOnly(icon)) {
            return std::nullopt;
        }
        if (auto const* item = findItem(icon)) {
            return ownStackOf(*item);
        }
        getLogger(entry).error(
            "The icon {1} of the creative group {0} isn't an item, so the group doesn't show it"_tr(
                entry.getId().str(),
                icon.getId().str()
            )
        );
        return std::nullopt;
    }

    template <class R>
    [[nodiscard]] static ::Item const* contentItemOf(Holder<R> const& holder) {
        if constexpr (std::same_as<ObjectOf<R>, ::BlockType>) {
            auto const* block = holder.tryGet();
            return block != nullptr ? block->asItemInstance(*block->mDefaultState, nullptr).mItem.get() : nullptr;
        } else {
            return static_cast<::Item const*>(RegistryBinding::boundObject(*holder.getEntry(), false));
        }
    }

    template <class R>
    void listContent() {
        for (auto const& holder : Registries::getHolders<R>()) {
            auto const* item = contentItemOf(holder);
            if (item == nullptr) {
                continue;
            }
            auto const itemId = itemOf(*item);
            if (!mOwn.insert(itemId).second) {
                continue;
            }
            auto plain = ownStackOf(*item);
            if (mCatalog.mUsedItems.contains(plain.getIdAux())) {
                continue;
            }
            auto const stack = list(std::move(plain));
            mLayout.listInOwnPlace(stack);
            auto const& entry = *holder.getEntry();
            auto const& menu  = menuOf(holder);
            if (!menu.place || !hasCreativeCategory(menu)) {
                continue;
            }
            auto const side   = sideOf(*menu.place);
            auto const target = nextTo(entry, side);
            if (!target) {
                continue;
            }
            auto const& name = side.item.getId().str();
            if (target->item == itemId) {
                reportItself(entry, name);
                continue;
            }
            add(entry, name, {stack, *target});
        }
    }

    std::vector<ListedStack> listStacks(std::vector<::ItemInstance> stacks) {
        std::vector<ListedStack> listed;
        listed.reserve(stacks.size());
        for (auto& stack : stacks) {
            listed.push_back(list(std::move(stack)));
        }
        for (auto const& stack : listed) {
            auto const item = mLayout.itemOf(stack.id);
            if (mOwn.contains(item) || mEngineItems[item]->mBlockType != nullptr || mLayout.listsItem(item)) {
                continue;
            }
            auto const plain = mLayout.plainOf(item);
            if (std::ranges::none_of(listed, [&](ListedStack const& other) { return other.id == plain; })) {
                mLayout.listInOwnPlace(list(ownStackOf(*mEngineItems[item])));
            }
        }
        return listed;
    }

    void listGroupStacks() {
        for (auto const& holder : Registries::getHolders<CreativeGroup>()) {
            auto const group = mGroups.find(holder.getEntry());
            if (group == mGroups.end()) {
                continue;
            }
            auto const& entry = *holder.getEntry();
            for (auto const stack : listStacks(stacksOf(entry, holder.getDefinition().stacks))) {
                add(entry, {}, {stack, group->second});
            }
        }
    }

    [[nodiscard]] std::optional<GroupId> findGroup(Holder<CreativeGroup> const& group) const {
        auto const found = mGroups.find(group.getEntry());
        return found != mGroups.end() ? std::optional{found->second} : std::nullopt;
    }

    static void reportMissingGroup(RegistryEntry const& entry, std::string_view name) {
        getLogger(entry).error(
            "{0} puts its creative stacks in the group {1}, which the creative inventory doesn't have, so they keep their place"_tr(
                entry.getId().str(),
                name
            )
        );
    }

    [[nodiscard]] std::optional<GroupId> targetOf(RegistryEntry const& entry, InGroup const& in) const {
        return std::visit(
            Overloaded{
                [&](Ref<CreativeGroup> const& ref) {
                    auto const holder = ref.getHolder();
                    auto const group  = findGroup(holder);
                    if (!group && holder) {
                        reportMissingGroup(entry, catalogGroupName(holder.getId()));
                    }
                    return group;
                },
                [&](NamedCreativeGroup const& named) {
                    auto const category = categoryIndexOf(creativeCategories().contentValueOf(named.category));
                    auto const group    = category && !named.name.empty()
                                            ? mLayout.findGroup(*category, engineGroupName(named.name.str()))
                                            : std::nullopt;
                    if (!group && !named.name.empty()) {
                        getLogger(entry).error(
                            "{0} puts its creative stacks in the group {1} of the creative category {2}, which the creative inventory doesn't have, so they keep their place"_tr(
                                entry.getId().str(),
                                named.name.str(),
                                named.category.getId().str()
                            )
                        );
                    }
                    return group;
                },
            },
            in.group
        );
    }

    void placeInGroup(RegistryEntry const& entry, InGroup const& in, std::span<ListedStack const> listed) {
        auto const group = targetOf(entry, in);
        for (auto const stack : listed) {
            if (group) {
                add(entry, {}, {stack, *group});
            } else {
                mLayout.keepOwnPlace(stack);
            }
        }
    }

    void placeNextTo(RegistryEntry const& entry, ItemSide side, std::span<ListedStack const> listed) {
        auto const  target = nextTo(entry, side);
        auto const& name   = side.item.getId().str();
        for (auto const stack : listed) {
            auto const itself = target && stack.id == mLayout.plainOf(target->item);
            if (itself) {
                reportItself(entry, name);
            }
            if (!target || itself) {
                mLayout.keepOwnPlace(stack);
                continue;
            }
            add(entry, name, {stack, *target});
        }
    }

    void listPlacements() {
        for (auto const& holder : Registries::getHolders<CreativePlacement>()) {
            auto const& entry      = *holder.getEntry();
            auto const& definition = holder.getDefinition();
            auto        stacks     = stacksOf(entry, definition.stacks);
            if (stacks.empty()) {
                continue;
            }
            auto const listed = listStacks(std::move(stacks));
            std::visit(
                Overloaded{
                    [&](InGroup const& in) { placeInGroup(entry, in, listed); },
                    [&](BeforeItem const& before) { placeNextTo(entry, {before.item, false}, listed); },
                    [&](AfterItem const& after) { placeNextTo(entry, {after.item, true}, listed); },
                },
                definition.place
            );
        }
    }

    void write() {
        for (size_t category = 0; category < CatalogCategoryCount; ++category) {
            std::vector<Catalog::Group> groups;
            groups.reserve(mLayout.groupsIn(category).size());
            for (auto const group : mLayout.groupsIn(category)) {
                auto& written = groups.emplace_back();
                if (auto const& name = mLayout.nameOf(group)) {
                    *written.mIdentifier = Catalog::Identifier{*name, iconOf(group)};
                }
                auto& stacks = written.mItems;
                for (auto const& stack : mLayout.stacksIn(group)) {
                    stacks.push_back(mCopies[stack.copy]);
                }
            }
            categoryAt(mCatalog, category).mGroups = std::move(groups);
        }
    }

    Catalog&                                           mCatalog;
    std::shared_ptr<::ItemRegistry>                    mRegistry;
    CatalogLayout                                      mLayout;
    std::vector<::ItemInstance>                        mCopies;
    std::vector<CopyId>                                mShapes;
    SmallDenseMap<std::uint64_t, std::vector<StackId>> mStacks;
    SmallDenseMap<::Item const*, ItemId>               mItemIds;
    std::vector<::Item const*>                         mEngineItems;
    std::vector<::ItemInstance>                        mIcons;
    SmallDenseMap<RegistryEntry const*, GroupId>       mGroups;
    std::vector<RegistryEntry const*>                  mAnchoredBy;
    SmallDenseSet<ItemId>                              mOwn;
    std::vector<CatalogListing>                        mListings;
    std::vector<Source>                                mSources;
};

template <class... R>
[[nodiscard]] static bool hasEntriesIn() {
    return (!Registries::of<R>().getEntries().empty() || ...);
}

[[nodiscard]] static bool hasCreativeContent() {
    return hasEntriesIn<
        CreativeGroup,
        CreativePlacement,
        ::Item,
        server::ServerItem,
        ::BlockType,
        server::ServerBlock>();
}

LL_AUTO_TYPE_INSTANCE_HOOK(
    CreativeCatalogHook,
    memory::HookPriority::Normal,
    ::CreativeItemInitializer,
    &::CreativeItemInitializer::initializeFromCraftingItemCatalog,
    void,
    ::CraftingItemCatalogMergeResult const& craftingItemCatalogMergeResult
) {
    static std::once_flag reported;
    std::call_once(reported, reportCreativeDefinitions);
    auto& categories = CreativeCategories::getInstance();
    categories.resetServer();
    if (!hasCreativeContent() && categories.getModCategories().empty()) {
        origin(craftingItemCatalogMergeResult);
    } else {
        CatalogEdit edit{const_cast<Catalog&>(craftingItemCatalogMergeResult), mItemRegistry};
        edit.run();
        origin(craftingItemCatalogMergeResult);
        edit.addModCategories(*this);
    }
    categories.requireOnClients(*mCreativeItemRegistry);
}

} // namespace ll::content::core
