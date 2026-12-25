#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/game/ControlOptionType.h"
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/GameEventNotification.h"
#include "mc/client/gui/SceneType.h"
#include "mc/client/gui/SoundDirection.h"
#include "mc/client/gui/TitleMessage.h"
#include "mc/client/gui/screens/controllers/ClientInstanceScreenController.h"
#include "mc/client/input/vanilla/remapping/ActionEnum.h"
#include "mc/deps/core/timing/Stopwatch.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/options/option_types/OptionID.h"
#include "mc/world/ContainerID.h"
#include "mc/world/actor/ai/util/BossBarColor.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class Block;
class ClientInstanceScreenModel;
class GameTipScreenController;
class HudContainerManagerController;
class ScoreboardScreenController;
class UIPropertyBag;
namespace Json { class Value; }
namespace mce { class Color; }
// clang-format on

class HudScreenController : public ::ClientInstanceScreenController {
public:
    // HudScreenController inner types declare
    // clang-format off
    struct ButtonLists;
    struct Tooltip;
    // clang-format on

    // HudScreenController inner types define
    enum class Tooltips : uchar {
        None      = 0,
        LeftTips  = 1,
        RightTips = 2,
    };

    struct ButtonLists {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::vector<::std::string> chatbuttonList;
        ::std::vector<::std::string> ttsButtonList;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~ButtonLists();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    struct Tooltip {
    public:
        // Tooltip inner types define
        enum class Type : uchar {
            KeyboardOnly = 0,
            GamepadOnly  = 1,
            Mixed        = 2,
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::Remapping::ActionEnum              action;
        ::HudScreenController::Tooltip::Type type;
        ::std::function<::std::string()>     generateTooltipDescription;
        ::std::string                        keyPostfix;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI Tooltip(::HudScreenController::Tooltip const&);
#endif

        MCNAPI ~Tooltip();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        Tooltip& operator=(Tooltip const&);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI void* $constructor(::HudScreenController::Tooltip const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::PubSub::Subscription                    mOnBossEventWithPacketSubscription;
    ::Bedrock::PubSub::Subscription                    mOnBossEventSubscription;
    ::Bedrock::PubSub::Subscription                    mOnLevelSoundEvent;
    bool                                               mEduDiscoveryObserved;
    int                                                mInputDelayTimer;
    ::std::string                                      mPopupItemText;
    ::std::string                                      mPopupJukeboxText;
    ::std::string                                      mTipText;
    ::BlockPos                                         mPlayerPos;
    ::BlockPos                                         mAgentPos;
    ::ui::DirtyFlag                                    mRecordedDirtyState;
    ::std::shared_ptr<::HudContainerManagerController> mHudScreenManagerController;
    ::std::shared_ptr<::ScoreboardScreenController>    mScoreboardScreenController;
    ::std::shared_ptr<::GameTipScreenController>       mGameTipScreenController;
    bool                                               mIsPlayerRiding;
    bool                                               mIsCreative;
    bool                                               mIsSpectator;
    bool                                               mIsExpediateEmoteActive;
    bool                                               mHasPresentedInitialChat;
    bool                                               mIsAutoSaving;
    bool                                               mIsAutoSaveTimerDone;
    ::Stopwatch                                        mAutoSaveTimer;
    ::Stopwatch                                        mHUDOpacityTimer;
    float                                              mHUDOpacityOverride;
    bool                                               mOverrideHUDOpacity;
    bool                                               mShouldFireInitialControlTipsActivationEvent;
    bool                                               mIsDisplayingGameTip;
    bool                                               mIsTitleOnDisplay;
    bool                                               mIsActionBarMessageOnDisplay;
    ::TitleMessage                                     mTitleQueuedData;
    ::TitleMessage                                     mTitleOnDisplayData;
    ::std::vector<::HudScreenController::Tooltip>      mLeftTooltips;
    ::std::vector<::HudScreenController::Tooltip>      mRightTooltips;
    ::std::vector<::HudScreenController::Tooltip>      mEmoteTooltips;
    bool                                               mOnNewDeathScreen;
    bool                                               mShowCursor;
    ::std::map<::OptionID, float>                      mCustomizableFloatOptions;
    ::std::set<uint>                                   mPreviouslyActiveControlOptions;
    ::ui::DirtyFlag                                    mOnNewDeathScreenDirtyFlag;
    bool                                               mIsNewDeathScreenEnabled;
    bool                                               mProfanityFilterChanged;
    bool                                               mShouldUseFilteredMessage;
    ::Bedrock::PubSub::Subscription                    mProfanityToggleSubscription;
    ::Bedrock::PubSub::Subscription                    mOnRouteChangedSubscription;
    bool                                               mShouldShowLocatorBarPrev;
    ::Bedrock::PubSub::Subscription                    mSubtitlePositionSubscription;
    bool                                               mSubtitlePositionChanged;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~HudScreenController() /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;

    virtual bool bind(
        ::std::string const& collectionName,
        uint                 collectionNameHash,
        int                  collectionIndex,
        ::std::string const& bindingName,
        uint                 bindingNameHash,
        ::std::string const& bindingNameOverride,
        ::UIPropertyBag&     bag
    ) /*override*/;

    virtual bool bind(
        ::std::string const& bindingName,
        uint                 bindingNameHash,
        ::std::string const& bindingNameOverride,
        ::UIPropertyBag&     bag
    ) /*override*/;

    virtual ::ui::DirtyFlag handleGameEventNotification(::ui::GameEventNotification notification) /*override*/;

    virtual void onInit() /*override*/;

    virtual void onOpen() /*override*/;

    virtual void onScreenPushedAbove() /*override*/;

    virtual void addStaticScreenVars(::Json::Value& globalVars) /*override*/;

    virtual ::ui::SceneType getSceneType() const /*override*/;

    virtual bool _isStillValid() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) explicit HudScreenController(::std::shared_ptr<::ClientInstanceScreenModel> model);

    MCNAPI void _bindActionIconForGamepad(
        ::Remapping::ActionEnum action,
        ::std::string const&    bindingNameOverride,
        ::UIPropertyBag&        bag
    ) const;

    MCNAPI void _bindInventoryPromptsFlyout(
        uint                 bindingNameHash,
        ::std::string const& bindingNameOverride,
        ::UIPropertyBag&     bag
    ) const;

    MCNAPI bool _bindKeyboardTooltip(
        ::HudScreenController::Tooltip const& tip,
        uint                                  bindingNameHash,
        ::std::string const&                  bindingNameOverride,
        ::UIPropertyBag&                      bag
    ) const;

    MCNAPI void
    _bindMenuPromptsFlyout(uint bindingNameHash, ::std::string const& bindingNameOverride, ::UIPropertyBag& bag) const;

    MCNAPI void _bindTooltipCollection(
        ::std::vector<::HudScreenController::Tooltip> const& tooltips,
        int                                                  collectionIndex,
        uint                                                 bindingNameHash,
        ::std::string const&                                 bindingNameOverride,
        ::UIPropertyBag&                                     bag,
        ::HudScreenController::Tooltips                      tooltipType
    ) const;

    MCNAPI void
    _bindTooltipFlyout(uint bindingNameHash, ::std::string const& bindingNameOverride, ::UIPropertyBag& bag) const;

    MCNAPI void _fireInitialControlTipsActivationEvent() const;

    MCNAPI ::std::string _getContextAttackButton() const;

    MCNAPI ::std::string _getContextChat() const;

    MCNAPI ::std::string _getContextCodeBuilder() const;

    MCNAPI ::std::string _getContextCraftingButton() const;

    MCNAPI ::std::string _getContextDescendButton() const;

    MCNAPI ::std::string _getContextDismountButton() const;

    MCNAPI ::std::string _getContextDropItemButton() const;

    MCNAPI ::std::string _getContextEmoteButton() const;

    MCNAPI ::std::string _getContextImmersiveReader() const;

    MCNAPI ::std::string _getContextInventoryButton() const;

    MCNAPI ::std::string _getContextJumpButton() const;

    MCNAPI ::std::string _getContextToggleFlight() const;

    MCNAPI ::std::string _getContextUseButton() const;

    MCNAPI ::std::string _getEmoteName(int slot);

    MCNAPI void _getFloatCustomizableOptionValue(::OptionID optionID);

    MCNAPI float _getHudAlpha();

    MCNAPI void _handleNewActionBarMessage();

    MCNAPI void _handleSlotSelection(int slot, ::ContainerID containerId);

    MCNAPI bool _isAutoSaveIconVisible();

    MCNAPI bool
    _isToolTipsHidden(::HudScreenController::Tooltips tooltipType, ::HudScreenController::Tooltip const* tip) const;

    MCNAPI bool _isTouchActive() const;

    MCNAPI void _leaveControlCustomizationScreen();

    MCNAPI void _pushNewChatMessage(::std::string const& message, float time);

    MCNAPI void _pushNewSubtitleMessage(
        ::std::string const& message,
        float                timeSec,
        ::SoundDirection     direction,
        bool                 isLocalPlayer
    );

    MCNAPI void _recreateSubtitleContainer();

    MCNAPI void _refreshSubtitleMessages();

    MCNAPI bool _shouldShowLocatorBar() const;

    MCNAPI bool _shouldShowTags() const;

    MCNAPI bool _showClassicUI() const;

    MCNAPI bool _showPaperDoll() const;

    MCNAPI bool _showPocketUI() const;

    LL_PLATVAL_SC(MCNAPI, MCAPI) bool _showSurvivalUI() const;

    MCNAPI void displayOpenEmoteInstructions(::HudScreenController::ButtonLists const& buttonLists) const;

    MCNAPI ::HudScreenController::ButtonLists const getButtonLists() const;

    MCNAPI ::HudScreenController::ButtonLists const getGamepadEmoteButtonLists() const;

    MCNAPI ::HudScreenController::ButtonLists const getKeyboardEmoteButtonLists() const;

    MCNAPI void setupControlCustomizationCallbacksForOptions(::ControlOptionType controlOptionType);

#if defined(LL_PLAT_A)
    MCNAPI ::std::string _formatButtonList(::std::vector<::std::string> buttonList) const;

    MCNAPI ::mce::Color _getBossColorValue(::BossBarColor barColor) const;

    MCNAPI ::std::string const getFormattedOpenChatMessage(::std::vector<::std::string> const& buttonList) const;

    MCNAPI ::std::string const getFormattedOpenEmoteMessage(::std::vector<::std::string> const& buttonList) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    HudScreenController();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::string _formatButtonList(::std::vector<::std::string> buttonList);

    MCNAPI static ::mce::Color _getBossColorValue(::BossBarColor barColor);
#endif

    MCNAPI static bool _shouldShowDefaultUseTooltip(::Block const& block);

#if defined(LL_PLAT_C)
    MCNAPI static ::std::string const getFormattedOpenChatMessage(::std::vector<::std::string> const& buttonList);

    MCNAPI static ::std::string const getFormattedOpenEmoteMessage(::std::vector<::std::string> const& buttonList);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static char const*& ROOT_CONTROL_NAME();

    MCNAPI static char const*& ROOT_CONTROL_NAME_INCLUDING_NAMESPACE();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void* $constructor(::std::shared_ptr<::ClientInstanceScreenModel> model);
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

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    bool $bind(
        ::std::string const& collectionName,
        uint                 collectionNameHash,
        int                  collectionIndex,
        ::std::string const& bindingName,
        uint                 bindingNameHash,
        ::std::string const& bindingNameOverride,
        ::UIPropertyBag&     bag
    );

    MCNAPI bool $bind(
        ::std::string const& bindingName,
        uint                 bindingNameHash,
        ::std::string const& bindingNameOverride,
        ::UIPropertyBag&     bag
    );

    MCNAPI ::ui::DirtyFlag $handleGameEventNotification(::ui::GameEventNotification notification);

    MCNAPI void $onInit();

    MCNAPI void $onOpen();

    MCNAPI void $onScreenPushedAbove();

    MCNAPI void $addStaticScreenVars(::Json::Value& globalVars);

    MCNAPI ::ui::SceneType $getSceneType() const;

    MCNAPI bool $_isStillValid() const;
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
