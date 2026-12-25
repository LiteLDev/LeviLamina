#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/CommandGroupBase.h"
#include "mc/client/gui/oreui/binding/methods/CallableImpl.h"
#include "mc/client/gui/oreui/input/GamepadButton.h"
#include "mc/client/gui/oreui/input/MouseButton.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/world/containers/ContainerEnumName.h"
#include "mc/world/inventory/InventoryLeftTabIndex.h"

// auto generated forward declare list
// clang-format off
namespace GameplayUI { struct GameplayUIContext; }
namespace OreUI { class ClientDependencies; }
namespace OreUI { class GameDependencies; }
// clang-format on

namespace OreUI {

class ContainerAPICommands : public ::OreUI::CommandGroupBase<::OreUI::ContainerAPICommands> {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::GameplayUI::GameplayUIContext> mContext;
    ::OreUI::Detail::CallableImpl<void>                            mCloseContainer;
    ::OreUI::Detail::CallableImpl<void, ::OreUI::MouseButton, ::ContainerEnumName, int, bool, bool>
                                                                                        mHandleSlotMousePress;
    ::OreUI::Detail::CallableImpl<void, ::OreUI::MouseButton, ::ContainerEnumName, int> mHandleSlotMouseRelease;
    ::OreUI::Detail::CallableImpl<void, ::OreUI::MouseButton, ::ContainerEnumName, int> mHandleSlotMouseDrag;
    ::OreUI::Detail::CallableImpl<void>                                                 mHandlePanelMouseRelease;
    ::OreUI::Detail::CallableImpl<void, ::OreUI::MouseButton>                           mHandleBackgroundMouseRelease;
    ::OreUI::Detail::CallableImpl<void, ::ContainerEnumName, int, bool>                 mHandleSlotTouchRelease;
    ::OreUI::Detail::CallableImpl<void, ::ContainerEnumName, int>                       mHandleSlotTouchDrag;
    ::OreUI::Detail::CallableImpl<void, ::ContainerEnumName, int>                       mHandleSlotTouchLongPressStart;
    ::OreUI::Detail::CallableImpl<void, ::ContainerEnumName, int, float>                mHandleSlotTouchLongPressMove;
    ::OreUI::Detail::CallableImpl<void, int, int>                                       mHandleBundleSlotTouchTap;
    ::OreUI::Detail::CallableImpl<void>                                                 mHandleBackgroundTouchTap;
    ::OreUI::Detail::CallableImpl<void>                                                 mHandleTouchEnd;
    ::OreUI::Detail::CallableImpl<void, ::OreUI::GamepadButton, ::ContainerEnumName, int, bool> mHandleSlotGamepadPress;
    ::OreUI::Detail::CallableImpl<void, ::OreUI::GamepadButton, ::ContainerEnumName, int> mHandleSlotGamepadLongPress;
    ::OreUI::Detail::CallableImpl<void, ::OreUI::GamepadButton>                           mHandleGamepadRelease;
    ::OreUI::Detail::CallableImpl<void, ::OreUI::GamepadButton, ::ContainerEnumName, int> mHandleSlotGamepadDrag;
    ::OreUI::Detail::CallableImpl<void, ::ContainerEnumName, int>                         mHandleFocusedSlotChanged;
    ::OreUI::Detail::CallableImpl<void>                                                   mHandleFocusedSlotNone;
    ::OreUI::Detail::CallableImpl<void, ::std::string>                                    mSetRecipeBookSearchString;
    ::OreUI::Detail::CallableImpl<void, bool>                                             mSetRecipeBookFiltering;
    ::OreUI::Detail::CallableImpl<void, bool>                                             mSetRecipeBookVisibility;
    ::OreUI::Detail::CallableImpl<void, ::InventoryLeftTabIndex>                          mSetRecipeBookTab;
    ::OreUI::Detail::CallableImpl<void, int, int>                                         mSelectTrade;
    ::OreUI::Detail::CallableImpl<void>                mPullInIngredientsForSelectedTrade;
    ::OreUI::Detail::CallableImpl<void, int, int>      mPerformAutoTrade;
    ::OreUI::Detail::CallableImpl<void, ::std::string> mSetPreviewItemName;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ContainerAPICommands() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void closeContainer();

    MCNAPI void handleBackgroundMouseRelease(::OreUI::MouseButton button);

    MCNAPI void handleBackgroundTouchTap();

    MCNAPI void handleBundleSlotTouchTap(int bundleID, int index);

    MCNAPI void handleFocusedSlotChanged(::ContainerEnumName container, int slot);

    MCNAPI void handleFocusedSlotNone();

    MCNAPI void handleGamepadRelease(::OreUI::GamepadButton button);

    MCNAPI void handlePanelMouseRelease();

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

    MCNAPI void handleTouchEnd();

    MCNAPI void performAutoTrade(int tradeTier, int tradeIndex);

    MCNAPI void pullInIngredientsForSelectedTrade();

    MCNAPI void selectTrade(int tradeTier, int tradeIndex);

    MCNAPI void setPreviewItemName(::std::string name);

    MCNAPI void setRecipeBookFiltering(bool filtering);

    MCNAPI void setRecipeBookSearchString(::std::string searchText);

    MCNAPI void setRecipeBookTab(::InventoryLeftTabIndex tabIndex);

    MCNAPI void setRecipeBookVisibility(bool visible);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ContainerAPICommands(::OreUI::GameDependencies const&, ::OreUI::ClientDependencies const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ContainerAPICommands();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::add_lvalue_reference_t<char const[36]> NAME();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace OreUI
