#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
class IContentManager;
struct ContentItem;
// clang-format on

class ContentView : public ::Bedrock::EnableNonOwnerReferences {
public:
    // ContentView inner types define
    using ConstContentItemPtr = ::std::shared_ptr<::ContentItem const>;

    using ContentItemPtr = ::std::shared_ptr<::ContentItem>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::weak_ptr<::IContentManager>                                                        mContentManager;
    ::std::vector<::std::shared_ptr<::ContentItem>>                                           mItems;
    ::brstd::move_only_function<bool(::std::shared_ptr<::ContentItem>)>                       mPredicate;
    ::std::function<bool(::std::shared_ptr<::ContentItem>, ::std::shared_ptr<::ContentItem>)> mSortFunction;
    ::std::function<void()>                                                                   mOnReload;
    ::std::vector<::ContentView const*>                                                       mContentViewSources;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ContentView() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI uint64 countIf(::std::function<bool(::std::shared_ptr<::ContentItem> const&)> predicate) const;

    MCNAPI ::std::shared_ptr<::ContentItem> getItem(::std::function<bool(::ContentItem const&)> predicate) const;

    MCNAPI ::std::shared_ptr<::ContentItem> getItem(uint index);

    MCNAPI ::std::shared_ptr<::ContentItem const> getItem(uint index) const;

    MCNAPI uint getNumberOfItems() const;

    MCNAPI uint64 getTotalSize() const;
#endif

    MCNAPI void onReload(::std::function<void()> callback);

    MCNAPI void reload();

    MCNAPI void setSortFunc(
        ::std::function<bool(::std::shared_ptr<::ContentItem> const&, ::std::shared_ptr<::ContentItem> const&)> sortFunc
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ContentView(::std::weak_ptr<::IContentManager>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ContentView();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
