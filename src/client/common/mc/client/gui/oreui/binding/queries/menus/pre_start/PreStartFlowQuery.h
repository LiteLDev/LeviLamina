#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
class AppPlatform;
class IOptionRegistry;
class IReadWriteOptions;
class NewPlayerSystem;
class TextToSpeechSystem;
class TrialManager;
namespace MainMenu { class Gate; }
namespace OreUI { class ClientDependencies; }
namespace OreUI { class GameDependencies; }
namespace Social { class IUserManager; }
namespace Social { class MultiplayerServiceManager; }
// clang-format on

namespace OreUI {

class PreStartFlowQuery : public ::OreUI::QueryBase<::OreUI::PreStartFlowQuery> {
public:
    // member variables
    // NOLINTBEGIN
    ::IOptionRegistry&                                                 mOptions;
    ::IReadWriteOptions const&                                         mReadWriteOptions;
    ::AppPlatform&                                                     mPlatform;
    ::Social::IUserManager&                                            mUserManager;
    ::Bedrock::NotNullNonOwnerPtr<::Social::MultiplayerServiceManager> mMultiplayerServiceManager;
    ::NewPlayerSystem&                                                 mNewPlayerSystem;
    ::TrialManager&                                                    mTrialManager;
    ::std::function<::TextToSpeechSystem*()>                           mTtsProvider;
    ::std::function<::MainMenu::Gate*()>                               mMainMenuGateProvider;
    ::Bedrock::PubSub::Subscription                                    mTextToSpeechDiscoveredToken;
    ::Bedrock::PubSub::Subscription                                    mHasSetSafeZoneToken;
    ::Bedrock::PubSub::Subscription                                    mAcknowledgedAutoSaveToken;
    ::Bedrock::PubSub::Subscription                                    mForceFtuePopupsToken;
    ::Bedrock::PubSub::Subscription                                    mLoggedIntoXblToken;
    ::Bedrock::PubSub::Subscription                                    mShownPlatformNetworkConfirmation;
    ::Bedrock::PubSub::Subscription                                    mShownFirstLaunchWelcomeModalToken;
    ::Bedrock::PubSub::Subscription                                    mMainMenuGateToken;
    ::Bedrock::PubSub::Subscription                                    mIdentitySignInToken;
    ::Bedrock::PubSub::Subscription                                    mIdentitySignOutToken;
    ::OreUI::Property<bool, bool>                                      mIsPrimaryUserReady;
    ::OreUI::Property<bool, bool>                                      mShouldShowAccessibilitySettings;
    ::OreUI::Property<bool, bool>                                      mShouldShowSafeAreaWarning;
    ::OreUI::Property<bool, bool>                                      mShouldShowAutoSaveWarning;
    ::OreUI::Property<bool, bool>                                      mShouldShowPlatformSignInScreen;
    ::OreUI::Property<bool, bool>                                      mShouldShowXblFirstLaunchScreen;
    ::OreUI::Property<bool, bool>                                      mShouldShowBrandMoment;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PreStartFlowQuery() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PreStartFlowQuery(::OreUI::ClientDependencies const& client, ::OreUI::GameDependencies const& game);

    MCNAPI void _updateProperties();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PreStartFlowQuery& operator=(PreStartFlowQuery const&);
    PreStartFlowQuery();
    PreStartFlowQuery(PreStartFlowQuery const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::ClientDependencies const& client, ::OreUI::GameDependencies const& game);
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

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

} // namespace OreUI
