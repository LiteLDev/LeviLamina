#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/CraftingType.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/input/InputMode.h"
#if defined(LL_PLAT_A)
#include "mc/deps/input/enums/DirectionId.h"
#endif
#include "mc/deps/input/enums/FocusImpact.h"
#if defined(LL_PLAT_A)
#include "mc/deps/shared_types/legacy/Side.h"
#endif
#include "mc/options/option_types/OptionID.h"

// auto generated forward declare list
// clang-format off
class BuildActionIntention;
class HitResult;
class IClientInstance;
class IMinecraftGame;
#if defined(LL_PLAT_A)
struct ClearPointerLocationWithIdEventData;
struct ControlOptionEventData;
struct NumberOfEnabledControlOptionsEventData;
#endif
struct OverlappingControlsEventData;
struct PointerLocationEventData;
struct PointerLocationWithIdEventData;
#if defined(LL_PLAT_A)
struct TouchPadTouchEventData;
#endif
// clang-format on

class ClientInputCallbacks {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    ClientInputCallbacks() = default;

    ~ClientInputCallbacks() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void destroyVibrate(::IClientInstance& client, int milliSeconds);

#if defined(LL_PLAT_A)
    MCNAPI static void handleAttackActionButtonRelease(::IClientInstance& client);

    MCNAPI static void handleBlockSelectButtonRelease(::IClientInstance& client);

    MCNAPI static void handleBlockSelectButtonReleaseWithData(::IClientInstance& client);
#endif

    MCNAPI static bool handleBuildAction(
        ::IClientInstance&      client,
        ::BuildActionIntention& bai,
        ::HitResult const&      solidHitResult,
        ::HitResult const&      liquidHitResult
    );

#if defined(LL_PLAT_A)
    MCNAPI static void handleBuildActionButtonRelease(::IClientInstance& client);

    MCNAPI static void handleBuildOrAttackButtonPress(::IClientInstance& client);
#endif

    MCNAPI static void handleBuildOrAttackOrBlockSelectButtonPress(::IClientInstance& client);

#if defined(LL_PLAT_A)
    MCNAPI static void handleBuildOrInteractButtonPress(::IClientInstance& client);
#endif

    MCNAPI static void
    handleChangeUserRequest(::IMinecraftGame* mg, int controllerId, bool restrictToControllerIdChange);

    MCNAPI static void handleChatButtonRelease(::IClientInstance& client);

#if defined(LL_PLAT_A)
    MCNAPI static void handleClearPointerLocationWithId(
        ::IClientInstance&                           client,
        ::ClearPointerLocationWithIdEventData const& clearPointerLocationData
    );

    MCNAPI static void handleClearPointerLocations(::IClientInstance& client);
#endif

    MCNAPI static void handleCodeBuilderButtonRelease(::IClientInstance& client);

    MCNAPI static void handleCommandMacroPress(::IClientInstance& client, ::OptionID commandOption);

    MCNAPI static void handleConsoleButtonRelease(::IClientInstance& client);

#if defined(LL_PLAT_A)
    MCNAPI static void handleContentLogHistoryOpen(::IClientInstance& client);

    MCNAPI static void
    handleControlOption(::IClientInstance& client, ::ControlOptionEventData const& controlOptionEventData);
#endif

    MCNAPI static void
    handleControllerConnectionStateChange(::IClientInstance& client, bool controllerIsConnected, int);

    MCNAPI static void handleCopyCurrentButtonPress(::IClientInstance& client);

    MCNAPI static void handleCopyFacingButtonPress(::IClientInstance& client);

    MCNAPI static void handleDebugHotkeyChatEcho(::IClientInstance& client, ::std::string const& label, bool enabled);

#if defined(LL_PLAT_A)
    MCNAPI static void handleDescribeBlockButtonRelease(::IClientInstance& client);

    MCNAPI static void handleDestoryOrAttackButtonPress(::IClientInstance& client);

    MCNAPI static void handleDestroyOrInteractButtonPress(::IClientInstance& client);

    MCNAPI static void
    handleDirection(::IClientInstance& client, ::DirectionId stickId, float x, float y, ::FocusImpact focusImpact);
#endif

    MCNAPI static void handleDismountButtonPress(::IClientInstance& client);

    MCNAPI static void handleDropAllButtonPress(::IClientInstance& client);

    MCNAPI static void handleDropButtonPress(::IClientInstance& client);

    MCNAPI static void handleEmoteButtonEntered(::IClientInstance& client);

    MCNAPI static void handleEmoteButtonHeld(::IClientInstance& client);

    MCNAPI static void handleEmoteButtonPress(::IClientInstance& client);

    MCNAPI static void handleEmoteSlotButtonPress(::IClientInstance& client, int slot);

    MCNAPI static bool handleImmersiveReaderButtonRelease(::IClientInstance& client);

    MCNAPI static void handleInputModeChanged(::IClientInstance& client, ::InputMode inputMode);

#if defined(LL_PLAT_A)
    MCNAPI static void handleInteractButtonPress(::IClientInstance& client);
#endif

    MCNAPI static void handleInventoryButtonPress(::IClientInstance& client, ::CraftingType craftType);

    MCNAPI static void handleInventoryMoveButtonPress(::IClientInstance& client, int offset);

#if defined(LL_PLAT_A)
    MCNAPI static void handleMenuButtonPress(::IClientInstance& client, uint buttonId, ::FocusImpact focusImpact);

    MCNAPI static void handleMenuButtonRelease(::IClientInstance& client, uint buttonId, ::FocusImpact focusImpact);

    MCNAPI static void handleMobEffectsAndToastInteractButtonRelease(::IClientInstance& client);
#endif

    MCNAPI static void handleMobEffectsButtonPress(::IClientInstance& client);

#if defined(LL_PLAT_A)
    MCNAPI static void handleNumberOfEnabledControlOptions(
        ::IClientInstance&                              client,
        ::NumberOfEnabledControlOptionsEventData const& numberOfEnabledControlOptionsEventData
    );
#endif

    MCNAPI static void handleOpenSocialDrawer(::IClientInstance& client);

    MCNAPI static void handleOverlappingControls(
        ::IClientInstance&                    client,
        ::OverlappingControlsEventData const& overlappingControlsEventData
    );

#if defined(LL_PLAT_A)
    MCNAPI static void handlePaddleButtonPress(::IClientInstance& client, ::SharedTypes::Side side);

    MCNAPI static void handlePaddleButtonRelease(::IClientInstance& client, ::SharedTypes::Side side);
#endif

    MCNAPI static void handlePauseButtonPress(::IClientInstance& client);

    MCNAPI static bool handlePointerLocation(
        ::IClientInstance&                client,
        ::PointerLocationEventData const& pointerLocationData,
        ::FocusImpact                     focusImpact
    );

    MCNAPI static void
    handlePointerLocationWithId(::IClientInstance& client, ::PointerLocationWithIdEventData const& pointerLocationData);

    MCNAPI static void handlePointerPressedButtonPress(::IClientInstance& client);

    MCNAPI static void handlePointerPressedButtonRelease(::IClientInstance& client);

    MCNAPI static void handlePotentialOverlappingControls(::IClientInstance& client);

    MCNAPI static void handleReloadUIDefinitions(::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const& client);

#if defined(LL_PLAT_A)
    MCNAPI static void handleRenderDebugButtonPress(::IClientInstance& client, int step);
#endif

    MCNAPI static void handleScreenshotButtonPress(::IClientInstance& client);

#if defined(LL_PLAT_A)
    MCNAPI static void handleSetSpawnPositionButtonPress(::IClientInstance& client);
#endif

    MCNAPI static void handleSlotSelectButtonPress(::IClientInstance& client, int slot);

    MCNAPI static void handleSocialDrawerMobEffectsAndToastInteractButtonRelease(::IClientInstance& client);

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    static void handleTextChar(::IClientInstance& client, ::std::string const& utf8text, ::FocusImpact focusImpact);

#if defined(LL_PLAT_A)
    MCNAPI static void handleToastInteractButtonRelease(::IClientInstance& client);
#endif

    MCNAPI static void handleToggleChatTextToSpeechButtonPress(::IClientInstance& client);

    MCNAPI static void handleToggleControlTipsButtonPress(::IClientInstance& client);

    MCNAPI static void handleToggleEnableFocusDebugButtonPress(::IClientInstance& client);

    MCNAPI static void handleToggleEnableNewScreensDebugButtonPress(::IClientInstance& client);

#if defined(LL_PLAT_A)
    MCNAPI static void handleToggleFullscreenButtonPress(::IClientInstance& client);
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) static void handleTogglePerspectiveButtonPress(::IClientInstance& client);

    MCNAPI static void handleToggleSimulateTouchButtonPress(::IClientInstance&);

    MCNAPI static void handleToggleUIProfile(::IClientInstance& client);

#if defined(LL_PLAT_A)
    MCNAPI static void handleTouchPadTouch(
        ::IClientInstance&              client,
        ::TouchPadTouchEventData const& touchEventData,
        ::FocusImpact                   focusImpact
    );
#endif

    MCNAPI static void handleUIScalingRuleChange(::IClientInstance&);

    MCNAPI static void splitVibrate(::IClientInstance& client, int milliSeconds);
    // NOLINTEND
};
