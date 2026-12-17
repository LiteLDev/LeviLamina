#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/controllers/MainMenuScreenController.h"

// auto generated forward declare list
// clang-format off
class IContentManager;
class MainMenuScreenModel;
struct ContentItem;
struct PackContentItem;
// clang-format on

class StorageDependencyScreenController : public ::MainMenuScreenController {
public:
    // StorageDependencyScreenController inner types define
#if defined(LL_PLAT_C)
    using ConstContentItemPtr = ::std::shared_ptr<::ContentItem const>;
#endif

    using ConstPackContentItemPtr = ::std::shared_ptr<::PackContentItem const>;

#if defined(LL_PLAT_C)
    using PackContentItemPtr = ::std::shared_ptr<::PackContentItem>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::IContentManager&                                        mContentManager;
    ::std::vector<::std::shared_ptr<::ContentItem const>>&    mSelectedItems;
    ::std::vector<::std::shared_ptr<::PackContentItem const>> mDependentItems;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~StorageDependencyScreenController() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void
    _populateAllDependencies(::std::vector<::std::shared_ptr<::PackContentItem const>> const& dependentContent);

    MCNAPI void _populateDependencies();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StorageDependencyScreenController(
        ::std::shared_ptr<::MainMenuScreenModel>,
        ::IContentManager&,
        ::std::vector<::std::shared_ptr<::ContentItem const>>&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StorageDependencyScreenController& operator=(StorageDependencyScreenController const&);
    StorageDependencyScreenController();
    StorageDependencyScreenController(StorageDependencyScreenController const&);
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

    MCNAPI static void** $vftableForEnableNonOwnerReferences();
#endif
    // NOLINTEND
};
