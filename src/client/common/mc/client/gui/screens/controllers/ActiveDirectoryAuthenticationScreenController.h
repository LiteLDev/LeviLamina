#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/certificates/identity/ActiveDirectoryPopup.h"
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/SceneType.h"
#include "mc/client/gui/screens/controllers/AuthLoadingMessages.h"
#include "mc/client/gui/screens/controllers/AuthenticationUIState.h"
#include "mc/client/gui/screens/controllers/EduPurchaseUXState.h"
#include "mc/client/gui/screens/controllers/MinecraftScreenController.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class ADPopupButtonAction;
class ActiveDirectoryAuthenticationInterface;
class ClickSourceContext;
class MinecraftScreenModel;
namespace Json { class Value; }
namespace Progress { class ProgressTips; }
// clang-format on

class ActiveDirectoryAuthenticationScreenController : public ::MinecraftScreenController {
public:
    // member variables
    // NOLINTBEGIN
    bool                                                        mAuthenticationPendingPresentationHandled;
    ::std::optional<::ActiveDirectoryPopup>                     mPopup;
    ::std::string                                               mAuthMessage;
    ::AuthLoadingMessages                                       mLoadingMessages;
    ::AuthenticationUIState                                     mUIState;
    ::EduPurchaseUXState                                        mPurchaseState;
    bool                                                        mCurrentlyAgree;
    ::std::string                                               mOfferPrice;
    ::std::unique_ptr<::ActiveDirectoryAuthenticationInterface> mAuthentication;
    ::std::unique_ptr<::ClickSourceContext>                     mClickSource;
    double                                                      mPackLoadStart;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ActiveDirectoryAuthenticationScreenController() /*override*/;

    virtual void addStaticScreenVars(::Json::Value& globalVars) /*override*/;

    virtual void onTerminate() /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;

    virtual ::ui::SceneType getSceneType() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ActiveDirectoryAuthenticationScreenController(
        ::std::shared_ptr<::MinecraftScreenModel>               model,
        bool                                                    displaySignIn,
        ::std::unique_ptr<::ClickSourceContext>                 clickedSource,
        ::Bedrock::NotNullNonOwnerPtr<::Progress::ProgressTips> progressTips
    );

    MCNAPI void _announceModalDialog() const;

    MCNAPI void _closeModalDialog(bool doPostAction);

    MCNAPI void _dialogPurchaseFailed();

    MCNAPI void _handlePopupButton(::ADPopupButtonAction const& action);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ActiveDirectoryAuthenticationScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::MinecraftScreenModel>               model,
        bool                                                    displaySignIn,
        ::std::unique_ptr<::ClickSourceContext>                 clickedSource,
        ::Bedrock::NotNullNonOwnerPtr<::Progress::ProgressTips> progressTips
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
    MCNAPI void $addStaticScreenVars(::Json::Value& globalVars);

    MCNAPI void $onTerminate();

    MCNAPI ::ui::DirtyFlag $tick();

    MCNAPI ::ui::SceneType $getSceneType() const;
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
