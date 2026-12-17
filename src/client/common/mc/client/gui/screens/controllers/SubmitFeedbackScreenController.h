#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/screens/controllers/MainMenuScreenController.h"
#include "mc/options/FeedbackType.h"

// auto generated forward declare list
// clang-format off
class MainMenuScreenModel;
class TaskGroup;
namespace Json { class Value; }
// clang-format on

class SubmitFeedbackScreenController : public ::MainMenuScreenController {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::TaskGroup>          mAsyncTaskGroup;
    bool                                    mDirty;
    bool                                    mPendingAsyncOperation;
    bool                                    mEnableSubmitButton;
    bool                                    mShowScreen;
    bool                                    mSubmitFeedbackInProgress;
    int                                     mFeedbackTextLimit;
    ::std::string                           mResponseMsg;
    ::std::chrono::steady_clock::time_point mLastUpdate;
    uint                                    mResponseCode;
    ::std::string                           mIdentifier;
    ::std::string                           mFeedbackText;
    ::FeedbackType                          mFeedbackType;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SubmitFeedbackScreenController() /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;

    virtual void addStaticScreenVars(::Json::Value& globalVars) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI SubmitFeedbackScreenController(
        ::std::shared_ptr<::MainMenuScreenModel> model,
        ::FeedbackType                           feedbackType,
        ::std::string const&                     identifier,
        int                                      feedbackTextLimit
    );

    MCNAPI void _displayResponseStatusDialog(bool receivedSuccessResponse);

    MCNAPI void _setResponseMessage();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SubmitFeedbackScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::MainMenuScreenModel> model,
        ::FeedbackType                           feedbackType,
        ::std::string const&                     identifier,
        int                                      feedbackTextLimit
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
