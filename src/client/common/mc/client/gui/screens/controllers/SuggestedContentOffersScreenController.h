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
class SuggestedContentOffersProvider;
// clang-format on

class SuggestedContentOffersScreenController : public ::MainMenuScreenController {
public:
    // member variables
    // NOLINTBEGIN
    ::StoreNavigationOrigin                             mStoreOrigin;
    ::std::string const                                 mOptionalBindingSuffix;
    ::std::string const                                 mDefaultTitleString;
    ::std::string const                                 mUpsellQueryName;
    ::std::shared_ptr<::SuggestedContentOffersProvider> mOffersProvider;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SuggestedContentOffersScreenController() /*override*/;

    virtual void onCreation() /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;

    virtual ::ui::DirtyFlag handleGameEventNotification(::ui::GameEventNotification notification) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI SuggestedContentOffersScreenController(
        ::std::shared_ptr<::MainMenuScreenModel> model,
        ::std::string const&                     upsellQueryName,
        ::StoreNavigationOrigin                  storeOrigin,
        ::std::string const&                     defaultTitleString,
        ::std::string const&                     optionalBindingSuffix
    );

    MCNAPI ::std::string _getSuggestedOffersTitle() const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SuggestedContentOffersScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::MainMenuScreenModel> model,
        ::std::string const&                     upsellQueryName,
        ::StoreNavigationOrigin                  storeOrigin,
        ::std::string const&                     defaultTitleString,
        ::std::string const&                     optionalBindingSuffix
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
    MCNAPI void $onCreation();

    MCNAPI ::ui::DirtyFlag $tick();

    MCNAPI ::ui::DirtyFlag $handleGameEventNotification(::ui::GameEventNotification notification);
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
