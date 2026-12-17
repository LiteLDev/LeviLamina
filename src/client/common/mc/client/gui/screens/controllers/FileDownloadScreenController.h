#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/screens/controllers/MainMenuScreenController.h"
#include "mc/util/DownloadState.h"

// auto generated forward declare list
// clang-format off
class MainMenuScreenModel;
// clang-format on

class FileDownloadScreenController : public ::MainMenuScreenController {
public:
    // FileDownloadScreenController inner types declare
    // clang-format off
    struct RealmData;
    // clang-format on

    // FileDownloadScreenController inner types define
    struct RealmData {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string realmID;
        ::std::string realmName;
        ::std::string realmVersion;
        ::std::string realmVersionName;
        ::std::string currentUserXuid;
        int           slotIndex;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~RealmData();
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

public:
    // member variables
    // NOLINTBEGIN
    ::FileDownloadScreenController::RealmData mRealmData;
    float                                     mDownloadProgress;
    bool                                      mContinueOnWifi;
    ::std::string const                       mCorrelationId;
    bool                                      mWifiWarningDisplaying;
    bool                                      mDownloadStarted;
    bool                                      mIsWaitingForCancel;
    ::DownloadState                           mDownloadState;
    ::std::function<void(bool)>               mCallback;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~FileDownloadScreenController() /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;

    virtual ::std::string getAdditionalScreenInfo() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI FileDownloadScreenController(
        ::std::shared_ptr<::MainMenuScreenModel> model,
        ::std::string const&                     realmID,
        int                                      slotIndex,
        ::std::string const&                     realmName,
        ::std::string const&                     realmVersion,
        ::std::string const&                     realmVersionName,
        ::std::function<void(bool)>              callback
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI FileDownloadScreenController(
        ::std::shared_ptr<::MainMenuScreenModel> model,
        ::std::string const&                     realmID,
        int const                                slotIndex,
        ::std::string const&                     realmName,
        ::std::string const&                     realmVersion,
        ::std::string const&                     realmVersionName,
        ::std::function<void(bool)>              callback
    );
#endif

    MCNAPI void _startDownload();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FileDownloadScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::std::shared_ptr<::MainMenuScreenModel> model,
        ::std::string const&                     realmID,
        int                                      slotIndex,
        ::std::string const&                     realmName,
        ::std::string const&                     realmVersion,
        ::std::string const&                     realmVersionName,
        ::std::function<void(bool)>              callback
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::shared_ptr<::MainMenuScreenModel> model,
        ::std::string const&                     realmID,
        int const                                slotIndex,
        ::std::string const&                     realmName,
        ::std::string const&                     realmVersion,
        ::std::string const&                     realmVersionName,
        ::std::function<void(bool)>              callback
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
