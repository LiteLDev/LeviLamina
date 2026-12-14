#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/DlcUIState.h"
#include "mc/client/gui/screens/DlcUIWrapperResult.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class ContentAcquisition;
class DlcChecker;
class IContentManager;
class IDlcBatcher;
class IDlcValidation;
class IEntitlementManager;
class ILevelListCache;
class IStoreCatalogRepository;
class MainMenuScreenController;
class MainMenuScreenModel;
class TaskGroup;
class WorldTemplateManager;
struct DlcValidationState;
struct PackIdVersion;
// clang-format on

class DlcUIWrapper {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::DlcChecker>                       mDlcChecker;
    ::std::shared_ptr<bool>                               mExistenceTracker;
    ::ContentAcquisition&                                 mContentAcquisition;
    ::std::shared_ptr<::DlcValidationState>               mDlcState;
    ::std::function<void()>                               mOnCompleteCallback;
    ::DlcUIState                                          mDlcUIState;
    ::MainMenuScreenController&                           mMainMenuScreenController;
    ::MainMenuScreenModel&                                mMainMenuScreenModel;
    ::IDlcValidation&                                     mDlcValidation;
    ::IDlcBatcher&                                        mDlcBatcher;
    ::Bedrock::NotNullNonOwnerPtr<::WorldTemplateManager> mWorldTemplateManager;
    ::ILevelListCache&                                    mLevelListCache;
    ::IContentManager&                                    mContentManager;
    ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager>  mEntitlementManager;
    ::IStoreCatalogRepository&                            mStoreCatalogRepository;
    ::gsl::not_null<::std::unique_ptr<::TaskGroup>>       mTaskGroup;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI DlcUIWrapper(
        ::IDlcValidation&                                            dlcValidation,
        ::IDlcBatcher&                                               dlcBatcher,
        ::ILevelListCache&                                           levelListCache,
        ::ContentAcquisition&                                        contentAcquisition,
        ::Bedrock::NotNullNonOwnerPtr<::WorldTemplateManager> const& worldTemplateManager,
        ::IContentManager&                                           contentManager,
        ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager>         entitlementManager,
        ::IStoreCatalogRepository&                                   storeCatalogRepository,
        ::MainMenuScreenModel&                                       mainMenuScreenModel,
        ::MainMenuScreenController&                                  mainMenuScreenController
    );

    MCNAPI ~DlcUIWrapper();

    MCNAPI void _checkForCopiedPremiumWorldTemplate(::std::shared_ptr<::DlcValidationState> dlcState);

#if defined(LL_PLAT_C)
    MCNAPI bool _continueAllowed(::std::shared_ptr<::DlcValidationState> const dlcState) const;
#endif

    MCNAPI void _showDlcMissingContentKeyModal();

#if defined(LL_PLAT_A)
    MCNAPI bool isActive();
#endif

    MCNAPI ::DlcUIWrapperResult tick();

    MCNAPI void tryDownload(
        ::std::string const&    productId,
        ::std::function<void()> callback,
        bool                    showProgressScreen,
        bool                    showCloseButton,
        bool                    showDownloadPrompt
    );

    MCNAPI void tryDownload(
        ::std::vector<::std::string> const& productIds,
        ::std::function<void()>             callback,
        bool                                showProgressScreen,
        bool                                showCloseButton,
        bool                                showDownloadPrompt
    );

    MCNAPI void
    tryProcessPendingUpdatesFor(::PackIdVersion const& worldTemplateIdentity, ::std::function<void()> callback);

    MCNAPI void tryValidateDlcForRealmsUpload(
        ::std::string const&    levelId,
        ::PackIdVersion const&  worldPackId,
        ::std::function<void()> callback
    );

    MCNAPI void tryValidateDlcForWorldLoad(
        ::std::string const&    levelId,
        ::PackIdVersion const&  worldPackId,
        ::std::function<void()> callback
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DlcUIWrapper& operator=(DlcUIWrapper const&);
    DlcUIWrapper();
    DlcUIWrapper(DlcUIWrapper const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::IDlcValidation&                                            dlcValidation,
        ::IDlcBatcher&                                               dlcBatcher,
        ::ILevelListCache&                                           levelListCache,
        ::ContentAcquisition&                                        contentAcquisition,
        ::Bedrock::NotNullNonOwnerPtr<::WorldTemplateManager> const& worldTemplateManager,
        ::IContentManager&                                           contentManager,
        ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager>         entitlementManager,
        ::IStoreCatalogRepository&                                   storeCatalogRepository,
        ::MainMenuScreenModel&                                       mainMenuScreenModel,
        ::MainMenuScreenController&                                  mainMenuScreenController
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
