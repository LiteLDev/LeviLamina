#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/GameEventNotification.h"
#include "mc/client/gui/screens/controllers/MultiplayerLockState.h"
#include "mc/client/gui/screens/controllers/SettingsScreenControllerBase.h"
#include "mc/client/sound/SoundOptions.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
class GeneralSettingsScreenControllerProxy;
class IContentManager;
class IContentManagerContext;
class MainMenuScreenModel;
class StorageManagementScreenController;
class SubscriptionsScreenController;
class TaskGroup;
namespace Json { class Value; }
struct PackInstanceId;
struct PackManagerContentSourceImpl;
// clang-format on

class GeneralSettingsScreenController : public ::SettingsScreenControllerBase {
public:
    // member variables
    // NOLINTBEGIN
    bool                                                             mIsGlobalSettings;
    bool                                                             mReloadTexturePacksOnExit;
    bool                                                             mGlobalResourcePacksVisible;
    bool                                                             mLegacySyncOnly;
    bool                                                             mHasLoadedCloudInfo;
    bool                                                             mCloudConnectionError;
    ::std::string                                                    mCloudUploadUrl;
    ::ll::UntypedStorage<8, 16>                                      mCloudFolderUrlHandle;
    ::std::vector<::std::pair<::std::string, ::std::string>>         mLanguages;
    uint64                                                           mCurrentlySelectedIndex;
    int                                                              mLanguageFocusFrameCountdown;
    ::MultiplayerLockState                                           mMultiplayerState;
    ::IContentManager&                                               mContentManager;
    ::PackManagerContentSourceImpl*                                  mResourceContentSource;
    ::ll::UntypedStorage<LL_PLATVAL_SC(8, 4), LL_PLATVAL_SC(56, 36)> mLastRefreshTime;
    ::Bedrock::PubSub::Subscription                                  mScreenAnimationsOptionSubscription;
    ::Bedrock::PubSub::Subscription                                  mGraphicsQualityPresetOptionSubscription;
    ::std::string                                                    mOverrideMajorVersion;
    ::std::string                                                    mOverrideMinorVersion;
    ::std::string                                                    mOverridePatchVersion;
    ::std::string                                                    mOverrideBetaVersion;
    ::std::unique_ptr<::IContentManagerContext>                      mContentManagerContext;
    ::std::unique_ptr<::GeneralSettingsScreenControllerProxy>        mProxy;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(80, 104)>                  mProfileImage;
    ::std::string                                                    mUserDisplayName;
    bool                                                             mDirty;
    ::std::shared_ptr<::StorageManagementScreenController>           mStorageManagementScreenController;
    ::std::shared_ptr<::SubscriptionsScreenController>               mSubscriptionsScreenController;
    ::SoundOptions                                                   mSoundOptions;
    ::std::string                                                    mLeakMemoryMB;
    bool                                                             mNeedsOfflineTokenAuthorization;
    bool                                                             mEnableGameTipsDisplay;
    bool                                                             mAdvancedGraphicsExpanded;
    bool                                                             mGraphicsApiSwitchingEnabled;
    ::std::unique_ptr<::TaskGroup>                                   mTaskGroup;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~GeneralSettingsScreenController() /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;

    virtual ::ui::DirtyFlag handleGameEventNotification(::ui::GameEventNotification notification) /*override*/;

    virtual bool canExit() /*override*/;

    virtual void onOpen() /*override*/;

    virtual void addStaticScreenVars(::Json::Value& globalVars) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI GeneralSettingsScreenController(
        ::std::shared_ptr<::MainMenuScreenModel> model,
        bool                                     isGlobalSettings,
        bool                                     reloadTexturePacksOnExit,
        ::std::string const&                     initialPackId,
        bool                                     legacySyncOnly
    );

    MCNAPI bool _areAnyPackImportsPending() const;

    MCNAPI void _chooseLanguage(::std::string const& selectedLanguageCode, int selectedLanguageIndex);

    MCNAPI ::std::string _generateAccountInformation() const;

    MCNAPI ::std::string _generateBuildInformation() const;

    MCNAPI ::std::vector<int> _getGUIScaleValues() const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::PackInstanceId> _getModelManagerIdentities();
#endif

    MCNAPI void _processPendingImports();

    MCNAPI void _registerControllerCallbacks();

    MCNAPI void
    _setGlobalStack(::std::vector<::PackInstanceId> const& modelManagerIdentities, bool anyVersion, bool saveStack);

    MCNAPI void _setResourcePackStack();

#if defined(LL_PLAT_C)
    MCNAPI void _updateDisplayNameOnScreenFromUser();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _updateProfileImage();

    MCNAPI ::GeneralSettingsScreenControllerProxy* getGeneralSettingsScreenControllerProxy();
#endif

    MCNAPI void setGuiScaleOption(int guiScaleOffset);

#if defined(LL_PLAT_A)
    MCNAPI void startExitProcess();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GeneralSettingsScreenController& operator=(GeneralSettingsScreenController const&);
    GeneralSettingsScreenController();
    GeneralSettingsScreenController(GeneralSettingsScreenController const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void
    addStaticScreenVars(::Json::Value& globalVars, bool isTexturePackRequired, bool showFeedbackButton);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::MainMenuScreenModel> model,
        bool                                     isGlobalSettings,
        bool                                     reloadTexturePacksOnExit,
        ::std::string const&                     initialPackId,
        bool                                     legacySyncOnly
    );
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
    MCNAPI ::ui::DirtyFlag $tick();

    MCNAPI ::ui::DirtyFlag $handleGameEventNotification(::ui::GameEventNotification notification);

    MCNAPI bool $canExit();

    MCNAPI void $onOpen();

    MCNAPI void $addStaticScreenVars(::Json::Value& globalVars);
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
