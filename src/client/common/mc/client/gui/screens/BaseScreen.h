#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/GameEventNotification.h"
#include "mc/client/gui/SceneType.h"
#include "mc/client/gui/screens/AbstractScene.h"
#include "mc/client/renderer/screen/EyeRenderingModeBit.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/input/InputMode.h"
#include "mc/deps/input/TextboxTextUpdateReason.h"
#include "mc/deps/input/enums/ButtonState.h"
#include "mc/deps/input/enums/DirectionId.h"
#include "mc/deps/input/enums/FocusImpact.h"
#include "mc/deps/input/enums/RawInputType.h"

// auto generated forward declare list
// clang-format off
class AbstractSceneProxy;
class AbstractScreenSetupCleanupStrategy;
class CachedScenes;
class MinecraftUIFrameUpdateContext;
class RectangleArea;
class ScreenContext;
class TaskGroup;
namespace OreUI::Debug { class ISceneDataProvider; }
struct FrameRenderObject;
struct PointerLocationEventData;
struct ScreenSizeData;
struct TextCharEventData;
struct TouchPadTouchEventData;
// clang-format on

class BaseScreen : public ::AbstractScene {
public:
    // member variables
    // NOLINTBEGIN
    int                                                     mWidth;
    int                                                     mHeight;
    bool                                                    mShouldSendEvents;
    bool                                                    mWantsTextOnly;
    bool                                                    mIsPopped;
    ::std::unique_ptr<::AbstractScreenSetupCleanupStrategy> mScreenSetupCleanup;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseScreen() /*override*/;

    virtual void setupForRendering(::ScreenContext& screenContext);

    virtual void cleanupForRendering(::ScreenContext& screenContext);

    virtual void setScreenSetupCleanup(::std::unique_ptr<::AbstractScreenSetupCleanupStrategy> screenSetupCleanup);

    virtual void init(::ScreenSizeData const& screenSizeData) /*override*/;

    virtual void setSize(::ScreenSizeData const& screenSizeData) /*override*/;

    virtual void onSetKeyboardHeight(float keyboardHeight) /*override*/;

    virtual void onInternetUpdate() /*override*/;

    virtual void onFocusGained() /*override*/;

    virtual void onFocusLost() /*override*/;

    virtual void terminate() /*override*/;

    virtual void onCreation() /*override*/;

    virtual void onLeave() /*override*/;

    virtual void onGameEventNotification(::ui::GameEventNotification notification) /*override*/;

    virtual void leaveScreen() /*override*/;

    virtual void preFrameTick() /*override*/;

    virtual void tick(int nTick, int maxTick) /*override*/;

    virtual void frameUpdate(::MinecraftUIFrameUpdateContext& frameUpdateContext) /*override*/;

    virtual void applyInput(float a) /*override*/;

    virtual void preRenderUpdate(::ScreenContext& screenContext) /*override*/;

    virtual void prepareFrame(::ScreenContext& screenContext) /*override*/;

    virtual void render(::ScreenContext& screenContext, ::FrameRenderObject const& renderObj) = 0;

    virtual void postRenderUpdate(::ScreenContext& screenContext) /*override*/;

    virtual void handleInputModeChanged(::InputMode inputMode) /*override*/;

    virtual void handleButtonPress(uint buttonId, ::FocusImpact focusImpact) /*override*/;

    virtual void handleButtonRelease(uint buttonId, ::FocusImpact focusImpact) /*override*/;

    virtual void
    handleRawInputEvent(int id, ::RawInputType keyType, ::ButtonState state, bool allowRemapping) /*override*/;

    virtual bool handlePointerLocation(
        ::PointerLocationEventData const& pointerLocationData,
        ::FocusImpact                     focusImpact
    ) /*override*/;

    virtual void handlePointerPressed(bool pressed) /*override*/;

    virtual void handleDirection(::DirectionId directionId, float x, float y, ::FocusImpact focusImpact) /*override*/;

    virtual void handleTextChar(::std::string const& inputUtf8, ::FocusImpact focusImpact) /*override*/;

    virtual void
    handleTouchPadTouch(::TouchPadTouchEventData const& touchEventData, ::FocusImpact focusImpact) /*override*/;

    virtual void setTextboxText(::std::string const& text, ::TextboxTextUpdateReason reason) /*override*/;

    virtual void onKeyboardDismissed() /*override*/;

    virtual void handleLicenseChanged() /*override*/;

    virtual bool renderGameBehind() const /*override*/;

    virtual bool absorbsInput() const /*override*/;

    virtual bool closeOnPlayerHurt() const /*override*/;

    virtual bool useCustomPocketToast() const /*override*/;

    virtual bool isModal() const /*override*/;

    virtual bool isEditorMode() const /*override*/;

    virtual bool isShowingMenu() const /*override*/;

    virtual bool shouldStealMouse() const /*override*/;

    virtual bool screenIsNotFlushable() const /*override*/;

    virtual bool alwaysAcceptsInput() const /*override*/;

    virtual bool screenDrawsLast() const /*override*/;

    virtual bool isPlayScreen() const /*override*/;

    virtual bool renderOnlyWhenTopMost() const /*override*/;

    virtual bool lowFreqRendering() const /*override*/;

    virtual bool ignoreAsTop() const /*override*/;

    virtual bool shouldBeSkippedInAutomation() const /*override*/;

    virtual ::std::vector<::RectangleArea> getInputAreas() const /*override*/;

    virtual int getWidth() /*override*/;

    virtual int getHeight() /*override*/;

    virtual void reload() /*override*/;

    virtual ::EyeRenderingModeBit getEyeRenderingMode() const /*override*/;

    virtual ::ui::SceneType getSceneType() const /*override*/;

    virtual ::std::string getRawScreenName() const /*override*/;

    virtual bool equalsRawScreenName(::std::string_view comparison) const /*override*/;

    virtual ::std::string getRoute() const /*override*/;

    virtual ::std::string getScreenTelemetryName() const /*override*/;

    virtual void addEventProperties(::std::unordered_map<::std::string, ::std::string>& eventProperties) const
        /*override*/;

    virtual int getScreenVersion() const /*override*/;

    virtual void processBufferedTextCharEvents(::std::vector<::TextCharEventData> const& bufferedEvents) /*override*/;

    virtual bool getShouldSendEvents() /*override*/;

    virtual void setShouldSendEvents(bool sendEvents) /*override*/;

    virtual bool getWantsTextOnly() /*override*/;

    virtual void setWantsTextOnly(bool textOnly) /*override*/;

    virtual void onDelete(::CachedScenes& cache, ::TaskGroup& taskGroup) /*override*/;

    virtual bool isGamepadCursorEnabled() const /*override*/;

    virtual bool isGamepadDeflectionModeEnabled() const /*override*/;

    virtual ::glm::vec2 const& getGamepadCursorPosition() const /*override*/;

    virtual void cleanInputComponents() /*override*/;

    virtual ::std::weak_ptr<::AbstractSceneProxy> getProxy() /*override*/;

    virtual bool canBePushed() const /*override*/;

    virtual bool canBePopped() const /*override*/;

    virtual bool canBeTransitioned() const /*override*/;

    virtual void
    onScreenExit(bool isPopping, bool doScreenTransitions, ::std::shared_ptr<::AbstractScene> pushedScene) /*override*/;

    virtual void onScreenEntrance(bool isRevisiting, bool doScreenTransitions) /*override*/;

    virtual bool isEntering() const /*override*/;

    virtual bool isExiting() const /*override*/;

    virtual void schedulePop() /*override*/;

    virtual bool isTerminating() const /*override*/;

    virtual bool loadScreenImmediately() const /*override*/;

    virtual bool forceUpdateActiveSceneStackWhenPushed() const /*override*/;

    virtual bool hasFinishedLoading() const /*override*/;

    virtual void sendScreenEvent(::std::string const&, ::std::string const&) /*override*/;

    virtual void setScreenState(
        ::std::vector<::std::pair<::std::string_view, ::std::string_view>> const& routeQueryParameters
    ) /*override*/;

    virtual ::Bedrock::NonOwnerPointer<::OreUI::Debug::ISceneDataProvider const> getDebugDataProvider() const
        /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BaseScreen();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    BaseScreen() = default;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void drawRectangleArea(
        ::ScreenContext&       screenContext,
        ::RectangleArea const& a,
        int                    ux,
        int                    vy,
        float                  uvWidth,
        float                  uvHeight,
        float                  us,
        float                  vs,
        float                  px,
        float                  py
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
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
    LL_PLATVAL_SC(MCNAPI, MCAPI) void $setupForRendering(::ScreenContext& screenContext);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $cleanupForRendering(::ScreenContext& screenContext);

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void $setScreenSetupCleanup(::std::unique_ptr<::AbstractScreenSetupCleanupStrategy> screenSetupCleanup);

    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $init(::ScreenSizeData const& screenSizeData);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $setSize(::ScreenSizeData const& screenSizeData);

    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $onSetKeyboardHeight(float keyboardHeight);

    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $onInternetUpdate();

    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $onFocusGained();

    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $onFocusLost();

    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $terminate();

    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $onCreation();

    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $onLeave();

    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $onGameEventNotification(::ui::GameEventNotification notification);

    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $leaveScreen();

    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $preFrameTick();

    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $tick(int nTick, int maxTick);

    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $frameUpdate(::MinecraftUIFrameUpdateContext& frameUpdateContext);

    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $applyInput(float a);

    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $preRenderUpdate(::ScreenContext& screenContext);

    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $prepareFrame(::ScreenContext& screenContext);

    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $postRenderUpdate(::ScreenContext& screenContext);

    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $handleInputModeChanged(::InputMode inputMode);

    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $handleButtonPress(uint buttonId, ::FocusImpact focusImpact);

    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $handleButtonRelease(uint buttonId, ::FocusImpact focusImpact);

    LL_PLATVAL_SC(MCNAPI, MCFOLD)
    void $handleRawInputEvent(int id, ::RawInputType keyType, ::ButtonState state, bool allowRemapping);

    LL_PLATVAL_SC(MCNAPI, MCFOLD)
    bool $handlePointerLocation(::PointerLocationEventData const& pointerLocationData, ::FocusImpact focusImpact);

    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $handlePointerPressed(bool pressed);

    LL_PLATVAL_SC(MCNAPI, MCFOLD)
    void $handleDirection(::DirectionId directionId, float x, float y, ::FocusImpact focusImpact);

    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $handleTextChar(::std::string const& inputUtf8, ::FocusImpact focusImpact);

    LL_PLATVAL_SC(MCNAPI, MCFOLD)
    void $handleTouchPadTouch(::TouchPadTouchEventData const& touchEventData, ::FocusImpact focusImpact);

    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $setTextboxText(::std::string const& text, ::TextboxTextUpdateReason reason);

    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $onKeyboardDismissed();

    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $handleLicenseChanged();

    LL_PLATVAL_SC(MCNAPI, MCFOLD) bool $renderGameBehind() const;

    LL_PLATVAL_SC(MCNAPI, MCFOLD) bool $absorbsInput() const;

    LL_PLATVAL_SC(MCNAPI, MCFOLD) bool $closeOnPlayerHurt() const;

    LL_PLATVAL_SC(MCNAPI, MCFOLD) bool $useCustomPocketToast() const;

    LL_PLATVAL_SC(MCNAPI, MCFOLD) bool $isModal() const;

    LL_PLATVAL_SC(MCNAPI, MCFOLD) bool $isEditorMode() const;

    LL_PLATVAL_SC(MCNAPI, MCFOLD) bool $isShowingMenu() const;

    LL_PLATVAL_SC(MCNAPI, MCFOLD) bool $shouldStealMouse() const;

    LL_PLATVAL_SC(MCNAPI, MCFOLD) bool $screenIsNotFlushable() const;

    LL_PLATVAL_SC(MCNAPI, MCFOLD) bool $alwaysAcceptsInput() const;

    LL_PLATVAL_SC(MCNAPI, MCFOLD) bool $screenDrawsLast() const;

    LL_PLATVAL_SC(MCNAPI, MCFOLD) bool $isPlayScreen() const;

    LL_PLATVAL_SC(MCNAPI, MCFOLD) bool $renderOnlyWhenTopMost() const;

    LL_PLATVAL_SC(MCNAPI, MCFOLD) bool $lowFreqRendering() const;

    LL_PLATVAL_SC(MCNAPI, MCFOLD) bool $ignoreAsTop() const;

    LL_PLATVAL_SC(MCNAPI, MCFOLD) bool $shouldBeSkippedInAutomation() const;

    LL_PLATVAL_SC(MCNAPI, MCFOLD)::std::vector<::RectangleArea> $getInputAreas() const;

    LL_PLATVAL_SC(MCNAPI, MCFOLD) int $getWidth();

    LL_PLATVAL_SC(MCNAPI, MCFOLD) int $getHeight();

    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $reload();

    LL_PLATVAL_SC(MCNAPI, MCAPI)::EyeRenderingModeBit $getEyeRenderingMode() const;

    LL_PLATVAL_SC(MCNAPI, MCFOLD)::ui::SceneType $getSceneType() const;

    LL_PLATVAL_SC(MCNAPI, MCFOLD)::std::string $getRawScreenName() const;

    MCNAPI bool $equalsRawScreenName(::std::string_view comparison) const;

    LL_PLATVAL_SC(MCNAPI, MCAPI)::std::string $getRoute() const;

    LL_PLATVAL_SC(MCNAPI, MCFOLD)::std::string $getScreenTelemetryName() const;

    LL_PLATVAL_SC(MCNAPI, MCFOLD)
    void $addEventProperties(::std::unordered_map<::std::string, ::std::string>& eventProperties) const;

    LL_PLATVAL_SC(MCNAPI, MCFOLD) int $getScreenVersion() const;

    LL_PLATVAL_SC(MCNAPI, MCFOLD)
    void $processBufferedTextCharEvents(::std::vector<::TextCharEventData> const& bufferedEvents);

    LL_PLATVAL_SC(MCNAPI, MCFOLD) bool $getShouldSendEvents();

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $setShouldSendEvents(bool sendEvents);

    LL_PLATVAL_SC(MCNAPI, MCFOLD) bool $getWantsTextOnly();

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $setWantsTextOnly(bool textOnly);

    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $onDelete(::CachedScenes& cache, ::TaskGroup& taskGroup);

    LL_PLATVAL_SC(MCNAPI, MCFOLD) bool $isGamepadCursorEnabled() const;

    LL_PLATVAL_SC(MCNAPI, MCFOLD) bool $isGamepadDeflectionModeEnabled() const;

    LL_PLATVAL_SC(MCNAPI, MCAPI)::glm::vec2 const& $getGamepadCursorPosition() const;

    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $cleanInputComponents();

    LL_PLATVAL_SC(MCNAPI, MCFOLD)::std::weak_ptr<::AbstractSceneProxy> $getProxy();

    LL_PLATVAL_SC(MCNAPI, MCFOLD) bool $canBePushed() const;

    LL_PLATVAL_SC(MCNAPI, MCFOLD) bool $canBePopped() const;

    LL_PLATVAL_SC(MCNAPI, MCFOLD) bool $canBeTransitioned() const;

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void $onScreenExit(bool isPopping, bool doScreenTransitions, ::std::shared_ptr<::AbstractScene> pushedScene);

    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $onScreenEntrance(bool isRevisiting, bool doScreenTransitions);

    LL_PLATVAL_SC(MCNAPI, MCFOLD) bool $isEntering() const;

    LL_PLATVAL_SC(MCNAPI, MCFOLD) bool $isExiting() const;

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $schedulePop();

    LL_PLATVAL_SC(MCNAPI, MCFOLD) bool $isTerminating() const;

    LL_PLATVAL_SC(MCNAPI, MCFOLD) bool $loadScreenImmediately() const;

    LL_PLATVAL_SC(MCNAPI, MCFOLD) bool $forceUpdateActiveSceneStackWhenPushed() const;

    LL_PLATVAL_SC(MCNAPI, MCFOLD) bool $hasFinishedLoading() const;

    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $sendScreenEvent(::std::string const&, ::std::string const&);

    LL_PLATVAL_SC(MCNAPI, MCFOLD)
    void $setScreenState(
        ::std::vector<::std::pair<::std::string_view, ::std::string_view>> const& routeQueryParameters
    );

    LL_PLATVAL_SC(
        MCNAPI,
        MCFOLD
    )::Bedrock::NonOwnerPointer<::OreUI::Debug::ISceneDataProvider const> $getDebugDataProvider() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
