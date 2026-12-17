#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/client/gui/oreui/binding/FacetTaskState.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/CreateOnRealmsError.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/CreateWorldError.h"
#include "mc/client/gui/screens/ProgressScreenNavigation.h"
#include "mc/deps/core/threading/TaskGroup.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/world/level/LevelListCacheObserver.h"

// auto generated forward declare list
// clang-format off
class ContentAcquisition;
class ILevelListCache;
class WorldSettingsRules;
namespace OreUI { class IResourceAllowList; }
namespace OreUI { class Router; }
namespace OreUI { class WorldSettingsProvider_DEPRECATED; }
namespace OreUI { struct LevelDataBindings; }
struct LevelSummary;
// clang-format on

namespace OreUI {

class CreateNewWorldFacet_DEPRECATED : public ::OreUI::FacetBase_DEPRECATED<::OreUI::CreateNewWorldFacet_DEPRECATED>,
                                       public ::LevelListCacheObserver {
public:
    // CreateNewWorldFacet_DEPRECATED inner types define
    enum class FacetStatus : uchar {
        CheckCanStartLocalServer  = 0,
        CheckDlcError             = 1,
        CheckingDlc               = 2,
        WaitForDlcImport          = 3,
        CopyingResourcePacks      = 4,
        Idle                      = 5,
        InputError                = 6,
        JoinRealm                 = 7,
        LoadingWorldTemplate      = 8,
        SelectRealmsSlot          = 9,
        StartCopyingResourcePacks = 10,
        StartCreatingWorld        = 11,
        StartLocalServer          = 12,
        UploadToRealm             = 13,
        WaitForServerStart        = 14,
        WorldCreationComplete     = 15,
        WorldCreationFailed       = 16,
        EnsureSignIn              = 17,
    };

public:
    // member variables
    // NOLINTBEGIN
    bool                                                         mIsDirty;
    ::OreUI::CreateNewWorldFacet_DEPRECATED::FacetStatus         mStatus;
    ::LevelSummary&                                              mLevelSummary;
    ::WorldSettingsRules&                                        mWorldSettingsRules;
    ::ILevelListCache&                                           mLevelListCache;
    ::std::optional<::OreUI::CreateWorldError>                   mCreateWorldError;
    ::std::optional<::OreUI::CreateOnRealmsError>                mCreateOnRealmsError;
    ::TaskGroup                                                  mTaskGroup;
    ::std::string                                                mCheckDlcError;
    ::std::string                                                mInputError;
    bool                                                         mShowedAchievementWarning;
    ::OreUI::Router&                                             mUiRouter;
    ::std::shared_ptr<::OreUI::WorldSettingsProvider_DEPRECATED> mWorldSettingsProvider;
    ::ui::ProgressScreenNavigation                               mProgressScreenNavigation;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(608, 720)>             mRealmWorld;
    ::ll::UntypedStorage<4, 12>                                  mApplyTemplateTask;
    bool                                                         mCreatingOnRealms;
    bool                                                         mInWorldCreation;
    ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList>   mResourceAllowList;
    ::std::string                                                mWorldPreviewImageOverride;
    ::ll::UntypedStorage<8, 8>                                   mCreatedPreviewRealmId;
    ::std::shared_ptr<bool>                                      mIsAlive;
    ::Bedrock::NotNullNonOwnerPtr<::ContentAcquisition>          mContentAcquisition;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CreateNewWorldFacet_DEPRECATED() /*override*/;

    virtual bool update() /*override*/;

    virtual void onStorageChanged() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI CreateNewWorldFacet_DEPRECATED(
        ::OreUI::Router&                                             uiRouter,
        ::std::shared_ptr<::OreUI::WorldSettingsProvider_DEPRECATED> worldSettingsProvider,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList>   resourceAllowList,
        ::ILevelListCache&                                           levelListCache,
        ::Bedrock::NotNullNonOwnerPtr<::ContentAcquisition>          contentAcquisition,
        ::ui::ProgressScreenNavigation                               progressScreenNavigation
    );

    MCNAPI void applyTemplate(::std::string const& worldTemplateId);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void clearErrors();

    MCNAPI bool consumeResetFlag() const;

    MCNAPI void createOnRealms();

    MCNAPI void createWorld();

    MCNAPI void createWorldOnPreviewRealm(::std::string realmId);

    MCNAPI ::OreUI::FacetTaskState getApplyTemplateTaskState();

    MCNAPI ::std::optional<::OreUI::CreateOnRealmsError> const& getCreateOnRealmsError() const;

    MCNAPI ::std::optional<::OreUI::CreateWorldError> const& getCreateWorldError() const;

    LL_PLATVAL_SC(MCNAPI, MCAPI)::OreUI::LevelDataBindings& getLevelDataBindings() const;

    MCNAPI ::std::string const& getWorldPreviewImagePath() const;

    MCNAPI bool hasConfirmedPlatformLockedContent() const;

    MCNAPI bool hasUserChangedSettings() const;

    MCNAPI bool isCreatingWorld() const;

    LL_PLATVAL_SC(MCNAPI, MCAPI) bool isEditorWorld() const;

    MCNAPI bool isRandomSeedAllowed() const;

    MCNAPI void selectRealmToCreateOn(::std::string const& realmId);

    MCNAPI void setConfirmedPlatformLockedContent(bool value);

    MCNAPI void setWorldPreviewImagePath(::std::string const& worldPreviewImagePath);

    MCNAPI void unlockTemplateSettings();

    MCNAPI void updateWorldPreviewImagePath();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CreateNewWorldFacet_DEPRECATED& operator=(CreateNewWorldFacet_DEPRECATED const&);
    CreateNewWorldFacet_DEPRECATED();
    CreateNewWorldFacet_DEPRECATED(CreateNewWorldFacet_DEPRECATED const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[23]> NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::OreUI::Router&                                             uiRouter,
        ::std::shared_ptr<::OreUI::WorldSettingsProvider_DEPRECATED> worldSettingsProvider,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList>   resourceAllowList,
        ::ILevelListCache&                                           levelListCache,
        ::Bedrock::NotNullNonOwnerPtr<::ContentAcquisition>          contentAcquisition,
        ::ui::ProgressScreenNavigation                               progressScreenNavigation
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
    LL_PLATVAL_SC(MCNAPI, MCAPI) bool $update();

    MCNAPI void $onStorageChanged();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForLevelListCacheObserver();
#endif
    // NOLINTEND
};

} // namespace OreUI
