#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/screens/controllers/MainMenuScreenController.h"

// auto generated forward declare list
// clang-format off
class IMinecraftEventing;
class IResourcePackRepository;
class LessonItem;
class LevelData;
class PlayScreenModel;
class ResourcePackManager;
class ToastManager;
class WorldFileDownloadManager;
// clang-format on

class EducationContentManagerScreenController : public ::MainMenuScreenController {
public:
    // EducationContentManagerScreenController inner types define
    enum class OptionalBehavior : uint {
        None                      = 1u << 0,
        AutoLaunchImportedItems   = 1u << 1,
        TrackTemplateInWorldSaves = 1u << 2,
        TrackUserInWorldSaves     = 1u << 3,
    };

    using OnDownloadError = ::std::function<void()>;

    using OnLaunchFailed = ::std::function<void()>;

    using OnLaunchSucceeded = ::std::function<void()>;

    using OnLevelDataConstructed = ::std::function<void(::LevelData&)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::PlayScreenModel>                        mPlayScreenModel;
    ::std::function<void()>                                     mOnDownloadError;
    bool                                                        mIsDownloadInProgress;
    ::std::shared_ptr<::WorldFileDownloadManager>               mWorldFileDownloadManager;
    ::IResourcePackRepository&                                  mResourcePackRepository;
    ::ResourcePackManager&                                      mResourcePackManager;
    ::IMinecraftEventing&                                       mEventing;
    ::ToastManager&                                             mToastManager;
    ::EducationContentManagerScreenController::OptionalBehavior mOptionalBehavior;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EducationContentManagerScreenController() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI EducationContentManagerScreenController(
        ::std::shared_ptr<::PlayScreenModel>                        model,
        ::std::function<void()>                                     onDownloadError,
        ::IResourcePackRepository&                                  rpr,
        ::ResourcePackManager&                                      rpm,
        ::IMinecraftEventing&                                       evt,
        ::ToastManager&                                             tm,
        ::EducationContentManagerScreenController::OptionalBehavior optionalBehavior
    );

    MCNAPI void cancelWorldDownload();

#if defined(LL_PLAT_A)
    MCNAPI void cancelWorldLaunch();
#endif

    MCNAPI void importWorld(::LessonItem& item);

#if defined(LL_PLAT_A)
    MCNAPI bool isDownloadInProgress() const;
#endif

    MCNAPI void launchWorld(
        ::LessonItem&                              item,
        ::std::function<void()> const&             onLaunchSucceeded,
        ::std::function<void()> const&             onLaunchFailed,
        ::std::function<void(::LevelData&)> const& onLevelDataConstructed
    );

    MCNAPI ::ui::DirtyFlag
    tick(::LessonItem& activeItem, ::std::function<void(::LevelData&)> const& onLevelDataConstructed);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EducationContentManagerScreenController& operator=(EducationContentManagerScreenController const&);
    EducationContentManagerScreenController();
    EducationContentManagerScreenController(EducationContentManagerScreenController const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::PlayScreenModel>                        model,
        ::std::function<void()>                                     onDownloadError,
        ::IResourcePackRepository&                                  rpr,
        ::ResourcePackManager&                                      rpm,
        ::IMinecraftEventing&                                       evt,
        ::ToastManager&                                             tm,
        ::EducationContentManagerScreenController::OptionalBehavior optionalBehavior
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
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForEnableNonOwnerReferences();
#endif
    // NOLINTEND
};
