#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/ViewRequest.h"
#include "mc/client/gui/screens/controllers/ModalScreenButtonId.h"
#include "mc/client/gui/screens/controllers/SettingsScreenControllerBase.h"
#include "mc/client/gui/screens/controllers/SettingsScreenMode.h"
#include "mc/client/gui/screens/controllers/WorldMultiplayerLockState.h"
#include "mc/client/gui/screens/interfaces/IWorldSettingsStorage.h"
#include "mc/client/gui/screens/rules/WorldSettingsRules.h"
#include "mc/client/world/PostCreateWorldAction.h"
#include "mc/deps/core/file/PathBuffer.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/server/commands/PlayerPermissionLevel.h"
#include "mc/world/level/LevelListCacheObserver.h"
#include "mc/world/level/NetherWorldType.h"
#include "mc/world/level/SpawnSettings.h"
#include "mc/world/level/storage/ExperimentStorage.h"
#include "mc/world/level/storage/LevelDataWrapper.h"
#include "mc/world/level/storage/LevelSummary.h"
#include "mc/world/level/storage/edu_cloud/WorldSyncState.h"

// auto generated forward declare list
// clang-format off
class DlcUIWrapper;
class IContentManager;
class IContentManagerContext;
class LevelData;
class MainMenuScreenModel;
class PlatformMultiplayerRestrictions;
class WorldSettingsScreenControllerProxy;
namespace Core { class FileStorageArea; }
namespace EduCloud { struct IEduCloudSaveSystem; }
namespace Json { class Value; }
namespace Realms { struct World; }
namespace cereal { struct NullType; }
struct GameRuleId;
struct PackManagerContentSource;
// clang-format on

class WorldSettingsScreenController : public ::SettingsScreenControllerBase,
                                      public ::IWorldSettingsStorage,
                                      public ::LevelListCacheObserver {
public:
    // WorldSettingsScreenController inner types define
#if defined(LL_PLAT_C)
    using GameRuleValueMapping = ::std::tuple<::std::string, ::std::variant<::cereal::NullType, bool, int, float>>;
#endif

    using GameRuleValueMappingList =
        ::std::vector<::std::tuple<::std::string, ::std::variant<::cereal::NullType, bool, int, float>>>;

public:
    // member variables
    // NOLINTBEGIN
    ::SettingsScreenMode                                        mSettingsMode;
    ::std::string                                               mSeedString;
    ::std::string                                               mRandomTickSpeedString;
    ::std::string                                               mRespawnRadiusString;
    ::Core::PathBuffer<::std::string>                           mWorldImagePath;
    ::LevelSummary                                              mEditedLevel;
    ::LevelDataWrapper                                          mLevelData;
    ::ExperimentStorage                                         mOriginalExperiments;
    ::EduCloud::WorldSyncState const                            mEditedLevelSyncState;
    bool                                                        mEditedLevelDeleted;
    ::WorldSettingsRules                                        mWorldSettingsRules;
    ::IContentManager&                                          mContentManager;
    ::std::unique_ptr<::DlcUIWrapper>                           mDlcUIWrapper;
    ::WorldMultiplayerLockState                                 mMultiplayerState;
    ::std::unique_ptr<::PlatformMultiplayerRestrictions>        mPlatformMultiplayerRestrictions;
    ::PackManagerContentSource*                                 mWorldContentSource;
    ::Bedrock::NonOwnerPointer<::EduCloud::IEduCloudSaveSystem> mEduCloudSaveSystem;
    bool                                                        mLocalCheatsAllowed;
    int                                                         mLocalGameType;
    int                                                         mGameDifficulty;
    ::NetherWorldType                                           mNetherType;
    ::SpawnSettings                                             mSpawnSettings;
    bool                                                        mGameVersionOverrideEnabled;
    ::std::string                                               mGameVersionOverride;
    ::std::string                                               mInitialPackId;
    bool                                                        mRefreshLevelData;
    bool                                                        mAttemptedToCreateNewWorld;
    bool mHackStatusVariableToTrackWorldCreationUntilWeFixInputBufferingOnUIStack;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(608, 720)> mRealmWorld;
    ::std::vector<int>                               mServerSimDistanceOptionValues;
    ::std::vector<int>                               mSleepPercentOptionValues;
    bool                                             mHasRealms;
    bool                                             mSleepEnabled;
    ::std::vector<::std::tuple<::std::string, ::std::variant<::cereal::NullType, bool, int, float>>>
                                                            mOriginalGameRuleValueCache;
    ::std::unique_ptr<::IContentManagerContext>             mContentManagerContext;
    ::std::unique_ptr<::WorldSettingsScreenControllerProxy> mProxy;
    ::std::function<void()>                                 mOnOpenCallback;
    ::ll::UntypedStorage<8, 16>                             mGetCloudItemByIdHandle;
    ::std::string                                           mCloudFileName;
    ::std::string                                           mCloudLastChanged;
    bool                                                    mCanEditGameModeInEdu;
    bool                                                    mUnhideServerSettings;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WorldSettingsScreenController() /*override*/;

    virtual void onCreation() /*override*/;

    virtual void onOpen() /*override*/;

    virtual void onTerminate() /*override*/;

    virtual void onLevelDeleted(::std::string const& levelId) /*override*/;

    virtual void onStorageChanged() /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;

#if defined(LL_PLAT_C)
    virtual void addStaticScreenVars(::Json::Value& globalVars) /*override*/;
#endif

    virtual bool hasAvailableSpaceForLevel(::std::shared_ptr<::Core::FileStorageArea> sptStorageArea) /*override*/;

    virtual void saveWorld() /*override*/;

    virtual ::LevelSummary& getLevelSummary() /*override*/;

    virtual ::LevelData& getLevelData() /*override*/;

    virtual void _registerControllerCallbacks();

#if defined(LL_PLAT_A)
    virtual void addStaticScreenVars(::Json::Value& globalVars) /*override*/;
#endif

    virtual void _displayLockedWorldPopup() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI WorldSettingsScreenController(
        ::std::shared_ptr<::MainMenuScreenModel> model,
        bool                                     createWorld,
        bool                                     unhideServerSettings
    );

#if defined(LL_PLAT_C)
    MCNAPI WorldSettingsScreenController(
        ::std::shared_ptr<::MainMenuScreenModel> model,
        ::LevelSummary const&                    levelSummary,
        bool                                     createFromTemplate,
        ::std::function<void()>                  onOpenCallback,
        ::std::string                            initialPackId,
        bool                                     unhideServerSettings
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI WorldSettingsScreenController(
        ::std::shared_ptr<::MainMenuScreenModel> model,
        ::LevelSummary const&                    levelSummary,
        bool                                     createFromTemplate,
        ::std::function<void()>                  onOpenCallback,
        ::std::string const                      initialPackId,
        bool                                     unhideServerSettings
    );
#endif

    MCNAPI bool _canChangeWorldOption() const;

    MCNAPI bool _canEditDifficulty();

    MCNAPI void _copyAndSetDataHelper(::std::function<void(::LevelData&)> setDataCallback);

    MCNAPI ::ui::ViewRequest _copyWorld(::std::function<void(::LevelData&)> setDataCallback, bool leaveScreen);

    MCNAPI ::ui::ViewRequest _createWorld(::PostCreateWorldAction postCreateWorldAction);

#if defined(LL_PLAT_A)
    MCNAPI ::ui::ViewRequest _deleteWorld();
#endif

    MCNAPI int _getDifficulty();

    MCNAPI ::std::string _getPlatformMultiplayerWarningText() const;

    MCNAPI ::std::string _getWorldName();

    MCNAPI ::std::string _getXBLMultiplayerWarningText() const;

    MCNAPI void _init();

#if defined(LL_PLAT_A)
    MCNAPI bool _isGameRuleEnabled() const;
#endif

    MCNAPI bool _passedLockedContentCheck();

    MCNAPI void _selectRealm(::std::function<void(::Realms::World)> callback);

    MCNAPI void _setAllowCheatsHelper(bool value);

    MCNAPI void _setDefaultPermissionLevelHelper(::PlayerPermissionLevel value);

    MCNAPI void _setGameRule(bool value, ::GameRuleId gameRuleId, bool suppressOuput);

    MCNAPI void _setGameRule(int value, ::GameRuleId gameRuleId, bool suppressOuput);

#if defined(LL_PLAT_A)
    MCNAPI void _setLevelEditorWorldFlag();
#endif

    MCNAPI void _setMultiplayerEnabled(bool value);

    MCNAPI void _setWorldGameModeHelper(int value);

    MCNAPI void _setWorldName(::std::string value);

    MCNAPI void _setWorldTypeHelper(int value);

    MCNAPI bool _shouldShowMultiplayerWarningMessages() const;

    MCNAPI ::ui::ViewRequest _startEducationWorld(bool shouldHost);

    MCNAPI void confirmationExperimentalGameplayDialog(
        ::std::string const&                         messageId,
        ::std::function<void(::ModalScreenButtonId)> callback
    );

#if defined(LL_PLAT_A)
    MCNAPI ::WorldSettingsScreenControllerProxy* getWorldSettingsScreenControllerProxy();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorldSettingsScreenController& operator=(WorldSettingsScreenController const&);
    WorldSettingsScreenController();
    WorldSettingsScreenController(WorldSettingsScreenController const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void addStaticScreenVars(::Json::Value& globalVars, bool exportDisabled, bool isMultiplayerClient);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void*
    $constructor(::std::shared_ptr<::MainMenuScreenModel> model, bool createWorld, bool unhideServerSettings);

#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::std::shared_ptr<::MainMenuScreenModel> model,
        ::LevelSummary const&                    levelSummary,
        bool                                     createFromTemplate,
        ::std::function<void()>                  onOpenCallback,
        ::std::string                            initialPackId,
        bool                                     unhideServerSettings
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::shared_ptr<::MainMenuScreenModel> model,
        ::LevelSummary const&                    levelSummary,
        bool                                     createFromTemplate,
        ::std::function<void()>                  onOpenCallback,
        ::std::string const                      initialPackId,
        bool                                     unhideServerSettings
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
    MCNAPI void $onCreation();

    MCNAPI void $onOpen();

    MCNAPI void $onTerminate();

    MCNAPI void $onLevelDeleted(::std::string const& levelId);

    MCNAPI void $onStorageChanged();

    MCNAPI ::ui::DirtyFlag $tick();

#if defined(LL_PLAT_C)
    MCNAPI void $addStaticScreenVars(::Json::Value& globalVars);
#endif

    MCNAPI bool $hasAvailableSpaceForLevel(::std::shared_ptr<::Core::FileStorageArea> sptStorageArea);

    MCNAPI void $saveWorld();

    MCNAPI ::LevelSummary& $getLevelSummary();

    MCNAPI ::LevelData& $getLevelData();

    MCNAPI void $_registerControllerCallbacks();

#if defined(LL_PLAT_A)
    MCNAPI void $addStaticScreenVars(::Json::Value& globalVars);
#endif

    MCNAPI void $_displayLockedWorldPopup();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForEnableNonOwnerReferences();

    MCNAPI static void** $vftableForIWorldSettingsStorage();

    MCNAPI static void** $vftableForLevelListCacheObserver();
#endif
    // NOLINTEND
};
