#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/client/gui/oreui/interface/IFacet.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
class IOfferRepository;
class ISubscriptionStateManager;
// clang-format on

namespace OreUI {

class OfferRepositoryFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::OfferRepositoryFacet> {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::IOfferRepository> mOfferRepository;
    ::std::shared_ptr<::ISubscriptionStateManager>    mSubscriptionStateManager;
    bool                                              mIsCommerceV2Enabled;
    bool                                              mIsFinishedQueryingProductsAndPurchases;
    bool                                              mIsRealmsTrialOfferAvailable;
    bool                                              mIsCoreOfferAvailable;
    bool                                              mIsPlusOfferAvailable;
    ::std::string                                     mCoreTerms;
    ::std::string                                     mCoreTermsExtra;
    ::std::string                                     mPlusTerms;
    ::std::string                                     mPlusTermsExtra;
    ::std::string                                     mCoreSubscriptionPrice;
    ::std::string                                     mPlusSubscriptionPrice;
    ::std::string                                     mStoreId;
    bool                                              mIsDirty;
    ::Bedrock::PubSub::Subscription                   mOfferRepositoryEventSubscription;
    ::Bedrock::PubSub::Subscription                   mSubscriptionDataChangedSubscription;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool update() /*override*/;

    virtual ~OfferRepositoryFacet() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI OfferRepositoryFacet(
        ::Bedrock::NotNullNonOwnerPtr<::IOfferRepository> offerRepository,
        ::std::shared_ptr<::ISubscriptionStateManager>    subscriptionStateManager,
        bool                                              isCommerceV2Enabled
    );

    MCNAPI ::std::string const& getCoreSubscriptionPrice() const;

    MCNAPI ::std::string const& getCoreTerms() const;

    MCNAPI ::std::string const& getCoreTermsExtra() const;

    MCNAPI ::std::string const& getPlusSubscriptionPrice() const;

    MCNAPI ::std::string const& getPlusTerms() const;

    MCNAPI ::std::string const& getPlusTermsExtra() const;

    MCNAPI ::std::string const& getStoreId() const;

    MCNAPI bool isFinishedQueryingProductsAndPurchases() const;

    MCNAPI bool isRealmsCoreOfferAvailable() const;

    MCNAPI bool isRealmsPlusOfferAvailable() const;

    MCNAPI bool isRealmsTrialOfferAvailable() const;

    MCNAPI void setFacetDirty();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    OfferRepositoryFacet();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[24]> NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::IOfferRepository> offerRepository,
        ::std::shared_ptr<::ISubscriptionStateManager>    subscriptionStateManager,
        bool                                              isCommerceV2Enabled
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
