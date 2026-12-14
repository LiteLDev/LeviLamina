#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/store/StoreCatalogCategory.h"

// auto generated forward declare list
// clang-format off
class StoreCatalogItem;
// clang-format on

struct ItemListInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                    mTitle;
    ::std::function<bool(::StoreCatalogItem const&)> mFilterFunction;
    bool                                             mAllowSeeMoreBy;
    int                                              mMaxOffersVisible;
    bool                                             mIsClientSideInventorySearchEnabled;
    ::StoreCatalogCategory                           mCatalogCategory;
    bool                                             mShowSalesCollection;
    bool                                             mHideNonSaleList;
    bool                                             mIsSearchScreen;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ItemListInfo(
        ::std::string const&                             title,
        ::std::function<bool(::StoreCatalogItem const&)> filterFunction,
        bool const                                       allowSeeMoreBy,
        int                                              maxOffersVisible,
        bool const                                       isClientSideInventorySearchEnabled,
        ::StoreCatalogCategory                           catelogCategory,
        bool                                             showSalesCollection,
        bool const                                       hideNonSaleList
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ItemListInfo(
        ::std::string const&                             title,
        ::std::function<bool(::StoreCatalogItem const&)> filterFunction,
        bool                                             allowSeeMoreBy,
        int                                              maxOffersVisible,
        bool                                             isClientSideInventorySearchEnabled,
        ::StoreCatalogCategory                           catelogCategory,
        bool const                                       showSalesCollection,
        bool                                             hideNonSaleList
    );
#endif

    MCNAPI ~ItemListInfo();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ItemListInfo();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::std::string const&                             title,
        ::std::function<bool(::StoreCatalogItem const&)> filterFunction,
        bool const                                       allowSeeMoreBy,
        int                                              maxOffersVisible,
        bool const                                       isClientSideInventorySearchEnabled,
        ::StoreCatalogCategory                           catelogCategory,
        bool                                             showSalesCollection,
        bool const                                       hideNonSaleList
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::string const&                             title,
        ::std::function<bool(::StoreCatalogItem const&)> filterFunction,
        bool                                             allowSeeMoreBy,
        int                                              maxOffersVisible,
        bool                                             isClientSideInventorySearchEnabled,
        ::StoreCatalogCategory                           catelogCategory,
        bool const                                       showSalesCollection,
        bool                                             hideNonSaleList
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
