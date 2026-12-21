#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/ViewRequest.h"
#include "mc/client/gui/screens/controllers/ContainerScreenController.h"
#include "mc/client/gui/screens/controllers/FadeInIconBehavior.h"
#include "mc/deps/core/string/HashedString.h"
#include "mc/world/containers/ContainerEnumName.h"
#include "mc/world/item/FurnaceItemCategory.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class ClientInstanceScreenModel;
class FurnaceContainerManagerController;
class ItemStack;
class ItemStackBase;
class Player;
class UIPropertyBag;
namespace Json { class Value; }
struct ActorUniqueID;
struct SlotData;
// clang-format on

class FurnaceScreenController : public ::ContainerScreenController {
public:
    // FurnaceScreenController inner types declare
    // clang-format off
    struct CategoryTabInfo;
    // clang-format on

    // FurnaceScreenController inner types define
#if defined(LL_PLAT_C)
    enum class CategoryTabState : int {
        Visible = 0,
        Hidden  = 1,
    };
#endif

    struct CategoryTabInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::FurnaceItemCategory category;
        ::ContainerEnumName   containerEnum;
        ::std::string         tabName;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI ~CategoryTabInfo();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::FurnaceContainerManagerController> mFurnaceContainerManagerController;
    ::ContainerEnumName                                    mHoveredContainer;
    ::ContainerEnumName const                              mIngredientEnumName;
    int                                                    mStartHeldFurnaceResultTime;
    bool                                                   mPocket;
    bool                                                   mEntered;
    bool                                                   mUseRecipeUnlocking;
    int                                                    mLayout;
    int                                                    mSavedLayout;
    bool                                                   mSmeltableFilterOn;
    bool                                                   mSearchBarSelected;
    ::std::optional<::std::string>                         mDelayedSearchString;
    bool                                                   mHasInitalCategoryTabsState;
    int                                                    mTTSPreviousIngredientId;
    int                                                    mTicksLeftUntilCategoryTabUpdate;
    int                                                    mTabFiltersDirty;
    ::HashedString                                         mRecipeTag;
    int                                                    mSelectedLeftTab;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~FurnaceScreenController() /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;

    virtual void onOpen() /*override*/;

    virtual void onEntered() /*override*/;

    virtual void addStaticScreenVars(::Json::Value& globalVars) /*override*/;

    virtual bool _isStillValid() const /*override*/;

    virtual void _handlePlaceAll(::std::string const& collectionName, int index) /*override*/;

    virtual void _handlePlaceOne(::std::string const& collectionName, int index) /*override*/;

    virtual void _registerCoalesceOrder() /*override*/;

    virtual void _registerAutoPlaceOrder() /*override*/;

    virtual ::std::string _getCollectionName(::UIPropertyBag* bag) const /*override*/;

    virtual ::SlotData _reevaluateSlotData(::SlotData&& slotData) const /*override*/;

    virtual ::ItemStackBase const&
    _getVisualItemStackImpl(::std::string const& collectionName, int collectionIndex) const /*override*/;

    virtual bool _shouldSwap(
        ::std::string const& collectionName,
        int                  collectionIndex,
        ::std::string const& otherCollectionName,
        int                  otherCollectionIndex
    ) const /*override*/;

    virtual void _handleSelectSlot(::std::string const& collectionName, int collectionIndex) /*override*/;

    virtual ::std::string _getButtonADescription() /*override*/;

    virtual ::std::string _getButtonBDescription() /*override*/;

    virtual ::std::string _getButtonXDescription() /*override*/;

    virtual ::std::string _getButtonYDescription() /*override*/;

    virtual ::ui::ViewRequest _onContainerSlotHovered(::std::string const& collectionName, int index) /*override*/;

    virtual bool _isInCreativeContainer(::std::string const& containerName) const /*override*/;

    virtual void _sendFlyingItem(
        ::ItemStackBase const& item,
        ::std::string const&   fromName,
        int                    fromIndex,
        ::std::string const&   toName,
        int                    toIndex,
        ::FadeInIconBehavior   fadeInIconBehavior
    ) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI FurnaceScreenController(
        ::std::shared_ptr<::ClientInstanceScreenModel> model,
        ::Player&                                      player,
        ::BlockPos const&                              pos,
        ::ActorUniqueID                                uniqueId,
        ::HashedString const&                          recipeTag
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI FurnaceScreenController(
        ::std::shared_ptr<::ClientInstanceScreenModel> model,
        ::Player&                                      player,
        ::BlockPos const&                              pos,
        ::ActorUniqueID const                          uniqueId,
        ::HashedString const&                          recipeTag
    );
#endif

    MCNAPI int _findNextLeftSideTab(int dir) const;

    MCNAPI void _handleClearGrid();

    MCNAPI bool _isRecipeIngredientSelected(::std::string const& collectionName, int collectionIndex) const;

    MCNAPI void _refreshFilters(int tabIndex, bool forceRefresh);

    MCNAPI void _savePlayerOptions();

    MCNAPI void _selectRecipe(::std::string const& collectionName, int collectionIndex);

    MCNAPI void _setLeftSideTab(int tabIndex);

    MCNAPI void _tryAddTTSMessageForFurnaceAction(::ItemStack const& ingredientItem, ::ItemStack const& resultItem);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FurnaceScreenController();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::unordered_map<int, ::FurnaceScreenController::CategoryTabInfo> const& mCategoryTabs();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::std::shared_ptr<::ClientInstanceScreenModel> model,
        ::Player&                                      player,
        ::BlockPos const&                              pos,
        ::ActorUniqueID                                uniqueId,
        ::HashedString const&                          recipeTag
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::shared_ptr<::ClientInstanceScreenModel> model,
        ::Player&                                      player,
        ::BlockPos const&                              pos,
        ::ActorUniqueID const                          uniqueId,
        ::HashedString const&                          recipeTag
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI)::ui::DirtyFlag $tick();

    MCNAPI void $onOpen();

    MCNAPI void $onEntered();

    MCNAPI void $addStaticScreenVars(::Json::Value& globalVars);

    MCNAPI bool $_isStillValid() const;

    MCNAPI void $_handlePlaceAll(::std::string const& collectionName, int index);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $_handlePlaceOne(::std::string const& collectionName, int index);

    MCNAPI void $_registerCoalesceOrder();

    MCNAPI void $_registerAutoPlaceOrder();

    MCNAPI ::std::string $_getCollectionName(::UIPropertyBag* bag) const;

    MCNAPI ::SlotData $_reevaluateSlotData(::SlotData&& slotData) const;

    MCNAPI ::ItemStackBase const&
    $_getVisualItemStackImpl(::std::string const& collectionName, int collectionIndex) const;

    MCNAPI bool $_shouldSwap(
        ::std::string const& collectionName,
        int                  collectionIndex,
        ::std::string const& otherCollectionName,
        int                  otherCollectionIndex
    ) const;

    MCNAPI void $_handleSelectSlot(::std::string const& collectionName, int collectionIndex);

    MCNAPI ::std::string $_getButtonADescription();

    MCNAPI ::std::string $_getButtonBDescription();

    MCNAPI ::std::string $_getButtonXDescription();

    MCNAPI ::std::string $_getButtonYDescription();

    MCNAPI ::ui::ViewRequest $_onContainerSlotHovered(::std::string const& collectionName, int index);

    MCNAPI bool $_isInCreativeContainer(::std::string const& containerName) const;

    MCNAPI void $_sendFlyingItem(
        ::ItemStackBase const& item,
        ::std::string const&   fromName,
        int                    fromIndex,
        ::std::string const&   toName,
        int                    toIndex,
        ::FadeInIconBehavior   fadeInIconBehavior
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForEnableNonOwnerReferences();
#endif
    // NOLINTEND
};
