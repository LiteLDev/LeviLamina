#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/screens/controllers/MainMenuScreenController.h"
#include "mc/client/gui/screens/controllers/StorageManagementScreenData.h"
#include "mc/client/gui/screens/controllers/StorageManagementViews.h"
#include "mc/world/actor/player/LoadingState.h"

// auto generated forward declare list
// clang-format off
class IContentManager;
class IStorageManagementModel;
class LegacyWorldConverter;
class MainMenuScreenModel;
class StorageDependencyScreenController;
class StorageManagementScreenControllerProxy;
#if defined(LL_PLAT_C)
struct ContentItem;
#endif
struct LegacyWorldInfo;
// clang-format on

class StorageManagementScreenController : public ::MainMenuScreenController {
public:
    // StorageManagementScreenController inner types define
    enum class ConvertProgressState : int {
        Closed   = 0,
        Active   = 1,
        TryClose = 2,
    };

#if defined(LL_PLAT_C)
    using ConstContentItemPtr = ::std::shared_ptr<::ContentItem const>;

    using ContentItemPtr = ::std::shared_ptr<::ContentItem>;
#endif

    using ConvertProgressHandlerCallback = ::std::function<float()>;

    using ConvertStateCallback = ::std::function<::LoadingState()>;

public:
    // member variables
    // NOLINTBEGIN
    ::IContentManager*                                            mContentManager;
    ::ui::DirtyFlag                                               mReloadFlag;
    ::std::weak_ptr<::StorageDependencyScreenController>          mDependencyScreenController;
    ::std::unique_ptr<::StorageManagementScreenControllerProxy>   mProxy;
    bool                                                          mShowDeleteModal;
    bool                                                          mShowDeleteLocalScreenshotsModal;
    bool                                                          mIsLegacyWorldTabExpanded;
    bool                                                          mLegacySyncOnly;
    ::StorageManagementScreenController::ConvertProgressState     mProgressScreenState;
    ::LegacyWorldConverter&                                       mLegacyWorldConverter;
    ::gsl::not_null<::std::shared_ptr<::IStorageManagementModel>> mModel;
    ::StorageManagementViews                                      mViews;
    ::StorageManagementScreenData                                 mData;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~StorageManagementScreenController() /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI StorageManagementScreenController(
        ::std::shared_ptr<::MainMenuScreenModel> model,
        ::IContentManager&                       manager,
        bool                                     legacySyncOnly
    );

    MCNAPI void _convertLegacyWorld(::LegacyWorldInfo const& world);

#if defined(LL_PLAT_C)
    MCNAPI ::LegacyWorldInfo _getLegacyWorld(int worldIndex);
#endif

    MCNAPI ::std::string _getLegacyWorldsSize(uint numberElements, uint64 size);

#if defined(LL_PLAT_C)
    MCNAPI ::LegacyWorldInfo _getRetailToPreviewWorld(int worldIndex);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::StorageManagementScreenControllerProxy* getStorageManagementScreenControllerProxy();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StorageManagementScreenController& operator=(StorageManagementScreenController const&);
    StorageManagementScreenController();
    StorageManagementScreenController(StorageManagementScreenController const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void _deleteResources(::IStorageManagementModel& model, ::StorageManagementViews& views);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void*
    $constructor(::std::shared_ptr<::MainMenuScreenModel> model, ::IContentManager& manager, bool legacySyncOnly);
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
