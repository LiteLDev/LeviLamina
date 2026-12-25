#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/models/OfferCatalogModelBase.h"
#include "mc/client/gui/screens/models/OfferCatalogStatus.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class ContentCatalogService;
class DateManager;
class FlightingService;
class IOfferRepository;
class ImageMetaListDocument;
namespace Bedrock::Http { class Status; }
namespace Core { class Path; }
namespace Social { class IUserManager; }
struct CommonImage;
struct MinecoinSearchResults;
// clang-format on

class MinecoinCatalogModel : public ::OfferCatalogModelBase {
public:
    // MinecoinCatalogModel inner types declare
    // clang-format off
    struct ActiveModelImageTracker;
    // clang-format on

    // MinecoinCatalogModel inner types define
    struct ActiveModelImageTracker {
    public:
        // ActiveModelImageTracker inner types define
        enum class FetchState : uchar {
            Fetching          = 0,
            FailedAndCanRetry = 1,
            Failed            = 2,
            Success           = 3,
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 20>                                 mRetryDelay;
        ::std::string                                               mActiveModelProductId;
        ::ll::UntypedStorage<8, LL_PLATVAL_SC(144, 192)>            mImage;
        ::ll::UntypedStorage<8, 24>                                 mImageListDoc;
        ::MinecoinCatalogModel::ActiveModelImageTracker::FetchState mFetchState;
        uint                                                        mRefetchCount;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~ActiveModelImageTracker();
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ActiveModelImageTracker(::std::string const&, ::CommonImage const&, ::ImageMetaListDocument const&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ActiveModelImageTracker();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::ContentCatalogService>                     mContentCatalogService;
    ::std::vector<::MinecoinCatalogModel::ActiveModelImageTracker> mActiveModelImageTrackerList;
    ::std::shared_ptr<bool>                                        mExistenceTracker;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MinecoinCatalogModel() /*override*/;

    virtual ::OfferCatalogStatus update() /*override*/;

    virtual void fetchAllCoinOffers() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _fetchKeyArtForActiveOfferModel(::MinecoinCatalogModel::ActiveModelImageTracker& modelFetchImageInfo);

    MCNAPI ::MinecoinCatalogModel::ActiveModelImageTracker*
    _findActiveModelImageTrackerByProductId(::std::string const& activeModelProductId);

    MCNAPI void _handleOfferSearchResults(::std::weak_ptr<bool> weakExistence, ::MinecoinSearchResults const& results);

#if defined(LL_PLAT_C)
    MCNAPI void _onFetchKeyArtForActiveOfferModelFinished(
        ::std::weak_ptr<bool>   weakExistence,
        ::std::string const&    activeModelProductId,
        ::Bedrock::Http::Status status,
        ::Core::Path const&     fullpath
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _onFetchKeyArtForActiveOfferModelFinished(
        ::std::weak_ptr<bool>         weakExistence,
        ::std::string const&          activeModelProductId,
        ::Bedrock::Http::Status const status,
        ::Core::Path const&           fullpath
    );
#endif

    MCNAPI void
    _onTreatmentTagsReceived(::std::weak_ptr<bool> weakExistence, ::std::vector<::std::string> const& treatments);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MinecoinCatalogModel(
        ::Bedrock::NotNullNonOwnerPtr<::FlightingService> const&,
        ::Bedrock::NotNullNonOwnerPtr<::IOfferRepository> const&,
        ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager> const&,
        ::Bedrock::NotNullNonOwnerPtr<::DateManager const>
    );
#endif

#if defined(LL_PLAT_A)
    MinecoinCatalogModel(
        ::Bedrock::NotNullNonOwnerPtr<::FlightingService> const&,
        ::Bedrock::NotNullNonOwnerPtr<::IOfferRepository> const&,
        ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager> const&,
        ::Bedrock::NotNullNonOwnerPtr<::DateManager const> const
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MinecoinCatalogModel();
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
    MCNAPI ::OfferCatalogStatus $update();

    MCNAPI void $fetchAllCoinOffers();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
