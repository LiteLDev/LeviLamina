#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/gameplay/data/gameplayui/ContainerInteractionState.h"
#include "mc/client/gui/gameplay/data/gameplayui/ContainerSlot.h"
#include "mc/client/gui/oreui/input/GamepadButton.h"
#include "mc/client/gui/oreui/input/MouseButton.h"
#include "mc/world/containers/ContainerEnumName.h"

// auto generated forward declare list
// clang-format off
namespace GameplayUI { struct ContainerAction; }
namespace GameplayUI { struct ContainerInteractionsContext; }
// clang-format on

namespace GameplayUI {

class ContainerInteractionsHandler {
public:
    // member variables
    // NOLINTBEGIN
    bool                                         mDoneActionThisClick;
    bool                                         mPressWasDoubleClick;
    bool                                         mIsDistributingItem;
    bool                                         mJustSetCustomSplit;
    ::std::optional<::GameplayUI::ContainerSlot> mGamepadSplitCustomCandidate;
    bool                                         mGamepadDidPlaceStack;
    bool                                         mGamepadDidPlaceOne;
    ::GameplayUI::ContainerSlot                  mDistributeSource;
    ::GameplayUI::ContainerInteractionState      mState;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::GameplayUI::ContainerInteractionState const& getState() const;

    MCNAPI ::GameplayUI::ContainerAction handleBackgroundMouseRelease(::OreUI::MouseButton button);

    MCNAPI ::GameplayUI::ContainerAction handleBackgroundTouchTap();

    MCNAPI void handleBundleSlotTouchTap(int bundleID, int index);

    MCNAPI ::GameplayUI::ContainerAction handleGamepadRelease(::OreUI::GamepadButton button);

    MCNAPI void handlePanelMouseRelease();
#endif

    MCNAPI ::GameplayUI::ContainerAction handleSlotGamepadDrag(
        ::GameplayUI::ContainerInteractionsContext context,
        ::OreUI::GamepadButton                     button,
        ::ContainerEnumName                        container,
        int                                        slot
    );

#if defined(LL_PLAT_A)
    MCNAPI ::GameplayUI::ContainerAction handleSlotGamepadLongPress(
        ::GameplayUI::ContainerInteractionsContext context,
        ::OreUI::GamepadButton                     button,
        ::ContainerEnumName                        container,
        int                                        slot
    );
#endif

    MCNAPI ::GameplayUI::ContainerAction handleSlotGamepadPress(
        ::GameplayUI::ContainerInteractionsContext context,
        ::OreUI::GamepadButton                     button,
        ::ContainerEnumName                        container,
        int                                        slot
    );

#if defined(LL_PLAT_A)
    MCNAPI ::GameplayUI::ContainerAction handleSlotMouseDrag(
        ::GameplayUI::ContainerInteractionsContext context,
        ::OreUI::MouseButton                       button,
        ::ContainerEnumName                        container,
        int                                        slot
    );
#endif

    MCNAPI ::GameplayUI::ContainerAction handleSlotMousePress(
        ::GameplayUI::ContainerInteractionsContext context,
        ::OreUI::MouseButton                       button,
        ::ContainerEnumName                        container,
        int                                        slot
    );

    MCNAPI ::GameplayUI::ContainerAction handleSlotMouseRelease(
        ::GameplayUI::ContainerInteractionsContext context,
        ::OreUI::MouseButton                       button,
        ::ContainerEnumName                        container,
        int                                        slot
    );

#if defined(LL_PLAT_A)
    MCNAPI ::GameplayUI::ContainerAction
    handleSlotTouchDrag(::GameplayUI::ContainerInteractionsContext context, ::ContainerEnumName container, int slot);

    MCNAPI void handleSlotTouchLongPressMove(::GameplayUI::ContainerInteractionsContext context, float normalizedValue);

    MCNAPI void handleSlotTouchLongPressStart(
        ::GameplayUI::ContainerInteractionsContext context,
        ::ContainerEnumName                        container,
        int                                        slot
    );
#endif

    MCNAPI ::GameplayUI::ContainerAction
    handleSlotTouchRelease(::GameplayUI::ContainerInteractionsContext context, ::ContainerEnumName container, int slot);

#if defined(LL_PLAT_A)
    MCNAPI void handleTouchEnd();
#endif
    // NOLINTEND
};

} // namespace GameplayUI
