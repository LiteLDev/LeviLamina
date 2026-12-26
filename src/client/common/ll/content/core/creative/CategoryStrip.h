#pragma once

#include <array>
#include <cstddef>
#include <cstdint>
#include <memory>
#include <optional>
#include <vector>

#include "ll/content/core/creative/CategoryCatalog.h"
#include "ll/content/core/creative/CreativeCategories.h"

#include "mc/common/SubClientId.h"

class ContainerModel;
class CraftingContainerManagerModel;
class CraftingScreenController;
class UnlockedRecipesClientComponent;

namespace ll::content::core {

class CategoryStrip : public std::enable_shared_from_this<CategoryStrip> {
public:
    static constexpr int SlotCount = static_cast<int>(CategoryCatalog::GameViewCount);

    static void attach(::CraftingScreenController& screen);

    [[nodiscard]] static std::shared_ptr<CategoryStrip> find(::CraftingScreenController const& screen);

    static void notifyTicked(::CraftingContainerManagerModel const& model, bool populated);

    static void notifyRecipesUnlocked() noexcept;

    static void refreshAll();

    static void forgetPosition(::SubClientId client) noexcept;

    static void forgetCatalog() noexcept;

    explicit CategoryStrip(::CraftingScreenController& screen);

    [[nodiscard]] bool isActive() const noexcept { return mCatalog != nullptr; }

    [[nodiscard]] bool canScroll(int dir) const noexcept;

    [[nodiscard]] bool hasPages() const noexcept;

    void scroll(int dir);

    [[nodiscard]] std::optional<int> findNextSelection(int dir);

private:
    static constexpr int NoView = -1;

    struct Unlocks {
        bool                                    unlocking{};
        bool                                    showsAll{true};
        int                                     gameCategories{};
        ::UnlockedRecipesClientComponent const* component{};
        std::size_t                             items{};
        std::uint64_t                           generation{};

        [[nodiscard]] bool operator==(Unlocks const&) const noexcept = default;
    };

    [[nodiscard]] ::SubClientId clientId() const;

    [[nodiscard]] int size() const noexcept;

    [[nodiscard]] int maxStart() const noexcept;

    [[nodiscard]] int viewAt(int slot) const noexcept;

    [[nodiscard]] CategoryView const* getView(int slot) const noexcept;

    [[nodiscard]] CategoryView const* getSelectedView() const noexcept;

    [[nodiscard]] std::optional<int> positionOf(GameCategory category) const noexcept;

    [[nodiscard]] Unlocks currentUnlocks() const;

    [[nodiscard]] bool isUnlocked(GameCategory category) const noexcept;

    void collectModUnlocks();

    bool refreshVisible();

    void remember() const;

    bool scrollTo(int start);

    void reveal(int position);

    [[nodiscard]] std::shared_ptr<CategoryCatalog const> findCatalog();

    void prepare();

    void selectWhileOpening(int tab);

    void selectInitially();

    void update();

    void bind();

    void bindSlotVisibility(int slot);

    void refresh();

    void populate();

    void show();

    void unselectSwappedSlot();

    ::CraftingScreenController&                            mScreen;
    std::weak_ptr<::CraftingContainerManagerModel>         mModel;
    std::shared_ptr<CategoryCatalog const>                 mCatalog;
    std::vector<int>                                       mVisible;
    std::vector<int>                                       mNextVisible;
    std::vector<GameCategory>                              mModUnlocks;
    std::optional<Unlocks>                                 mUnlocks;
    std::array<std::weak_ptr<::ContainerModel>, SlotCount> mContainers;
    std::array<int, SlotCount>                             mShown{};
    int                                                    mStart{};
    bool                                                   mPopulated{};
};

} // namespace ll::content::core
