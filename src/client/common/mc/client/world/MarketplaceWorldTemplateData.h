#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/store/StoreCatalogCategory.h"
#include "mc/deps/core/file/PathBuffer.h"

// auto generated forward declare list
// clang-format off
class StoreCatalogItem;
// clang-format on

namespace World {

struct MarketplaceWorldTemplateData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                  mId;
    ::std::string                                  mName;
    ::std::string                                  mCreator;
    ::Core::PathBuffer<::std::string>              mThumbnailPathBuffer;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(32, 40)> mRatingData;
    ::std::string                                  mSubscriptionStartDate;
    ::std::string                                  mSubscriptionEndDate;
    bool                                           mIsExpired;
    ::std::string                                  mPackId;
    bool                                           mIsInstalled;
    bool                                           mIsUpdateAvailable;
    ::StoreCatalogCategory                         mStoreCategory;
    int                                            mPrice;
    int                                            mFullPrice;
    bool                                           mIsFree;
    bool                                           mHasDiscount;
    ::std::string                                  mDiscountText;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI MarketplaceWorldTemplateData(::World::MarketplaceWorldTemplateData const&);

    MCNAPI ~MarketplaceWorldTemplateData();

#if defined(LL_PLAT_C)
    MCNAPI ::World::MarketplaceWorldTemplateData& operator=(::World::MarketplaceWorldTemplateData const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MarketplaceWorldTemplateData() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MarketplaceWorldTemplateData& operator=(MarketplaceWorldTemplateData const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::World::MarketplaceWorldTemplateData
    fromStoreCatalogItem(::StoreCatalogItem const& worldTemplateInfo);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::World::MarketplaceWorldTemplateData const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace World
