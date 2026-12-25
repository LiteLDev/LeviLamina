#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/client/gui/oreui/binding/FacetTaskState.h"
#include "mc/client/gui/oreui/binding/FacetTaskTracker.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/UserPermissions.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/UserPermissionsFEWrapper.h"
#include "mc/client/social/UserPlatformConnectionResult.h"
#include "mc/deps/core/threading/TaskGroup.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class GenericEntitlementChangeListener;
class IEntitlementManager;
class MainMenuScreenModel;
class PlatformMultiplayerRestrictions;
namespace Safety { class SafetyConfigService; }
namespace Social { class User; }
// clang-format on

namespace OreUI {

class UserAccountFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::UserAccountFacet> {
public:
    // member variables
    // NOLINTBEGIN
    bool                                                              mIsDirty;
    bool                                                              mIsTrialAccount;
    bool                                                              mHasPremiumNetworkAccess;
    bool                                                              mIsSignInInProgress;
    bool                                                              mIsLoggedInWithMicrosoftAccount;
    bool                                                              mCanLogInWithMicrosoftAccount;
    bool                                                              mHasValidCrossPlatformSkin;
    bool                                                              mIsBanned;
    ::OreUI::UserPermissions                                          mUserPermissions;
    ::OreUI::UserPermissionsFEWrapper                                 mUserPermissionsFEWrapper;
    ::std::string                                                     mBanReason;
    ::std::string                                                     mBanExpiration;
    bool                                                              mIsSignedInPlatformNetwork;
    bool                                                              mIsRealmsPlusSubscriptionActive;
    bool                                                              mIsMarketplacePassSubscriptionActive;
    bool                                                              mIsMarketplaceDisabled;
    ::std::string                                                     mCurrentXuid;
    ::std::string                                                     mCurrentPlatformId;
    ::std::shared_ptr<::MainMenuScreenModel>                          mMainMenuScreenModel;
    ::std::unique_ptr<::PlatformMultiplayerRestrictions>              mPlatformMultiplayerRestrictions;
    ::std::shared_ptr<::Social::User>                                 mUser;
    ::Bedrock::NonOwnerPointer<::Safety::SafetyConfigService>         mSafetyConfigService;
    ::OreUI::FacetTaskTracker<::std::monostate>                       mUnlinkAccountTask;
    ::OreUI::FacetTaskTracker<::Social::UserPlatformConnectionResult> mSignInToPlatformNetworkTask;
    ::TaskGroup                                                       mTaskGroup;
    ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager>              mEntitlementManager;
    ::std::shared_ptr<::GenericEntitlementChangeListener>             mEntitlementChangeListener;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~UserAccountFacet() /*override*/;

    virtual bool update() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI UserAccountFacet(
        ::std::shared_ptr<::MainMenuScreenModel>                  model,
        ::std::shared_ptr<::Social::User>                         user,
        ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager>      entitlementManager,
        ::Bedrock::NonOwnerPointer<::Safety::SafetyConfigService> safetyConfigService
    );

    MCNAPI bool _isMarketplacePassSubscriptionActive() const;

    MCNAPI bool _isRealmsPlusSubscriptionActive() const;

    MCNAPI void _onEntitlementsInventoryRefreshed();

    MCNAPI void clearAccountUnlinkState();

    MCNAPI ::OreUI::FacetTaskState getAccountUnlinkState();

    MCNAPI ::std::string const& getBanExpiration() const;

    MCNAPI ::std::string const& getBanReason() const;

    MCNAPI ::std::string const& getCurrentPlatformId() const;

    MCNAPI ::std::string const& getCurrentXuid() const;

    MCNAPI ::std::string getMarketplaceDisabledReason() const;

    MCNAPI ::std::optional<::Social::UserPlatformConnectionResult> const& getSignInToPlatformNetworkResult() const;

    MCNAPI ::OreUI::FacetTaskState getSignInToPlatformNetworkState();

    MCNAPI ::OreUI::UserPermissionsFEWrapper const& getUserPermissions() const;

    MCNAPI bool hasPremiumNetworkAccess() const;

    MCNAPI bool hasValidCrossPlatformSkin() const;

    MCNAPI bool isBanned() const;

    MCNAPI bool isLoggedInWithMicrosoftAccount() const;

    MCNAPI bool isMarketplaceDisabled() const;

    MCNAPI bool isMarketplacePassSubscriptionActive() const;

    MCNAPI bool isRealmsPlusSubscriptionActive() const;

    MCNAPI bool isSignInInProgress() const;

    MCNAPI bool isSignedInPlatformNetwork() const;

    MCNAPI void resetSignInToPlatformNetwork();

    MCNAPI void showPremiumNetworkUpsellModal();

    MCNAPI void signInToPlatformNetwork(bool isUserInitiated);

    MCNAPI void signOutOfMicrosoftAccount();

    MCNAPI void unlinkMicrosoftAccount();

    MCNAPI void updateMultiplayerPrivilegeUsingSystemModal();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    UserAccountFacet();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::add_lvalue_reference_t<char const[20]> NAME();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::MainMenuScreenModel>                  model,
        ::std::shared_ptr<::Social::User>                         user,
        ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager>      entitlementManager,
        ::Bedrock::NonOwnerPointer<::Safety::SafetyConfigService> safetyConfigService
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
    MCNAPI bool $update();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace OreUI
