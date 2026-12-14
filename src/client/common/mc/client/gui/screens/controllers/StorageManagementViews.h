#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ContentItemCollection;
class IStorageManagementModel;
class IVersionedContentItemCollection;
struct ContentItem;
// clang-format on

class StorageManagementViews {
public:
    // StorageManagementViews inner types declare
    // clang-format off
    struct ContentTab;
    // clang-format on

    // StorageManagementViews inner types define
    using ConstContentItemPtr = ::std::shared_ptr<::ContentItem const>;

    using ContentTabPtr = ::gsl::not_null<::std::shared_ptr<::StorageManagementViews::ContentTab>>;

    struct ContentTab {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string_view                                          prefix;
        ::gsl::not_null<::std::unique_ptr<::ContentItemCollection>> view;
        bool                                                        expanded;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ContentTab(::std::string_view, ::std::unique_ptr<::ContentItemCollection>);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ContentTab();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::gsl::not_null<::std::shared_ptr<::IStorageManagementModel>> mModel;
    ::std::shared_ptr<::StorageManagementViews::ContentTab>       mWorldTab;
    ::std::shared_ptr<::StorageManagementViews::ContentTab>       mWorldTemplateTab;
    ::std::shared_ptr<::StorageManagementViews::ContentTab>       mResourceTab;
    ::std::shared_ptr<::StorageManagementViews::ContentTab>       mBehaviorTab;
    ::std::shared_ptr<::StorageManagementViews::ContentTab>       mSkinTab;
    ::std::shared_ptr<::StorageManagementViews::ContentTab>       mCacheTab;
    ::gsl::not_null<::std::unique_ptr<::ContentItemCollection>>   mSelectedView;
    ::std::vector<::std::shared_ptr<::ContentItem const>>         mSelectedItems;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ::std::vector<::std::shared_ptr<::ContentItem const>> getAndExpandSelectedItems() const;
#endif

    MCNAPI ::ContentItemCollection& getSelectedView();

    MCNAPI ::std::array<::gsl::not_null<::std::shared_ptr<::StorageManagementViews::ContentTab>>, 6> getTabs();

#if defined(LL_PLAT_A)
    MCNAPI ~StorageManagementViews();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StorageManagementViews(
        ::std::shared_ptr<::IVersionedContentItemCollection const>,
        ::std::shared_ptr<::IStorageManagementModel>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StorageManagementViews();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
