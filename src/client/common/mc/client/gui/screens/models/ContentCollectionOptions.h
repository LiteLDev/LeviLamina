#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
class ContentItemCollection;
class IVersionedContentItemCollection;
struct ContentItem;
// clang-format on

struct ContentCollectionOptions {
public:
    // ContentCollectionOptions inner types define
    using FilterPredicate = ::brstd::move_only_function<bool(::ContentItem const&)>;

    using OnReload = ::brstd::move_only_function<void(::ContentItemCollection&)>;

    using SortPredicate = bool (*)(::ContentItem const&, ::ContentItem const&);

    using ViewSource = ::std::shared_ptr<::IVersionedContentItemCollection const>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), 64> mFilter;
    bool (*mSort)(::ContentItem const&, ::ContentItem const&);
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), 64>                            mOnReload;
    ::std::vector<::std::shared_ptr<::IVersionedContentItemCollection const>> mViewSource;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ContentCollectionOptions();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
