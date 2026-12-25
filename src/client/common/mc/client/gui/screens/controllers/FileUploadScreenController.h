#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/screens/controllers/MainMenuScreenController.h"
#include "mc/deps/core/file/FileUploadType.h"
#include "mc/util/UploadState.h"

// auto generated forward declare list
// clang-format off
class FileUploadManager;
class MainMenuScreenModel;
namespace Realms { struct World; }
// clang-format on

class FileUploadScreenController : public ::MainMenuScreenController {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                         mRealmID;
    int                                                   mSlotIndex;
    ::std::string                                         mFileID;
    bool                                                  mNeedArchiving;
    float                                                 mUploadProgress;
    bool                                                  mContinueOnWifi;
    ::std::string const                                   mCorrelationId;
    bool                                                  mWifiWarningDisplaying;
    bool                                                  mUploadStarted;
    ::UploadState                                         mUploadState;
    bool                                                  mPostUploadRefreshCompleted;
    ::Core::FileUploadType                                mFileUploadType;
    ::std::function<void(::UploadState, ::Realms::World)> mCallback;
    ::std::shared_ptr<::FileUploadManager>                mFileUploadManager;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~FileUploadScreenController() /*override*/;

    virtual void onOpen() /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;

    virtual ::std::string getAdditionalScreenInfo() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI FileUploadScreenController(
        ::std::shared_ptr<::MainMenuScreenModel>              model,
        ::std::string const&                                  realmID,
        ::std::string const&                                  fileID,
        int                                                   slotIndex,
        bool                                                  needArchiving,
        ::Core::FileUploadType                                fileUploadType,
        ::std::function<void(::UploadState, ::Realms::World)> callback
    );

    MCNAPI void _displayPostUploadErrorPopup();

    MCNAPI void _startUpload();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FileUploadScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::MainMenuScreenModel>              model,
        ::std::string const&                                  realmID,
        ::std::string const&                                  fileID,
        int                                                   slotIndex,
        bool                                                  needArchiving,
        ::Core::FileUploadType                                fileUploadType,
        ::std::function<void(::UploadState, ::Realms::World)> callback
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

    MCNAPI ::ui::DirtyFlag $tick();

    MCNAPI ::std::string $getAdditionalScreenInfo() const;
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
