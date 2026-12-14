#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/models/HandleRangeResult.h"
#include "mc/client/gui/screens/models/SkinPackCollector.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class ContentCatalogService;
class SearchQuery;
struct SkinPackMeta;
// clang-format on

class CatalogPackCollector : public ::SkinPackCollector {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::ContentCatalogService> mCatalog;
    ::std::unique_ptr<::SearchQuery>                       mQuery;
    ::std::vector<::SkinPackMeta>                          mSkinPackMeta;
    int                                                    mDocumentsRemoved;
    int                                                    mCatalogTotal;
    int                                                    mSkip;
    int                                                    mNumPacksRejected;
    bool                                                   mSearchActive;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CatalogPackCollector() /*override*/;

    virtual void start(bool allowed) /*override*/;

    virtual bool exhausted() const /*override*/;

    virtual ::HandleRangeResult handleRange(int, int end) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit CatalogPackCollector(::Bedrock::NotNullNonOwnerPtr<::ContentCatalogService> const& catalog);

#if defined(LL_PLAT_A)
    MCNAPI void _search();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CatalogPackCollector();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Bedrock::NotNullNonOwnerPtr<::ContentCatalogService> const& catalog);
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
    MCNAPI void $start(bool allowed);

    MCNAPI bool $exhausted() const;

    MCNAPI ::HandleRangeResult $handleRange(int, int end);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
