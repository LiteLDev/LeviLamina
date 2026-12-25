#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/gameplay/api/gameplayui/AnvilInfo.h"
#include "mc/client/gui/gameplay/api/gameplayui/RecipeBookTab.h"
#include "mc/client/gui/gameplay/data/gameplayui/ChestType.h"
#include "mc/client/gui/gameplay/data/gameplayui/ContainerColorMode.h"
#include "mc/client/gui/gameplay/data/gameplayui/ContainerInteractionsHandler.h"
#include "mc/client/gui/gameplay/data/gameplayui/ContainerItemType.h"
#include "mc/client/gui/gameplay/data/gameplayui/ContainerSlot.h"
#include "mc/client/gui/oreui/input/GamepadButton.h"
#include "mc/client/gui/oreui/input/MouseButton.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/shared_types/legacy/ContainerType.h"
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/containers/ContainerEnumName.h"
#if defined(LL_PLAT_C)
#include "mc/world/containers/controllers/ItemCraftType.h"
#endif
#if defined(LL_PLAT_A)
#include "mc/world/inventory/InventoryLeftTabIndex.h"
#endif
#include "mc/world/item/ItemInstance.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class AnvilContainerManagerModel;
class BrewingStandContainerManagerModel;
class ChestContainerManagerModel;
class ContainerManagerController;
class ContainerModel;
#if defined(LL_PLAT_C)
class CraftingContainerManagerController;
#endif
class CraftingContainerManagerModel;
class DispenserContainerManagerModel;
class DropperContainerManagerModel;
class FurnaceContainerManagerModel;
class GrindstoneContainerManagerModel;
class GuiData;
class HopperContainerManagerModel;
class ItemRegistryRef;
class ItemStackBase;
class LocalPlayer;
class Trade2ContainerManagerModel;
namespace GameplayUI { struct BrewingStandInfo; }
namespace GameplayUI { struct ContainerAction; }
namespace GameplayUI { struct ContainerInputLegendEntry; }
#if defined(LL_PLAT_A)
namespace GameplayUI { struct ContainerInteractionState; }
#endif
namespace GameplayUI { struct ContainerInteractionsContext; }
namespace GameplayUI { struct ContainerItem; }
namespace GameplayUI { struct FurnaceInfo; }
namespace GameplayUI { struct RecipeBookTabData; }
namespace GameplayUI { struct TradeOfferInfo; }
namespace GameplayUI { struct TradeOverview; }
namespace GameplayUI { struct TradeTierInfo; }
// clang-format on

namespace GameplayUI {

class ContainerAPI {
public:
    // member variables
    // NOLINTBEGIN
    ::LocalPlayer*                                         mLocalPlayer;
    ::std::function<::ItemRegistryRef()>                   mGetItemRegistryRef;
    ::Bedrock::NotNullNonOwnerPtr<::GuiData>               mGuiData;
    ::GameplayUI::ContainerInteractionsHandler             mInteractionsHandler;
    ::ItemInstance                                         mSplitMultipleItemTemplate;
    int                                                    mLastPlaceAllAmount;
    ::std::unique_ptr<::ContainerManagerController>        mContainerManagerController;
    ::std::weak_ptr<::AnvilContainerManagerModel>          mAnvilContainerManagerModel;
    ::std::weak_ptr<::BrewingStandContainerManagerModel>   mBrewingStandContainerManagerModel;
    ::std::weak_ptr<::ChestContainerManagerModel>          mChestContainerManagerModel;
    ::std::weak_ptr<::CraftingContainerManagerModel>       mCraftingContainerManagerModel;
    ::std::weak_ptr<::FurnaceContainerManagerModel>        mFurnaceContainerManagerModel;
    ::std::weak_ptr<::GrindstoneContainerManagerModel>     mGrindstoneContainerManagerModel;
    ::std::weak_ptr<::HopperContainerManagerModel>         mHopperContainerManagerModel;
    ::std::weak_ptr<::DropperContainerManagerModel>        mDropperContainerManagerModel;
    ::std::weak_ptr<::DispenserContainerManagerModel>      mDispenserContainerManagerModel;
    ::std::weak_ptr<::Trade2ContainerManagerModel>         mTrade2ContainerManagerModel;
    ::BlockPos                                             mContainerBlockPos;
    ::ActorUniqueID                                        mUniqueActorId;
    ::GameplayUI::AnvilInfo                                mAnvilInfo;
    ::std::vector<::GameplayUI::ContainerInputLegendEntry> mInputLegend;
    ::std::optional<::GameplayUI::ContainerSlot>           mFocusedContainerSlot;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ContainerAPI();

    MCNAPI ::GameplayUI::ContainerItem
    _containerItemFromItemStack(::ItemStackBase const& item, ::GameplayUI::ContainerItemType containerItemType) const;

    MCNAPI void _doContainerAction(::GameplayUI::ContainerAction const& action);

    MCNAPI ::GameplayUI::ContainerInteractionsContext
    _getInteractionsContext(::ContainerEnumName container, int slot, bool isDoubleClick, bool isShiftClick) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::string _lookupGamepadInputLegend(::OreUI::GamepadButton button) const;
#endif

    MCNAPI void _playSound(::std::string const& soundName) const;

    MCNAPI void _playSound(::SharedTypes::Legacy::LevelSoundEvent eventName) const;

#if defined(LL_PLAT_C)
    MCNAPI void _recipeAutoCraft(::ContainerEnumName collectionName, int collectionIndex, ::ItemCraftType craftType);
#endif

    MCNAPI void _refreshInputLegend();

    MCNAPI void _resetSelectedRecipeTabIfEmpty(
        ::std::unordered_map<::std::string, ::std::shared_ptr<::ContainerModel>> const& containers
    );

    MCNAPI ::std::shared_ptr<::ContainerModel> _tryGetContainerModel(::ContainerEnumName containerName) const;

#if defined(LL_PLAT_C)
    MCNAPI ::CraftingContainerManagerController* _tryGetCraftingContainerManagerController() const;
#endif

    MCNAPI void _tryUpdateCraftingContainer();

#if defined(LL_PLAT_A)
    MCNAPI bool canFilterCraftableRecipes() const;
#endif

    MCNAPI void closeContainer();

    MCNAPI ::std::vector<::GameplayUI::RecipeBookTab> getActiveRecipeBookTabs() const;

    MCNAPI ::std::optional<::GameplayUI::AnvilInfo> getAnvilInfo() const;

    MCNAPI ::std::vector<::GameplayUI::RecipeBookTabData> getAvailableRecipeBookTabs() const;

    MCNAPI ::std::optional<::GameplayUI::BrewingStandInfo> getBrewingStandInfo() const;

    MCNAPI ::std::vector<::GameplayUI::ContainerItem> getBundleContent(int bundleID) const;

    MCNAPI ::std::optional<::GameplayUI::ChestType> getChestType() const;

    MCNAPI ::std::optional<::GameplayUI::ContainerColorMode> getContainerColorMode();

#if defined(LL_PLAT_A)
    MCNAPI ::GameplayUI::ContainerInteractionState const& getContainerInteractionState() const;
#endif

    MCNAPI ::std::optional<::GameplayUI::ContainerItem>
    getContainerItem(::ContainerEnumName containerName, int index) const;

    MCNAPI ::std::string getContainerName() const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<int> getContainerSize(::ContainerEnumName containerName) const;
#endif

    MCNAPI ::std::optional<::GameplayUI::ContainerItem> getFocusedBundle() const;

    MCNAPI ::std::string getFocusedSlotTooltip() const;

    MCNAPI ::std::optional<::GameplayUI::FurnaceInfo> getFurnaceInfo() const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::GameplayUI::ContainerInputLegendEntry> const& getInputLegend() const;
#endif

    MCNAPI ::std::string getRecipeBookSearchString() const;

    MCNAPI ::GameplayUI::ContainerItem getSelectedBundleItem() const;

#if defined(LL_PLAT_A)
    MCNAPI ::GameplayUI::RecipeBookTab getSelectedRecipeBookTab() const;

    MCNAPI ::ContainerEnumName getSelectedRecipeContainer() const;
#endif

    MCNAPI ::GameplayUI::TradeOfferInfo getTradeOfferInfo(int tradeTier, int tradeIndex) const;

    MCNAPI ::GameplayUI::TradeOverview getTradeOverview() const;

    MCNAPI ::GameplayUI::TradeTierInfo getTradeTierInfo(int tradeTier) const;

#if defined(LL_PLAT_A)
    MCNAPI void handleBackgroundMouseRelease(::OreUI::MouseButton button);

    MCNAPI void handleBackgroundTouchTap();

    MCNAPI void handleBundleSlotTouchTap(int bundleID, int index);

    MCNAPI void handleFocusedSlotChanged(::ContainerEnumName container, int slot);

    MCNAPI void handleFocusedSlotNone();

    MCNAPI void handleGamepadRelease(::OreUI::GamepadButton button);

    MCNAPI void handlePanelMouseRelease();
#endif

    MCNAPI void handleSlotGamepadDrag(::OreUI::GamepadButton button, ::ContainerEnumName container, int slot);

    MCNAPI void handleSlotGamepadLongPress(::OreUI::GamepadButton button, ::ContainerEnumName container, int slot);

    MCNAPI void
    handleSlotGamepadPress(::OreUI::GamepadButton button, ::ContainerEnumName container, int slot, bool isDoubleClick);

    MCNAPI void handleSlotMouseDrag(::OreUI::MouseButton button, ::ContainerEnumName container, int slot);

    MCNAPI void handleSlotMousePress(
        ::OreUI::MouseButton button,
        ::ContainerEnumName  container,
        int                  slot,
        bool                 isDoubleClick,
        bool                 isShiftClick
    );

    MCNAPI void handleSlotMouseRelease(::OreUI::MouseButton button, ::ContainerEnumName container, int slot);

    MCNAPI void handleSlotTouchDrag(::ContainerEnumName container, int slot);

    MCNAPI void handleSlotTouchLongPressMove(::ContainerEnumName container, int slot, float normalizedValue);

    MCNAPI void handleSlotTouchLongPressStart(::ContainerEnumName container, int slot);

    MCNAPI void handleSlotTouchRelease(::ContainerEnumName container, int slot, bool isDoubleClick);

#if defined(LL_PLAT_A)
    MCNAPI void handleTouchEnd();
#endif

    MCNAPI bool isRecipeBookAvailable() const;

#if defined(LL_PLAT_A)
    MCNAPI bool isRecipeBookFiltering() const;

    MCNAPI bool isRecipeBookVisible() const;
#endif

    MCNAPI void onPlayerOpenContainer(
        ::SharedTypes::Legacy::ContainerType containerType,
        ::BlockPos const&                    blockPos,
        ::ActorUniqueID const&               uniqueId
    );

    MCNAPI void performAutoTrade(int tradeTier, int tradeIndex);

    MCNAPI void pullInIngredientsForSelectedTrade();

    MCNAPI void selectTrade(int tradeTier, int tradeIndex);

    MCNAPI void setAnvilPreviewItemName(::std::string const& name);

    MCNAPI void setRecipeBookFiltering(bool isFiltering);

    MCNAPI void setRecipeBookSearchString(::std::string const& searchText);

#if defined(LL_PLAT_A)
    MCNAPI void setRecipeBookTab(::InventoryLeftTabIndex tabIndex);
#endif

    MCNAPI void setRecipeBookVisibility(bool visible);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ContainerAPI(::std::function<::ItemRegistryRef()>, ::Bedrock::NotNullNonOwnerPtr<::GuiData>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ContainerAPI();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace GameplayUI
