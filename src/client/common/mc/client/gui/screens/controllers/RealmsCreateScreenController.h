#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/screens/controllers/MainMenuScreenController.h"
#include "mc/client/gui/screens/controllers/ScreenExitBehavior.h"
#include "mc/client/store/iap/RealmsOfferPeriod.h"
#include "mc/client/store/iap/RealmsOfferTier.h"
#include "mc/client/store/iap/RealmsOfferType.h"
#include "mc/client/store/iap/RealmsPurchaseIntent.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class IEntitlementManager;
class MainMenuScreenModel;
class RealmsCreateParams;
namespace Json { class Value; }
namespace Realms { struct World; }
struct ProductSku;
struct Purchase;
// clang-format on

class RealmsCreateScreenController : public ::MainMenuScreenController {
public:
    // RealmsCreateScreenController inner types define
#if defined(LL_PLAT_C)
    enum class State : int {
        Initial    = 0,
        Processing = 1,
        Fail       = 2,
        Success    = 3,
    };
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                                                 mDirty;
    bool                                                 mCheckedTOS;
    bool                                                 mIsValidRealmName;
    bool                                                 mCheckUnfulfilledPurchase;
    bool                                                 mOverridePurchaseIntent;
    bool                                                 mPurchaseInProgress;
    ::std::string                                        mRealmsPurchaseCorrelationId;
    bool const                                           mIsSubController;
    ::RealmsPurchaseIntent const                         mPurchaseIntent;
    ::std::string                                        mWorldName;
    ::std::string                                        mSubscriptionId;
    ::RealmsOfferType const                              mOfferType;
    ::RealmsOfferPeriod                                  mOfferPeriod;
    ::RealmsOfferTier                                    mOfferTier;
    bool                                                 mPurchaseDisabledDueToStoreVersion;
    bool const                                           mTrialAvailable;
    bool const                                           mHasClub;
    bool const                                           mIsFromRealmsPDP;
    ::std::function<void()>                              mActionAfterCreate;
    ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager> mEntitlementManager;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(608, 720)>     mNewWorld;
    ::std::function<void(::Realms::World&)>              mRealmCreatedCallback;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RealmsCreateScreenController() /*override*/;

    virtual void onCreation() /*override*/;

    virtual void onOpen() /*override*/;

    virtual void onLeave() /*override*/;

    virtual void addStaticScreenVars(::Json::Value& globalVars) /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RealmsCreateScreenController(
        ::std::shared_ptr<::MainMenuScreenModel>             model,
        ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager> entitlementManager,
        ::RealmsCreateParams const&                          createParams,
        bool                                                 isSubController,
        ::ScreenExitBehavior                                 exitBehavior
    );

    MCNAPI void _checkUnfulfilledPurchase();

    MCNAPI void _errorDialogCreateRealmFail();

    MCNAPI void _errorDialogFailedConditions();

    MCNAPI void _errorDialogInvalidName(::std::string realmName, bool genericError);

    MCNAPI void _fulfillPriorRealmPurchase(::std::weak_ptr<::Purchase> purchase);

    MCNAPI ::ProductSku const& _getProductSku() const;

    MCNAPI void _openPurchaseInProgress();

    MCNAPI void _promptForIntentMismatchOverride(::std::string const& contentId);

#if defined(LL_PLAT_A)
    MCNAPI void _purchaseRealm();
#endif

    MCNAPI void _verifyAppStoreReady(::std::function<void()> readyCallback);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RealmsCreateScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::MainMenuScreenModel>             model,
        ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager> entitlementManager,
        ::RealmsCreateParams const&                          createParams,
        bool                                                 isSubController,
        ::ScreenExitBehavior                                 exitBehavior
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
    MCNAPI void $onCreation();

    MCNAPI void $onOpen();

    MCNAPI void $onLeave();

    MCNAPI void $addStaticScreenVars(::Json::Value& globalVars);

    MCNAPI ::ui::DirtyFlag $tick();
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
