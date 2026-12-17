#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/screens/controllers/MinecraftScreenController.h"

// auto generated forward declare list
// clang-format off
class MinecraftScreenModel;
class PlatformMultiplayerRestrictions;
// clang-format on

class LateJoinPreGameScreenController : public ::MinecraftScreenController {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<void()>                              mUserReadyToJoinCallback;
    bool                                                 mIsSigningIn;
    bool                                                 mIsUserReady;
    bool                                                 mShouldPromptForPlatformConnection;
    bool                                                 mShouldCheckPremiumPlatformAccess;
    bool                                                 mCheckingPremiumPlatformAccess;
    bool                                                 mAutoXBLSignInAttempted;
    bool                                                 mShowingWarning;
    bool                                                 mIsAnimatingTextVisible;
    ::std::string                                        mAnimatedMessage;
    int                                                  mAnimationCount;
    ::std::chrono::steady_clock::time_point              mLastAnimatingTextUpdate;
    ::std::unique_ptr<::PlatformMultiplayerRestrictions> mPlatformMultiplayerRestrictions;
    bool                                                 mHasXBLBroadcast;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~LateJoinPreGameScreenController() /*override*/;

    virtual void onOpen() /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;

    virtual ::std::string _getButtonBDescription() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI LateJoinPreGameScreenController(
        ::std::shared_ptr<::MinecraftScreenModel> model,
        ::std::function<void()> const&            userReadyCallback,
        bool                                      hasXBLBroadcast
    );

    MCNAPI void _checkPremiumAccessAndShowUpsell(::std::function<void(bool)> callback);

    MCNAPI void _handleUserReadyToJoinGame();

    MCNAPI void _promptForPlatformConnection();

    MCNAPI void _warnRestrictedPlatformMultiplayer();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LateJoinPreGameScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::MinecraftScreenModel> model,
        ::std::function<void()> const&            userReadyCallback,
        bool                                      hasXBLBroadcast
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

    MCNAPI ::std::string $_getButtonBDescription();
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
