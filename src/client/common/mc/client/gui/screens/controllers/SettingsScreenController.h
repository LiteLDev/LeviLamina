#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/SceneType.h"
#include "mc/client/gui/SettingsTabIndex.h"
#include "mc/client/gui/screens/controllers/SettingsScreenControllerBase.h"
#include "mc/client/gui/screens/controllers/SettingsScreenMode.h"
#include "mc/deps/core/platform/BuildPlatform.h"
#include "mc/world/level/storage/LevelSummary.h"

// auto generated forward declare list
// clang-format off
class GeneralSettingsScreenController;
class MainMenuScreenModel;
class RealmsInviteLinkSettingsScreenController;
class RealmsSettingsScreenController;
class SocialSettingsScreenController;
class WorldSettingsScreenController;
namespace Json { class Value; }
namespace Realms { struct InviteLink; }
namespace Realms { struct World; }
struct SettingsScreenCapabilities;
// clang-format on

class SettingsScreenController : public ::SettingsScreenControllerBase {
public:
    // SettingsScreenController inner types declare
    // clang-format off
    struct SettingsScreenTabInfo;
    // clang-format on

    // SettingsScreenController inner types define
    struct SettingsScreenTabInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string const mTabName;
        int const           mTabVersion;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI ~SettingsScreenTabInfo();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        SettingsScreenTabInfo(::std::string, int);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        SettingsScreenTabInfo();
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
    ::SettingsTabIndex                                            mCurrentTab;
    bool                                                          mInitialTabSelected;
    ::SettingsTabIndex                                            mInitialTab;
    ::std::string                                                 mCurrentTabTitle;
    ::std::string                                                 mInitialPack;
    ::SettingsScreenMode                                          mSettingsMode;
    bool                                                          mShowRealmsSettings;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(608, 720)>              mWorld;
    bool                                                          mNavigateToMenuOnExit;
    bool                                                          mIsGlobalSettingsScreen;
    bool                                                          mReloadTexturePacksOnExit;
    bool const                                                    mMaintainOldFocusOnOpen;
    ::std::string                                                 mTTSSettingsScreenName;
    bool                                                          mShowInviteLinkSettings;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(120, 152)>              mInviteLink;
    bool                                                          mFullscreen;
    bool                                                          mLegacySyncOnly;
    ::ll::UntypedStorage<8, 16>                                   mOptionsSaveDeferral;
    ::std::string                                                 mCurrentFocus;
    ::LevelSummary                                                mProvidedLevelSummary;
    ::std::shared_ptr<::RealmsSettingsScreenController>           mRealmsSettingsScreenController;
    ::std::shared_ptr<::RealmsInviteLinkSettingsScreenController> mRealmsInviteLinkSettingsScreenController;
    ::std::shared_ptr<::GeneralSettingsScreenController>          mGeneralSettingsScreenController;
    ::std::shared_ptr<::WorldSettingsScreenController>            mWorldSettingsScreenController;
    ::std::shared_ptr<::SocialSettingsScreenController>           mSocialSettingsScreenController;
    ::std::function<void()>                                       mOnOpenCallback;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SettingsScreenController() /*override*/;

    virtual void onOpen() /*override*/;

    virtual void addStaticScreenVars(::Json::Value& globalVars) /*override*/;

    virtual ::std::string getAdditionalScreenInfo() const /*override*/;

    virtual void addEventProperties(::std::unordered_map<::std::string, ::std::string>& eventProperties) const
        /*override*/;

    virtual int getScreenVersion() const /*override*/;

    virtual ::ui::SceneType getSceneType() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI SettingsScreenController(
        ::std::shared_ptr<::MainMenuScreenModel> model,
        bool                                     createWorld,
        ::SettingsTabIndex                       tabIndex,
        bool                                     maintainOldFocus
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI SettingsScreenController(
        ::std::shared_ptr<::MainMenuScreenModel> model,
        bool                                     createWorld,
        ::SettingsTabIndex                       tabIndex,
        bool const                               maintainOldFocus
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI SettingsScreenController(
        ::std::shared_ptr<::MainMenuScreenModel> model,
        ::LevelSummary const&                    levelSummary,
        bool                                     createFromTemplate,
        ::std::string                            packId,
        ::std::function<void()>                  onOpenCallback,
        ::SettingsTabIndex                       tabIndex,
        bool                                     maintainOldFocus
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI SettingsScreenController(
        ::std::shared_ptr<::MainMenuScreenModel> model,
        ::LevelSummary const&                    levelSummary,
        bool                                     createFromTemplate,
        ::std::string const                      packId,
        ::std::function<void()>                  onOpenCallback,
        ::SettingsTabIndex                       tabIndex,
        bool const                               maintainOldFocus
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI SettingsScreenController(
        ::std::shared_ptr<::MainMenuScreenModel> model,
        ::LevelSummary const&                    levelSummary,
        ::SettingsTabIndex                       tabIndex,
        bool                                     navToMenuOnExit,
        bool                                     maintainOldFocus,
        ::std::string const&                     initialPackId,
        bool                                     fullscreen,
        bool                                     legacySyncOnly
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI SettingsScreenController(
        ::std::shared_ptr<::MainMenuScreenModel> model,
        ::LevelSummary const&                    levelSummary,
        ::SettingsTabIndex                       tabIndex,
        bool                                     navToMenuOnExit,
        bool const                               maintainOldFocus,
        ::std::string const&                     initialPackId,
        bool                                     fullscreen,
        bool                                     legacySyncOnly
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI SettingsScreenController(
        ::std::shared_ptr<::MainMenuScreenModel> model,
        ::Realms::World const&                   world,
        ::SettingsTabIndex                       tabIndex,
        bool                                     maintainOldFocus,
        ::std::string                            packId
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI SettingsScreenController(
        ::std::shared_ptr<::MainMenuScreenModel> model,
        ::Realms::World const&                   world,
        ::SettingsTabIndex                       tabIndex,
        bool const                               maintainOldFocus,
        ::std::string const                      packId
    );
#endif

    MCNAPI SettingsScreenController(
        ::std::shared_ptr<::MainMenuScreenModel> model,
        ::Realms::World const&                   world,
        ::Realms::InviteLink const&              link,
        ::SettingsTabIndex                       tabIndex,
        bool                                     maintainOldFocus
    );

    MCNAPI void _init();

    MCNAPI void _registerSubControllers();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SettingsScreenController();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void addStaticScreenVars(
        ::Json::Value&                      globalVars,
        bool                                isWorldCreate,
        bool                                isWorldEdit,
        bool                                isTemplateCreate,
        bool                                isRealmsEdit,
        bool                                isMultiplayerHost,
        bool                                isMultiplayerClient,
        bool                                isNonConfigRealmsEnv,
        bool                                supportsGamepad,
        bool                                supportsKeyboardMouse,
        bool                                supportsTouch,
        bool                                supportsFliteTTS,
        bool                                platformTTSExists,
        bool                                isEditorModeEnabled,
        bool                                isTrial,
        bool                                isPartySystemAvailable,
        ::SettingsScreenCapabilities const& capabilities,
        ::BuildPlatform const&              buildPlatform
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::unordered_map<int, ::SettingsScreenController::SettingsScreenTabInfo> const& mScreenInfo();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::std::shared_ptr<::MainMenuScreenModel> model,
        bool                                     createWorld,
        ::SettingsTabIndex                       tabIndex,
        bool                                     maintainOldFocus
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::shared_ptr<::MainMenuScreenModel> model,
        bool                                     createWorld,
        ::SettingsTabIndex                       tabIndex,
        bool const                               maintainOldFocus
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::std::shared_ptr<::MainMenuScreenModel> model,
        ::LevelSummary const&                    levelSummary,
        bool                                     createFromTemplate,
        ::std::string                            packId,
        ::std::function<void()>                  onOpenCallback,
        ::SettingsTabIndex                       tabIndex,
        bool                                     maintainOldFocus
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::shared_ptr<::MainMenuScreenModel> model,
        ::LevelSummary const&                    levelSummary,
        bool                                     createFromTemplate,
        ::std::string const                      packId,
        ::std::function<void()>                  onOpenCallback,
        ::SettingsTabIndex                       tabIndex,
        bool const                               maintainOldFocus
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::std::shared_ptr<::MainMenuScreenModel> model,
        ::LevelSummary const&                    levelSummary,
        ::SettingsTabIndex                       tabIndex,
        bool                                     navToMenuOnExit,
        bool                                     maintainOldFocus,
        ::std::string const&                     initialPackId,
        bool                                     fullscreen,
        bool                                     legacySyncOnly
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::shared_ptr<::MainMenuScreenModel> model,
        ::LevelSummary const&                    levelSummary,
        ::SettingsTabIndex                       tabIndex,
        bool                                     navToMenuOnExit,
        bool const                               maintainOldFocus,
        ::std::string const&                     initialPackId,
        bool                                     fullscreen,
        bool                                     legacySyncOnly
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::std::shared_ptr<::MainMenuScreenModel> model,
        ::Realms::World const&                   world,
        ::SettingsTabIndex                       tabIndex,
        bool                                     maintainOldFocus,
        ::std::string                            packId
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::shared_ptr<::MainMenuScreenModel> model,
        ::Realms::World const&                   world,
        ::SettingsTabIndex                       tabIndex,
        bool const                               maintainOldFocus,
        ::std::string const                      packId
    );
#endif

    MCNAPI void* $constructor(
        ::std::shared_ptr<::MainMenuScreenModel> model,
        ::Realms::World const&                   world,
        ::Realms::InviteLink const&              link,
        ::SettingsTabIndex                       tabIndex,
        bool                                     maintainOldFocus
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
    MCNAPI void $onOpen();

    MCNAPI void $addStaticScreenVars(::Json::Value& globalVars);

    MCNAPI ::std::string $getAdditionalScreenInfo() const;

    MCNAPI void $addEventProperties(::std::unordered_map<::std::string, ::std::string>& eventProperties) const;

    MCNAPI int $getScreenVersion() const;

    MCNAPI ::ui::SceneType $getSceneType() const;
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
