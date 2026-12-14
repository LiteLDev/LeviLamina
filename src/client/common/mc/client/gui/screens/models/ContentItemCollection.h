#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/models/ContentItemCollectionVersion.h"
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
class IVersionedContentItemCollection;
class ReadOnlyContentItemCollection;
struct ContentCollectionOptions;
struct ContentItem;
// clang-format on

class ContentItemCollection {
public:
    // ContentItemCollection inner types declare
    // clang-format off
    struct ContentViewSource;
    struct ItemCollection;
    // clang-format on

    // ContentItemCollection inner types define
    using FilterPredicate = ::brstd::move_only_function<bool(::ContentItem const&)>;

    using OnReload = ::brstd::move_only_function<void(::ContentItemCollection&)>;

    using SortPredicate = bool (*)(::ContentItem const&, ::ContentItem const&);

    struct ContentViewSource {
    public:
        // member variables
        // NOLINTBEGIN
        ::ContentItemCollectionVersion                           mLastVersion;
        ::std::weak_ptr<::IVersionedContentItemCollection const> mCollection;
        // NOLINTEND
    };

    struct ItemCollection {
    public:
        // member variables
        // NOLINTBEGIN
        ::gsl::not_null<::std::shared_ptr<::ContentItem>>                      mItemProxy;
        ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), 64>                         mPredicate;
        ::std::vector<::gsl::not_null<::std::shared_ptr<::ContentItem const>>> mCollection;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~ItemCollection();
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
    ::gsl::not_null<::std::shared_ptr<::ReadOnlyContentItemCollection>>       mAllItems;
    ::std::vector<::ContentItemCollection::ContentViewSource>                 mContentViewSources;
    ::std::vector<::std::unique_ptr<::ContentItemCollection::ItemCollection>> mItemCollections;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), 64>                            mOnReloaded;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), 64>                            mFilter;
    bool (*mSort)(::ContentItem const&, ::ContentItem const&);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit ContentItemCollection(::ContentCollectionOptions&& options);

    MCNAPI ~ContentItemCollection();

    MCNAPI void createItemCollection(
        ::gsl::not_null<::std::shared_ptr<::ContentItem>>       itemProxy,
        ::brstd::move_only_function<bool(::ContentItem const&)> predicate
    );

#if defined(LL_PLAT_A)
    MCNAPI void forEachItem(::brstd::move_only_function<void(::std::shared_ptr<::ContentItem const> const&)> predicate);
#endif

    MCNAPI void forceReload();

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::gsl::not_null<::std::shared_ptr<::ContentItem const>>>
    getCollection(::ContentItem const& item);
#endif

    MCNAPI ::std::shared_ptr<::ContentItem const>
    getItem(::brstd::move_only_function<bool(::ContentItem const&)> predicate);

#if defined(LL_PLAT_A)
    MCNAPI ::std::shared_ptr<::ContentItem const> getItem(uint64 index);

    MCNAPI uint64 getNumberOfItems();

    MCNAPI uint64 getTotalSize();

    MCNAPI ::gsl::not_null<::std::shared_ptr<::IVersionedContentItemCollection const>> getViewSource() const;
#endif

    MCNAPI bool tryReload();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ContentItemCollection();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ContentCollectionOptions&& options);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
