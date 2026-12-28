#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/client/gui/screens/models/EduLibraryCategory.h"

// auto generated inclusion list
#include "mc/client/gui/screens/controllers/MainMenuScreenController.h"

// auto generated forward declare list
// clang-format off
class LibrarySearchBarScreenController;
class MainMenuScreenModel;
class UIPropertyBag;
namespace Json { class Value; }
struct EduLibraryCategory;
// clang-format on

class EduLibraryCategoryScreenController : public ::MainMenuScreenController {
public:
    // member variables
    // NOLINTBEGIN
    bool                                                  mFirstPage;
    ::std::string                                         mTitle;
    ::std::string                                         mIcon;
    ::std::string                                         mDescription;
    ::std::string                                         mScreenshotRatio;
    int                                                   mColumnCount;
    ::std::vector<::EduLibraryCategory>                   mLibraryCategories;
    ::std::shared_ptr<::LibrarySearchBarScreenController> mSearchBarSubController;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void addStaticScreenVars(::Json::Value& globalVars) /*override*/;

    virtual void onOpen() /*override*/;

    virtual ~EduLibraryCategoryScreenController() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI EduLibraryCategoryScreenController(
        ::std::shared_ptr<::MainMenuScreenModel> model,
        ::std::string                            title,
        ::std::string                            icon,
        ::std::string                            description,
        ::std::string                            screenshotRatio,
        int                                      columnCount,
        ::std::vector<::EduLibraryCategory>      libraryCategories,
        bool                                     firstPage
    );

    MCNAPI ::EduLibraryCategory* _getCategory(::UIPropertyBag const& bag);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EduLibraryCategoryScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::MainMenuScreenModel> model,
        ::std::string                            title,
        ::std::string                            icon,
        ::std::string                            description,
        ::std::string                            screenshotRatio,
        int                                      columnCount,
        ::std::vector<::EduLibraryCategory>      libraryCategories,
        bool                                     firstPage
    );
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
    MCNAPI void $addStaticScreenVars(::Json::Value& globalVars);

    MCNAPI void $onOpen();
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
