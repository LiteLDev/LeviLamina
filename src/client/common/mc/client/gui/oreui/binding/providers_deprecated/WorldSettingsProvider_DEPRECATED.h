#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/facets/vanilla/data/LevelDataBindings.h"
#include "mc/client/gui/screens/rules/WorldSettingsRules.h"
#include "mc/client/world/WorldCreationHelper.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/world/level/storage/LevelDataWrapper.h"
#include "mc/world/level/storage/LevelSummary.h"

// auto generated forward declare list
// clang-format off
class IContentKeyProvider;
class ILevelListCache;
class IMinecraftGame;
class MainMenuScreenController;
class MainMenuScreenModel;
class OreUIResourcePackFacet;
class TrialManager;
class WorldTemplateLoader;
class WorldTemplateManager;
namespace OreUI { class Router; }
namespace Social { class IUserManager; }
struct ContentViews;
// clang-format on

namespace OreUI {

class WorldSettingsProvider_DEPRECATED {
public:
    // WorldSettingsProvider_DEPRECATED inner types define
    enum class StartLoadingTemplateResult : int {
        Ok              = 0,
        MissingTemplate = 1,
    };

    enum class TemplateLoadingState : int {
        InProgress = 0,
        Done       = 1,
        Error      = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::LevelDataWrapper                                         mLevelDataWrapper;
    ::LevelDataWrapper                                         mDefaultLevelDataWrapper;
    ::TrialManager const&                                      mTrialManager;
    ::WorldCreationHelper                                      mWorldCreator;
    ::OreUI::LevelDataBindings                                 mLevelDataBindings;
    ::OreUI::LevelDataBindings                                 mDefaultLevelDataBindings;
    ::LevelSummary                                             mLevelSummary;
    ::WorldSettingsRules                                       mWorldSettingsRules;
    ::std::string                                              mWorldPreviewImagePath;
    bool                                                       mIsWorldCreated;
    ::std::shared_ptr<::MainMenuScreenController>              mMainMenuScreenController;
    ::std::shared_ptr<::MainMenuScreenModel>                   mMainMenuScreenModel;
    ::std::shared_ptr<::OreUIResourcePackFacet>                mResourcePackFacet;
    ::std::unique_ptr<::WorldTemplateLoader>                   mWorldTemplateLoader;
    ::ILevelListCache&                                         mLevelListCache;
    ::Bedrock::NotNullNonOwnerPtr<::IContentKeyProvider const> mKeyProvider;
    ::Social::IUserManager&                                    mUserManager;
    ::Bedrock::NotNullNonOwnerPtr<::WorldTemplateManager>      mWorldTemplateManager;
    int                                                        mAmountOfScenesOnStack;
    bool                                                       mHasBeenReset;
    bool                                                       mIsDirty;
    bool                                                       mNextFrameDirty;
    bool                                                       mReloadInitialTemplate;
    bool                                                       mTemplateLoadingComplete;
    bool                                                       mInitializeResourcePacks;
    bool                                                       mRestoreSelectedResourcePacks;
    bool                                                       isRealmsSubscriptionActive;
    bool                                                       mNeedToReloadTemplateAndResourcePacksWhenGoingBackToCNW;
    bool                                                       mHasUserChangedPacks;
    bool                                                       mSnapshotIsPacksEnabled;
    ::std::shared_ptr<::ContentViews>                          mSnapshotTexturePackViews;
    ::std::shared_ptr<::ContentViews>                          mSnapshotBehaviourPackViews;
    ::std::vector<uint64>                                      mSnapshotTexturePacksIDs;
    ::std::vector<uint64>                                      mSnapshotBehaviourPacksIDs;
    ::Bedrock::PubSub::Subscription                            mOnRouteChangedSubscription;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool arePacksDifferentFromSnapshotPacks() const;

#if defined(LL_PLAT_A)
    MCNAPI bool consumeDirtyFlag();

    MCNAPI bool consumeInitializeResourcePacksFlag();

    MCNAPI bool consumeReloadInitialTemplate();

    MCNAPI bool consumeResetFlag();

    MCNAPI bool consumeRestoreSelectedResourcePacksFlag();

    MCNAPI bool getHasNonAddonBehaviourPack() const;

    MCNAPI ::std::string getInitialLoadTemplateID();

    MCNAPI ::OreUI::LevelDataBindings& getLevelDataBindings();

    MCNAPI ::LevelSummary& getLevelSummary();

    MCNAPI ::std::shared_ptr<::MainMenuScreenController> getMainMenuScreenController() const;

    MCNAPI ::std::shared_ptr<::MainMenuScreenModel> getMainMenuScreenModel() const;

    MCNAPI bool getTemplateLoadingCompletedFlag() const;

    MCNAPI ::WorldCreationHelper& getWorldCreationHelper();

    MCNAPI ::std::string const& getWorldPreviewImagePath() const;

    MCNAPI ::WorldSettingsRules& getWorldSettingsRules();

    MCNAPI bool isFromWorldTemplate() const;
#endif

    MCNAPI void reset();

    MCNAPI void saveResourcePacksSnapshot();

#if defined(LL_PLAT_A)
    MCNAPI void saveSettingsSnapshot();
#endif

    MCNAPI void setContentViews(
        ::std::shared_ptr<::ContentViews> texturePackViews,
        ::std::shared_ptr<::ContentViews> behaviorPackViews
    );

#if defined(LL_PLAT_A)
    MCNAPI void setEditorWorldCreationFlag(bool brandNewWorld);

    MCNAPI void setHasNonAddonBehaviourPack(bool value);

    MCNAPI void setWorldCreated(bool worldCreated);

    MCNAPI void setWorldPreviewImagePath(::std::string const& worldPreviewImagePath);
#endif

    MCNAPI ::OreUI::WorldSettingsProvider_DEPRECATED::StartLoadingTemplateResult
    startLoadingTemplate(::std::string const& worldTemplateId);

    MCNAPI ::OreUI::WorldSettingsProvider_DEPRECATED::TemplateLoadingState tickTemplateLoader();

#if defined(LL_PLAT_A)
    MCNAPI void toggleTemplateLoadingComplete();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WorldSettingsProvider_DEPRECATED(
        ::IMinecraftGame&,
        ::ILevelListCache&,
        ::Bedrock::NotNullNonOwnerPtr<::IContentKeyProvider const> const&,
        ::Social::IUserManager&,
        ::Bedrock::NotNullNonOwnerPtr<::WorldTemplateManager> const&,
        ::std::shared_ptr<::MainMenuScreenModel>,
        ::TrialManager const&,
        ::OreUI::Router&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorldSettingsProvider_DEPRECATED& operator=(WorldSettingsProvider_DEPRECATED const&);
    WorldSettingsProvider_DEPRECATED();
    // NOLINTEND
};

} // namespace OreUI
