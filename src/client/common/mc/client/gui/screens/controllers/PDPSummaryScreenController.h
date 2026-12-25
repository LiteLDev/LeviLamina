#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/controllers/MainMenuScreenController.h"
#include "mc/client/gui/screens/controllers/ScreenExitBehavior.h"

// auto generated forward declare list
// clang-format off
class MainMenuScreenModel;
class StoreCatalogItem;
namespace Json { class Value; }
// clang-format on

class PDPSummaryScreenController : public ::MainMenuScreenController {
public:
    // member variables
    // NOLINTBEGIN
    ::StoreCatalogItem const& mItem;
    int                       mCollectionIndexOffset;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void addStaticScreenVars(::Json::Value& globalVars) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PDPSummaryScreenController(
        ::std::shared_ptr<::MainMenuScreenModel>,
        ::StoreCatalogItem const&,
        ::ScreenExitBehavior
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PDPSummaryScreenController& operator=(PDPSummaryScreenController const&);
    PDPSummaryScreenController();
    PDPSummaryScreenController(PDPSummaryScreenController const&);
    // NOLINTEND
};
