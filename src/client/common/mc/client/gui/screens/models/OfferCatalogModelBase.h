#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/models/OfferCatalogStatus.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class DateManager;
class FlightingService;
class IOfferRepository;
class PlatformOfferModel;
namespace Social { class IUserManager; }
struct ProductSku;
// clang-format on

class OfferCatalogModelBase {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::IOfferRepository> mOfferRepository;
    ::Bedrock::NotNullNonOwnerPtr<::FlightingService> mFlightingService;
    ::std::shared_ptr<bool>                           mExistenceTracker;
    ::OfferCatalogStatus                              mCatalogStatus;
    ::std::vector<::PlatformOfferModel>               mOfferModels;
    ::std::vector<::PlatformOfferModel>               mActiveOfferModels;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(288, 328)>  mInvalidOfferModel;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~OfferCatalogModelBase();

    virtual ::OfferCatalogStatus update() = 0;

    virtual void fetchAllCoinOffers() = 0;

    virtual uint getNumOfferModels() const;

    virtual uint getNumActiveOfferModels() const;

    virtual ::PlatformOfferModel& getOfferModel(int index);

    virtual ::PlatformOfferModel& getActiveOfferModel(int index);

    virtual ::PlatformOfferModel* findOfferModelBySku(::ProductSku const& sku);

    virtual ::PlatformOfferModel* findOfferModelByMinCoins(::std::string const& coinsNeeded);

#if defined(LL_PLAT_C)
    virtual ::PlatformOfferModel* findOfferModelByMinCoins(int coinsNeeded);
#endif

#if defined(LL_PLAT_A)
    virtual ::PlatformOfferModel* findOfferModelByMinCoins(int const coinsNeeded);
#endif

    virtual ::PlatformOfferModel* _findActiveOfferModelByProductId(::std::string const& productId);

    virtual ::PlatformOfferModel* _findOfferModelByProductId(::std::string const& productId);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI OfferCatalogModelBase(
        ::Bedrock::NotNullNonOwnerPtr<::FlightingService> const& flightingService,
        ::Bedrock::NotNullNonOwnerPtr<::IOfferRepository> const& offerRepository,
        ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager> const&,
        ::Bedrock::NotNullNonOwnerPtr<::DateManager const> const
    );

    MCNAPI void _sortOfferModelListByCoinCount(::std::vector<::PlatformOfferModel>& modelListToSort);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    OfferCatalogModelBase(
        ::Bedrock::NotNullNonOwnerPtr<::FlightingService> const& flightingService,
        ::Bedrock::NotNullNonOwnerPtr<::IOfferRepository> const& offerRepository,
        ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager> const&,
        ::Bedrock::NotNullNonOwnerPtr<::DateManager const>
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    OfferCatalogModelBase();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::FlightingService> const& flightingService,
        ::Bedrock::NotNullNonOwnerPtr<::IOfferRepository> const& offerRepository,
        ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager> const&,
        ::Bedrock::NotNullNonOwnerPtr<::DateManager const> const
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI uint $getNumOfferModels() const;

    MCNAPI uint $getNumActiveOfferModels() const;

    MCNAPI ::PlatformOfferModel& $getOfferModel(int index);

    MCNAPI ::PlatformOfferModel& $getActiveOfferModel(int index);

    MCNAPI ::PlatformOfferModel* $findOfferModelBySku(::ProductSku const& sku);

    MCNAPI ::PlatformOfferModel* $findOfferModelByMinCoins(::std::string const& coinsNeeded);

#if defined(LL_PLAT_C)
    MCNAPI ::PlatformOfferModel* $findOfferModelByMinCoins(int coinsNeeded);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::PlatformOfferModel* $findOfferModelByMinCoins(int const coinsNeeded);
#endif

    MCNAPI ::PlatformOfferModel* $_findActiveOfferModelByProductId(::std::string const& productId);

    MCNAPI ::PlatformOfferModel* $_findOfferModelByProductId(::std::string const& productId);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
