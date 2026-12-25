#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/certificates/identity/LastClickedSource.h"
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/ViewRequest.h"
#include "mc/client/gui/screens/ScreenController.h"
#include "mc/client/gui/screens/controllers/ModalScreenButtonId.h"
#include "mc/client/gui/screens/controllers/ModalScreenButtonMode.h"
#include "mc/client/gui/screens/controllers/SafeZoneBuffer.h"
#include "mc/client/gui/screens/controllers/ScreenExitBehavior.h"
#include "mc/client/gui/screens/controllers/UpdateSliderProgressMode.h"
#if defined(LL_PLAT_A)
#include "mc/client/network/NetworkFilter.h"
#endif
#include "mc/client/social/UserPlatformConnectionResult.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/input/InputMode.h"
#include "mc/identity/IdentitySignInTrigger.h"
#include "mc/options/option_types/OptionID.h"
#include "mc/world/level/FileArchiver.h"

// auto generated forward declare list
// clang-format off
class DropdownScreenController;
#if defined(LL_PLAT_A)
class FilePickerSettings;
class ItemInstance;
#endif
class MinecraftScreenModel;
class UIPropertyBag;
namespace Core { class Path; }
namespace Social { struct MultiIdentitySigninResult; }
struct ModalScreenData;
struct PDFOptions;
// clang-format on

class MinecraftScreenController : public ::ScreenController,
                                  public ::Bedrock::EnableNonOwnerReferences,
                                  public ::std::enable_shared_from_this<::MinecraftScreenController> {
public:
    // MinecraftScreenController inner types declare
    // clang-format off
    struct LeaveScreenInfo;
    // clang-format on

    // MinecraftScreenController inner types define
    using BooleanOptionGetter = ::std::function<bool()>;

    using CollectionBooleanOptionGetter = ::std::function<bool(int)>;

    using CollectionIntegerOptionGetter = ::std::function<int(int)>;

    using CollectionIntegerOptionSetter = ::std::function<void(int, int)>;

    using FloatOptionGetter = ::std::function<float()>;

    using FloatOptionSetter = ::std::function<void(float)>;

    using IntValuesVectorGetter = ::std::function<::std::vector<int>()>;

    using IntegerOptionGetter = ::std::function<int()>;

    using IntegerOptionSetter = ::std::function<void(int)>;

    using ProgressSliderOptionLabeller = ::std::function<::std::string(::std::string const&, float, bool)>;

    using StepSliderOptionLabeller = ::std::function<::std::string(int)>;

    using StringOptionGetter = ::std::function<::std::string()>;

    struct LeaveScreenInfo {
    public:
        // member variables
        // NOLINTBEGIN
        bool          mShouldLeave;
        ::std::string mExpectedScreenName;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI ~LeaveScreenInfo();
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
    ::std::shared_ptr<::MinecraftScreenModel>                mMinecraftScreenModel;
    ::ScreenExitBehavior                                     mExitBehavior;
    ::InputMode                                              mInputMode;
    ::InputMode                                              mPreviousInputMode;
    bool                                                     mPlayerDied;
    ::std::function<void(::ModalScreenButtonId)>             mModalDialogResultCallback;
    ::std::string                                            mTTSTitle;
    ::std::string                                            mTTSDialogMessage;
    ::MinecraftScreenController::LeaveScreenInfo             mLeaveScreen;
    bool                                                     mRayTracingActive;
    ::std::unordered_map<::std::string, ::std::vector<bool>> mDropDownActive;
    ::std::unordered_map<::std::string, int>                 mStepSliderValues;
    bool                                                     mIsShowErrorScreenInProgress;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MinecraftScreenController() /*override*/;

    virtual ::ui::ViewRequest tryExit() /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;

    virtual uint getSceneId() const /*override*/;

    virtual void setSuspendInput(bool suspendInput) /*override*/;

    virtual void setSuspendDirectionalInput(bool suspendDirectionalInput) /*override*/;

    virtual void leaveScreen(::std::string const& expectedScreenName) /*override*/;

    virtual void onInit() /*override*/;

    virtual void onDelete() /*override*/;

    virtual void onOpen() /*override*/;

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

    virtual bool _doesScreenHaveExitBehavior() const /*override*/;

    virtual bool _isStillValid() const;

    virtual bool _getGamepadHelperVisible() const;

    virtual bool _getMixedHelperVisible() const;

    virtual bool _getKeyboardHelperVisible() const;

    virtual bool _getGestureControlEnabled() const;

    virtual ::std::string _getButtonStartDescription();

    virtual ::std::string _getButtonADescription();

    virtual ::std::string _getButtonBDescription();

    virtual ::std::string _getButtonXDescription();

    virtual ::std::string _getButtonYDescription();

    virtual ::std::string _getButtonKeyboardDescription();

    virtual ::std::string _getScreenName() const;

    virtual ::ui::ViewRequest
    promptConnect(bool signInOnSuccess, ::std::function<void(::Social::UserPlatformConnectionResult)> signInCallback);

    virtual void _onInputModeChanged();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) MinecraftScreenController(::std::shared_ptr<::MinecraftScreenModel> model, ::ScreenExitBehavior exitBehavior, bool usesErrorPopupInfo);

    MCNAPI void _attemptAddFriends(::std::function<void()> callback);

    MCNAPI void _attemptConnect(::std::function<void(::Social::UserPlatformConnectionResult)> callback);

    MCNAPI bool _attemptSignIn(
        ::Social::IdentitySignInTrigger                            signInTrigger,
        ::std::string const&                                       signInSource,
        ::std::function<void(::Social::MultiIdentitySigninResult)> callback
    );

    MCNAPI bool _checkRealmCreatePermissions();

#if defined(LL_PLAT_A)
    MCNAPI void _closeJsonDefinedControlPopup(::std::string const& factory, ::std::string const& name);
#endif

    MCNAPI void _closeModalDialog();

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void _displayCustomModalPopup(
        ::ModalScreenData const&                     modalData,
        ::std::function<void(::ModalScreenButtonId)> callback
    );

    MCNAPI void _displayJsonDefinedControlPopup(
        ::UIPropertyBag const& popupBag,
        ::std::string const&   factory,
        ::std::string const&   ttsTitle,
        ::std::string const&   ttsContent
    );

    MCNAPI void _displayJsonDefinedControlPopup(
        ::std::string const& controlId,
        ::std::string const& factory,
        ::std::string const& name,
        ::std::string const& ttsTitle,
        ::std::string const& ttsContent
    );

    MCNAPI void _displayPrivilegesBlockedModalPopup(
        ::std::string const& messageString,
        ::std::string const& closeButtonTitle,
        bool                 showOpenAccountSettingButton
    );

    MCNAPI void _displaySignOutFailedModalPopup(::std::string const& error);

    MCNAPI void _displayStandardModalPopup(
        ::std::string const&        title,
        ::std::string const&        message,
        ::ModalScreenButtonMode     buttonNumber,
        ::std::function<void(bool)> callback,
        ::std::string const&        telemetryOverride
    );

    MCNAPI void _gateRealmsWhenCrossPlatformIsDisabled(::std::function<void()> callback);

#if defined(LL_PLAT_A)
    MCNAPI ::NetworkFilter _getNetworkFilter() const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI int
    _getStepSliderValue(::std::function<int()> getValue, ::std::string const& valueBindingName, bool continuousUpdate);
#endif

    MCNAPI void _handleSignInFailure(
        ::Social::MultiIdentitySigninResult const&                 signInResult,
        ::std::function<void(::Social::MultiIdentitySigninResult)> callback,
        bool                                                       isAutoSignIn
    );

    MCNAPI bool _isApprovedLink(::std::string const& hyperlink) const;

    LL_PLATVAL_SC(MCNAPI, MCAPI)::ui::ViewRequest _onModalEventReceived(
        ::ModalScreenButtonId modalResult,
        bool                  buttonClosesModal
    );

    MCNAPI void
    _promptEduSwitchAccounts(bool showModal, ::std::string const& buttonName, ::LastClickedSource lastClickedSource);

    MCNAPI bool _resolveSafeZoneVisibility(::SafeZoneBuffer buffer) const;

#if defined(LL_PLAT_A)
    MCNAPI void _setExitBehavior(::ScreenExitBehavior exitBehavior);
#endif

    MCNAPI void _showLiveMultiplayerModal();

    MCNAPI void _showMobileDataBlockedModal();

    MCNAPI void _showNoWifiModal();

    MCNAPI void _showServerCapacityFullModal();

    MCNAPI bool _tryNavigateToXblUpsellScreen();

    MCNAPI bool _tryShowSuspendWarningModal(::std::function<void()> onConfirm);

#if defined(LL_PLAT_A)
    MCNAPI bool _usingGamepadBehavior() const;

    MCNAPI void closeJsonDefinedControlPopup(::std::string const& factory, ::std::string const& name);
#endif

    MCNAPI void displayJsonDefinedControlPopup(
        ::std::string const& controlId,
        ::std::string const& factory,
        ::std::string const& name
    );

    MCNAPI void
    exportPDF(::PDFOptions options, ::std::string const& defaultOutName, ::std::function<void(bool)> onComplete);

    MCNAPI void
    exportWorld(::std::string const& levelId, ::std::string const& levelName, ::FileArchiver::ExportType type);

    MCNAPI void gateOnPlatformSignInForStoreAccess(::std::function<void()> callback);

#if defined(LL_PLAT_A)
    MCNAPI ::InputMode getInputMode() const;

    MCNAPI bool isRayTracingEnabled() const;

    MCNAPI bool isUsingGamepadBehavior() const;

    MCNAPI bool launchUri(::std::string const& hyperLink);
#endif

    MCNAPI ::ui::ViewRequest promptSignIn(
        ::Social::IdentitySignInTrigger                            signInTrigger,
        ::std::string const&                                       signInSource,
        ::std::function<void(::Social::MultiIdentitySigninResult)> signInCallback
    );

    MCNAPI ::std::shared_ptr<::DropdownScreenController> setUpCallbacksForCollectionDropdownOption(
        ::std::string const&                            collectionName,
        int const&                                      collectionSize,
        ::std::string const&                            dropdownName,
        ::std::string const&                            dropdownToggleLabelBindingName,
        ::std::unordered_map<::std::string, int> const& nameValuePairs,
        ::std::unordered_map<int, ::std::string> const& valueLabelPairs,
        ::std::string const&                            enabledBindingName,
        ::std::function<bool(int)>                      isEnabled,
        ::std::function<int(int)>                       getValue,
        ::std::function<void(int, int)>                 setValue
    );

    MCNAPI void setUpCallbacksForDropdownOption(
        ::std::string const&                            dropdownName,
        ::std::string const&                            dropdownToggleLabelBindingName,
        ::std::unordered_map<::std::string, int> const& nameValuePairs,
        ::std::unordered_map<int, ::std::string> const& valueLabelPairs,
        ::std::string const&                            enabledBindingName,
        ::std::function<bool()>                         isEnabled,
        ::std::function<int()>                          getValue,
        ::std::function<void(int)>                      setValue
    );

    MCNAPI void setUpCallbacksForDropdownOption(
        ::std::string const&                            dropdownName,
        ::std::string const&                            dropdownToggleLabelBindingName,
        ::std::unordered_map<::std::string, int> const& nameValuePairs,
        ::std::unordered_map<int, ::std::string> const& nameLabelPairs,
        ::std::function<int()>                          getValue,
        ::std::function<void(int)>                      setValue
    );

    MCNAPI void setUpCallbacksForDropdownOption(
        ::OptionID                                      optionID,
        ::std::string const&                            dropdownName,
        ::std::unordered_map<::std::string, int> const& nameValuePairs,
        ::std::unordered_map<int, ::std::string> const& valueLabelPairs
    );

    MCNAPI void setUpCallbacksForFloatOption(
        ::std::string const&                                              sliderName,
        ::std::string const&                                              valueBindingName,
        ::std::string const&                                              enabledBindingName,
        ::std::string const&                                              labelBindingName,
        ::std::string const&                                              ttsBindingName,
        ::std::function<::std::string()>                                  getOptionName,
        ::std::function<bool()>                                           isEnabled,
        ::std::function<float()>                                          getValue,
        ::std::function<void(float)>                                      setValue,
        ::std::function<float()>                                          getMin,
        ::std::function<float()>                                          getMax,
        ::std::string const&                                              optionFormat,
        ::std::function<::std::string(::std::string const&, float, bool)> valueLabeller,
        ::UpdateSliderProgressMode                                        updateProgressMode
    );

    MCNAPI void setUpCallbacksForFloatOption(
        ::OptionID                                                        optionID,
        ::std::string const&                                              sliderName,
        ::std::string const&                                              optionFormat,
        ::std::function<::std::string(::std::string const&, float, bool)> valueLabeller,
        ::UpdateSliderProgressMode                                        updateProgressMode
    );

    MCNAPI void setUpCallbacksForNestedButtonInCollection(
        ::std::string const&                         nestedBaseButtonId,
        ::std::string const&                         nestedControlEnabledBinding,
        ::std::string                                firstControlName,
        ::std::function<int(::UIPropertyBag&)>       indexSelectionFunc,
        ::std::function<bool(::UIPropertyBag&, int)> visibilityFunction,
        ::std::vector<uint>                          ignoredControls
    );

    MCNAPI void setUpCallbacksForStackPanelGrid(
        ::std::string const&   gridCollectionPrefix,
        ::std::function<int()> widthCallback,
        ::std::function<int()> heightCallback,
        ::std::function<int()> itemCountCallback
    );

    MCNAPI void setUpCallbacksForStepOption(
        ::std::string const&                  sliderName,
        ::std::string const&                  valueBindingName,
        ::std::string const&                  enabledBindingName,
        ::std::string const&                  stepsBindingName,
        ::std::string const&                  labelBindingName,
        ::std::string const&                  ttsBindingName,
        ::std::function<::std::string()>      getOptionName,
        ::std::function<bool()>               isEnabled,
        ::std::function<::std::vector<int>()> getValues,
        ::std::function<int()>                getValue,
        ::std::function<void(int)>            setValue,
        ::std::function<::std::string(int)>   valueLabeller,
        bool                                  continuousUpdate,
        ::OptionID                            sliderOptionID
    );

    MCNAPI void setUpCallbacksForStepOption(
        ::OptionID                          optionID,
        ::std::string const&                sliderName,
        ::std::function<::std::string(int)> valueLabeller,
        bool                                continuousUpdate
    );

#if defined(LL_PLAT_A)
    MCNAPI void showPickFileDialog(::std::shared_ptr<::FilePickerSettings> settings);

    MCNAPI void showPlayerProfile(::std::string const& xuid, ::std::string const& platformId);
#endif

    MCNAPI void showRemoteStorageErrorModal(::Core::Path const& storageDirectory);

    MCNAPI ::ui::ViewRequest showSignIn();

#if defined(LL_PLAT_A)
    MCNAPI ::std::string const
    _retrieveBindingValueFromPropertyBag(::std::string const& bindingName, ::UIPropertyBag& propertyBag) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MinecraftScreenController();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::string const
    _retrieveBindingValueFromPropertyBag(::std::string const& bindingName, ::UIPropertyBag& propertyBag);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::string const& getControllerSliderOptionTitle();
#endif

    MCNAPI static ::ModalScreenData getProfanityModalData();

#if defined(LL_PLAT_A)
    MCNAPI static ::OptionID const getSliderOptionID();

    MCNAPI static int packItemInstance(::ItemInstance const& item);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::string const& defaultOptionFormat();

    MCNAPI static ::std::function<::std::string(::std::string const&, float, bool)>&
    defaultProgressSliderOptionLabeller();

    MCNAPI static ::OptionID& mSliderOptionID();

    MCNAPI static ::std::string& mSliderOptionTitle();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void* $constructor(
        ::std::shared_ptr<::MinecraftScreenModel> model,
        ::ScreenExitBehavior                      exitBehavior,
        bool                                      usesErrorPopupInfo
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::ui::ViewRequest $tryExit();

    MCNAPI ::ui::DirtyFlag $tick();

    MCNAPI uint $getSceneId() const;

    MCNAPI void $setSuspendInput(bool suspendInput);

    MCNAPI void $setSuspendDirectionalInput(bool suspendDirectionalInput);

    MCNAPI void $leaveScreen(::std::string const& expectedScreenName);

    MCNAPI void $onInit();

    MCNAPI void $onDelete();

    MCNAPI void $onOpen();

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

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    bool $bind(
        ::std::string const& bindingName,
        uint                 bindingNameHash,
        ::std::string const& bindingNameOverride,
        ::UIPropertyBag&     bag
    );

    MCNAPI bool $_doesScreenHaveExitBehavior() const;

    MCNAPI bool $_isStillValid() const;

    MCNAPI bool $_getGamepadHelperVisible() const;

    MCNAPI bool $_getMixedHelperVisible() const;

    MCNAPI bool $_getKeyboardHelperVisible() const;

    MCNAPI bool $_getGestureControlEnabled() const;

    MCNAPI ::std::string $_getButtonStartDescription();

    MCNAPI ::std::string $_getButtonADescription();

    MCNAPI ::std::string $_getButtonBDescription();

    MCNAPI ::std::string $_getButtonXDescription();

    MCNAPI ::std::string $_getButtonYDescription();

    MCNAPI ::std::string $_getButtonKeyboardDescription();

    MCNAPI ::std::string $_getScreenName() const;

    MCNAPI ::ui::ViewRequest
    $promptConnect(bool signInOnSuccess, ::std::function<void(::Social::UserPlatformConnectionResult)> signInCallback);

    MCNAPI void $_onInputModeChanged();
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
