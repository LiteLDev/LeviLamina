#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/certificates/identity/ADPopupButtonAction.h"
#include "mc/certificates/identity/ADPopupTelemetryEvent.h"
#include "mc/certificates/identity/ActiveDirectoryAction.h"
#include "mc/certificates/identity/ActiveDirectoryExperience.h"
#endif
#include "mc/certificates/identity/ActiveDirectoryPopup.h"
#include "mc/certificates/identity/edu/Role.h"
#include "mc/client/gui/screens/controllers/ActiveDirectoryAuthenticationInterface.h"
#include "mc/client/gui/screens/controllers/AuthenticationUIState.h"
#include "mc/deps/identity/edu_common/ActiveDirectoryAuthenticationState.h"

// auto generated forward declare list
// clang-format off
class TransactionContext;
struct EduPurchaseDetails;
struct Purchase;
// clang-format on

class MockActiveDirectoryAuthentication : public ::ActiveDirectoryAuthenticationInterface {
public:
    // MockActiveDirectoryAuthentication inner types define
    enum class UIState : int {
        SignInPrompt                  = 0,
        SignInAdalInProgress          = 1,
        SignInPromptAdalFailed        = 2,
        SignInMessInProgress          = 3,
        SignInPromptMessInvalid       = 4,
        SignInPromptMessNetworkError  = 5,
        SignInInvalidClient           = 6,
        SignInInvalidAccountType      = 7,
        TrialNew                      = 8,
        TrialWarning                  = 9,
        OneTrialWarning               = 10,
        FinalTrialWarning             = 11,
        TrialEnded                    = 12,
        GeneralPopupContinue          = 13,
        GeneralPopupQuit              = 14,
        GeneralPopupDisplayDemoChoice = 15,
        Eula                          = 16,
        Purchase                      = 17,
        Welcome                       = 18,
        DemoSignIn                    = 19,
        SigninDemoInvalid             = 20,
        Count                         = 21,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ActiveDirectoryAuthenticationState                       mState;
    ::std::unique_ptr<::std::optional<::ActiveDirectoryPopup>> mPopup;
    ::AuthenticationUIState                                    mUIState;
    bool                                                       mShowLoginOnOpen;
    bool                                                       mAllowExitGame;
    bool                                                       mShouldShowTrialPurchaseLink;
    bool                                                       mIsIOS;
    bool                                                       mIsFirstTimeLogin;
    ::edu::Role                                                mRole;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MockActiveDirectoryAuthentication() /*override*/ = default;

    virtual ::ActiveDirectoryAuthenticationState getAuthenticationState() const /*override*/;

    virtual ::std::optional<::ActiveDirectoryPopup> getPopup() const /*override*/;

    virtual ::std::string getTrialPopupId() const /*override*/;

    virtual ::AuthenticationUIState getSignInUIState() const /*override*/;

    virtual bool shouldShowPurchaseDialog() const /*override*/;

    virtual bool shouldAllowExitGame() const /*override*/;

    virtual bool shouldShowTrialPurchaseLink() const /*override*/;

    virtual ::AuthenticationUIState initializeActiveDirectorySignIn(bool) /*override*/;

    virtual void setActiveDirectoryAuthenticationOfferPurchase() /*override*/;

    virtual bool purchaseEduLicense(::std::unique_ptr<::TransactionContext>) /*override*/;

    virtual bool getUnfulfilledEduPurchase(::EduPurchaseDetails&) const /*override*/;

    virtual bool
        fulfillPriorEduPurchase(::std::weak_ptr<::Purchase>, ::std::unique_ptr<::TransactionContext>) /*override*/;

    virtual ::AuthenticationUIState doSignIn(::AuthenticationUIState) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MockActiveDirectoryAuthentication() = default;
    // NOLINTEND
};
