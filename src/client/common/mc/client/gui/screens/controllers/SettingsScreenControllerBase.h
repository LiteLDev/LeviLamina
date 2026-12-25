#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/ViewRequest.h"
#include "mc/client/gui/screens/controllers/MainMenuScreenController.h"
#include "mc/client/gui/screens/controllers/ModalScreenButtonId.h"
#include "mc/client/gui/screens/controllers/SettingsScreenMode.h"
#include "mc/client/world/PostCreateWorldAction.h"
#include "mc/options/option_types/OptionID.h"
#include "mc/world/level/NetherWorldType.h"

// auto generated forward declare list
// clang-format off
class DlcUIWrapper;
class Experiments;
class IContentManager;
class LevelDataWrapper;
class LevelSeed64;
class MainMenuScreenModel;
namespace Json { class Value; }
namespace Realms { struct World; }
struct LevelSummary;
struct LocalWorldInfo;
struct PackManagerContentSource;
struct SpawnSettings;
// clang-format on

class SettingsScreenControllerBase : public ::MainMenuScreenController {
public:
    // SettingsScreenControllerBase inner types define
    using BooleanOptionGetter = ::std::function<bool()>;

    using BooleanOptionSetter = ::std::function<void(bool)>;

    using IntegerOptionGetter = ::std::function<int()>;

    using IntegerOptionSetter = ::std::function<void(int)>;

    using StringFinished = ::std::function<void()>;

    using StringOptionSetter = ::std::function<void(::std::string const&)>;

    using StringValidator = ::std::function<bool(::std::string const&)>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SettingsScreenControllerBase() /*override*/;

    virtual void addStaticScreenVars(::Json::Value& globalVars) /*override*/;

    virtual void _displayLockedWorldPopup();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit SettingsScreenControllerBase(::std::shared_ptr<::MainMenuScreenModel> model);
#endif

    MCNAPI void _addResourcePacks(::LocalWorldInfo const& worldInfo);

    MCNAPI bool _copyResourcePacks(
        ::PackManagerContentSource* worldContentSource,
        ::IContentManager&          contentManager,
        ::LevelSummary              levelSummary,
        ::std::function<void()>     progressCallback
    );

    MCNAPI ::ui::ViewRequest _createWorld(
        ::Experiments*                                 experiments,
        ::SettingsScreenMode                           settingsMode,
        ::LevelSeed64                                  levelSeed,
        ::LevelSummary                                 levelSummary,
        ::LevelDataWrapper&                            levelData,
        ::SpawnSettings                                spawnSettings,
        ::NetherWorldType                              netherType,
        ::PackManagerContentSource*                    worldContentSource,
        ::IContentManager&                             contentManager,
        ::PostCreateWorldAction                        postCreateWorldAction,
        ::DlcUIWrapper*                                dlcUIWrapper,
        ::Realms::World&                               realmWorld,
        ::std::function<void(::std::function<void()>)> postUploadWorldToRealm
    );

#if defined(LL_PLAT_A)
    MCNAPI void _initLevelData(::LevelDataWrapper& levelData, bool platformMultiplayerRestrictions);
#endif

    MCNAPI void _initNewWorldLevelData(::LevelDataWrapper& levelData);

    MCNAPI ::ui::ViewRequest _playWorld(
        ::SettingsScreenMode        settingsMode,
        ::LevelSummary const&       levelSummary,
        ::LevelDataWrapper&         levelData,
        ::PackManagerContentSource* worldContentSource,
        ::IContentManager&          contentManager,
        ::DlcUIWrapper*             dlcUIWrapper
    );

    MCNAPI void _removeResourcePacks();

#if defined(LL_PLAT_A)
    MCNAPI ::ui::ViewRequest _showLowDiskSpaceWarning();
#endif

    MCNAPI void confirmationNoAchievementsDialog(::std::function<void(::ModalScreenButtonId)> callback);

    MCNAPI void setUpCallbacksForBooleanOption(
        ::std::string const&        toggleName,
        ::std::string const&        valueBindingName,
        ::std::string const&        enabledBindingName,
        ::std::function<bool()>     isEnabled,
        ::std::function<bool()>     getValue,
        ::std::function<void(bool)> setValue
    );

    MCNAPI void setUpCallbacksForBooleanOption(::OptionID optionID, ::std::string const& toggleName);

#if defined(LL_PLAT_A)
    MCNAPI void setUpCallbacksForBooleanOption(
        ::OptionID           optionID,
        ::std::string const& toggleName,
        ::std::string const& valueBindingName,
        ::std::string const& enabledBindingName
    );
#endif

    MCNAPI void setupCallbacksForStringOption(
        ::std::string const&                        textboxName,
        ::std::string const&                        valueBindingName,
        ::std::string const&                        enabledBindingName,
        ::std::function<bool()>                     isEnabled,
        ::std::function<::std::string()>            getValue,
        ::std::function<void(::std::string const&)> setValue,
        ::std::function<bool(::std::string const&)> changedValidator,
        ::std::function<bool(::std::string const&)> finishedValidator,
        ::std::function<void()>                     onFinished
    );

    MCNAPI void setupCallbacksForStringOption(
        ::OptionID                                  optionID,
        ::std::string const&                        textboxName,
        ::std::function<bool(::std::string const&)> changedValidator,
        ::std::function<bool(::std::string const&)> finishedValidator
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit SettingsScreenControllerBase(::std::shared_ptr<::MainMenuScreenModel> model);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SettingsScreenControllerBase();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::shared_ptr<::MainMenuScreenModel> model);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $addStaticScreenVars(::Json::Value& globalVars);

    MCNAPI void $_displayLockedWorldPopup();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftableForEnableNonOwnerReferences();

#if defined(LL_PLAT_C)
    MCNAPI static void** $vftableForScreenController();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
