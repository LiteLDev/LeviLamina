#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/screens/controllers/MainMenuScreenController.h"

// auto generated forward declare list
// clang-format off
class LibraryCollection;
class LibraryItem;
class LibrarySearchBarScreenController;
class MainMenuScreenModel;
class UIPropertyBag;
namespace Json { class Value; }
namespace librarySearch { struct TelemetryData; }
// clang-format on

class LibraryScreenController : public ::MainMenuScreenController {
public:
    // LibraryScreenController inner types define
    enum class ErrorType : uchar {
        None              = 0,
        LibraryConnection = 1,
        NoLessonsFound    = 2,
    };

    enum class ItemType : uchar {
        Normal = 0,
        Large  = 1,
    };

    enum class OptionalFeature : uchar {
        None                         = 0,
        FilterBar                    = 2,
        FindWorldsAndFeedbackButtons = 4,
        WelcomeMessage               = 8,
    };

    enum class ScreenType : uchar {
        None    = 0,
        Library = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::librarySearch::TelemetryData>     mSearchTelemetryData;
    ::std::shared_ptr<::LibraryCollection>                mLibraryCollection;
    ::std::shared_ptr<::LibrarySearchBarScreenController> mSearchBarSubController;
    ::std::string                                         mLibraryTitle;
    ::std::string                                         mLibraryIcon;
    ::std::string                                         mLibraryPageDescription;
    ::std::string                                         mCategoryTitle;
    ::LibraryScreenController::ItemType                   mItemType;
    ::LibraryScreenController::OptionalFeature            mOptionalFeatures;
    ::LibraryScreenController::ScreenType                 mScreenType;
    ::LibraryScreenController::ErrorType                  mCurrentError;
    bool                                                  mFetchComplete;
    bool                                                  mShowingWelcome;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~LibraryScreenController() /*override*/;

    virtual void addStaticScreenVars(::Json::Value& globalVars) /*override*/;

    virtual void onOpen() /*override*/;

    virtual void onInit() /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI LibraryScreenController(
        ::std::shared_ptr<::MainMenuScreenModel>   model,
        ::std::shared_ptr<::LibraryCollection>     collection,
        ::std::string const&                       title,
        ::std::string const&                       icon,
        ::std::string const&                       pageDescription,
        ::std::string const&                       categoryTitle,
        ::LibraryScreenController::OptionalFeature optionalFeatures
    );

    MCNAPI LibraryScreenController(
        ::std::shared_ptr<::MainMenuScreenModel>   model,
        ::std::shared_ptr<::LibraryCollection>     collection,
        ::std::string const&                       title,
        ::std::string const&                       icon,
        ::std::string const&                       pageDescription,
        ::LibraryScreenController::OptionalFeature optionalFeatures
    );

    MCNAPI LibraryScreenController(
        ::std::shared_ptr<::MainMenuScreenModel>   model,
        ::std::shared_ptr<::LibraryCollection>     collection,
        ::LibraryScreenController::OptionalFeature optionalFeatures
    );

    MCNAPI ::LibraryItem* _getItem(::UIPropertyBag& bag) const;

    MCNAPI void _initialize();

    MCNAPI void _initializeLibraryCollection(::std::shared_ptr<::LibraryCollection> libraryCollection);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LibraryScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::MainMenuScreenModel>   model,
        ::std::shared_ptr<::LibraryCollection>     collection,
        ::std::string const&                       title,
        ::std::string const&                       icon,
        ::std::string const&                       pageDescription,
        ::std::string const&                       categoryTitle,
        ::LibraryScreenController::OptionalFeature optionalFeatures
    );

    MCNAPI void* $constructor(
        ::std::shared_ptr<::MainMenuScreenModel>   model,
        ::std::shared_ptr<::LibraryCollection>     collection,
        ::std::string const&                       title,
        ::std::string const&                       icon,
        ::std::string const&                       pageDescription,
        ::LibraryScreenController::OptionalFeature optionalFeatures
    );

    MCNAPI void* $constructor(
        ::std::shared_ptr<::MainMenuScreenModel>   model,
        ::std::shared_ptr<::LibraryCollection>     collection,
        ::LibraryScreenController::OptionalFeature optionalFeatures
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

    MCNAPI void $onInit();

    MCNAPI ::ui::DirtyFlag $tick();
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
