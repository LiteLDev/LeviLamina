#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/GameEventNotification.h"
#include "mc/client/gui/StoreNavigationOrigin.h"
#include "mc/client/gui/screens/controllers/MainMenuScreenController.h"

// auto generated forward declare list
// clang-format off
class MainMenuScreenModel;
class StoreCatalogItem;
// clang-format on

class ScreenshotCarouselPurchaseScreen : public ::MainMenuScreenController {
public:
    // member variables
    // NOLINTBEGIN
    ::StoreNavigationOrigin   mNavigationOrigin;
    int                       mMaxScreenshots;
    int                       mScreenshotsPerRow;
    ::StoreCatalogItem const& mCatalogItem;
    int                       mSelectedScreenShotIndex;
    int                       mCollectionIndexOffset;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScreenshotCarouselPurchaseScreen() /*override*/ = default;

    virtual ::std::string getAdditionalScreenInfo() const /*override*/;

    virtual void _handlePolymorphicButtonPress() = 0;

    virtual ::std::string _getPolymorphicButtonText() const = 0;

    virtual bool _polymorphicButtonVisible() const = 0;

    virtual bool _buttonCoinIconVisible() const = 0;

    virtual bool _polymorphicButtonEnabled() const;

    virtual ::ui::DirtyFlag handleGameEventNotification(::ui::GameEventNotification notification) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScreenshotCarouselPurchaseScreen(
        ::std::shared_ptr<::MainMenuScreenModel>,
        ::StoreCatalogItem const&,
        ::StoreNavigationOrigin,
        int,
        int
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScreenshotCarouselPurchaseScreen& operator=(ScreenshotCarouselPurchaseScreen const&);
    ScreenshotCarouselPurchaseScreen();
    ScreenshotCarouselPurchaseScreen(ScreenshotCarouselPurchaseScreen const&);
    // NOLINTEND
};
