#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/screens/controllers/DlcProgressState.h"
#include "mc/client/gui/screens/controllers/MainMenuScreenController.h"

// auto generated forward declare list
// clang-format off
class DlcId;
class IDlcBatchModel;
class MainMenuScreenModel;
namespace Json { class Value; }
// clang-format on

class DlcProgressScreenController : public ::MainMenuScreenController {
public:
    // member variables
    // NOLINTBEGIN
    ::IDlcBatchModel&                 mDlcBatch;
    uint                              mLastActiveImportIndex;
    ::std::function<void(bool, bool)> mOnCompleteCallback;
    bool                              mLeaveScreen;
    bool                              mShowCloseButton;
    bool                              mProcessingUpdates;
    bool                              mDisableExitWhileInProgress;
    int64                             mLastAudioProgressNotificationUpdate;
    int64 const                       mProgressMessageInterval;
    ::DlcProgressState                mProgressState;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DlcProgressScreenController() /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;

    virtual void addStaticScreenVars(::Json::Value& globalVars) /*override*/;

    virtual bool canExit() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI DlcProgressScreenController(
        ::std::shared_ptr<::MainMenuScreenModel> model,
        ::std::vector<::DlcId> const&            dlcIds,
        ::std::function<void(bool, bool)>        callback,
        bool                                     showCloseButton,
        bool                                     processingUpdates,
        bool                                     disableExitWhileInProgress
    );

#if defined(LL_PLAT_C)
    MCNAPI ::std::string const _getImportProgress() const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DlcProgressScreenController& operator=(DlcProgressScreenController const&);
    DlcProgressScreenController();
    DlcProgressScreenController(DlcProgressScreenController const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::MainMenuScreenModel> model,
        ::std::vector<::DlcId> const&            dlcIds,
        ::std::function<void(bool, bool)>        callback,
        bool                                     showCloseButton,
        bool                                     processingUpdates,
        bool                                     disableExitWhileInProgress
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
    MCNAPI ::ui::DirtyFlag $tick();

    MCNAPI void $addStaticScreenVars(::Json::Value& globalVars);

    MCNAPI bool $canExit();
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
