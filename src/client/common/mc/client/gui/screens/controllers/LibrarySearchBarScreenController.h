#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/controllers/MainMenuScreenController.h"

// auto generated forward declare list
// clang-format off
class LibraryCollection;
class MainMenuScreenModel;
// clang-format on

class LibrarySearchBarScreenController : public ::MainMenuScreenController {
public:
    // LibrarySearchBarScreenController inner types declare
    // clang-format off
    struct SearchConfig;
    // clang-format on

    // LibrarySearchBarScreenController inner types define
    struct SearchConfig {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string                mSearchString;
        ::std::vector<::std::string> mSearchTags;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~SearchConfig();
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
    ::LibrarySearchBarScreenController::SearchConfig              mConfig;
    ::std::shared_ptr<::LibraryCollection>                        mLibraryCollection;
    ::std::function<void(::std::shared_ptr<::LibraryCollection>)> mUpdateSearchResult;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~LibrarySearchBarScreenController() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit LibrarySearchBarScreenController(::std::shared_ptr<::MainMenuScreenModel> model);

    MCNAPI void openSearch();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LibrarySearchBarScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::shared_ptr<::MainMenuScreenModel> model);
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
    MCNAPI static void** $vftableForEnableNonOwnerReferences();

#if defined(LL_PLAT_C)
    MCNAPI static void** $vftableForScreenController();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
