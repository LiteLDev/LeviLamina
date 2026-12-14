#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/CraftingType.h"
#include "mc/client/gui/SettingsTabIndex.h"
#include "mc/client/gui/screens/models/PlayScreenDefaultTab.h"

// auto generated forward declare list
// clang-format off
class AbstractScene;
class MainMenuScreenModel;
struct LevelSummary;
struct StoreDataDrivenScreenParams;
// clang-format on

struct SceneFactoryProxyCallbacks {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<::std::shared_ptr<::AbstractScene>()>                       mCreateAddEditExternalServerScreen;
    ::std::function<::std::shared_ptr<::AbstractScene>(::LevelSummary const&)>  mCreateEditWorldScreen;
    ::std::function<::std::shared_ptr<::AbstractScene>()>                       mCreateHowToPlayScreen;
    ::std::function<::std::shared_ptr<::AbstractScene>(::CraftingType)>         mCreateInventoryScreen;
    ::std::function<::std::shared_ptr<::AbstractScene>()>                       mCreateNewRealmScreen;
    ::std::function<::std::shared_ptr<::AbstractScene>()>                       mCreateNXSignInScreen;
    ::std::function<::std::shared_ptr<::AbstractScene>(::SettingsTabIndex)>     mCreateOptionsScreen;
    ::std::function<::std::shared_ptr<::AbstractScene>(::PlayScreenDefaultTab)> mCreatePlayScreen;
    ::std::function<::std::shared_ptr<::AbstractScene>(bool)>                   mCreateStartMenuScreen;
    ::std::function<::std::shared_ptr<::AbstractScene>(::StoreDataDrivenScreenParams const&)> mCreateStoreHomeScreen;
    ::std::function<::std::shared_ptr<::AbstractScene>()>                                     mCreatePauseScreen;
    ::std::function<::std::shared_ptr<::AbstractScene>()>                           mCreateWorldTemplateScreen;
    ::std::function<::std::shared_ptr<::AbstractScene>()>                           mCreateWorldUpsellScreen;
    ::std::function<::std::shared_ptr<::AbstractScene>()>                           mCreateChatScreen;
    ::std::function<::std::shared_ptr<::AbstractScene>()>                           mCreatePortfolioScreen;
    ::std::function<::std::shared_ptr<::AbstractScene>()>                           mCreateDeathScreen;
    ::std::function<::std::shared_ptr<::AbstractScene>()>                           mCreateCreditsScreen;
    ::std::function<::std::shared_ptr<::AbstractScene>()>                           mCreateGlobalPauseScreen;
    ::std::function<::std::shared_ptr<::MainMenuScreenModel>()>                     mCreateMainMenuScreenModel;
    ::std::function<::std::shared_ptr<::AbstractScene>(uint, ::std::string const&)> mCreateServerForm;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~SceneFactoryProxyCallbacks();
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
