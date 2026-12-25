#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/screens/controllers/SettingsScreenControllerBase.h"

// auto generated forward declare list
// clang-format off
class MainMenuScreenModel;
// clang-format on

class SubscriptionsScreenController : public ::SettingsScreenControllerBase {
public:
    // member variables
    // NOLINTBEGIN
    bool mDirty;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SubscriptionsScreenController() /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;

    virtual void onOpen() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit SubscriptionsScreenController(::std::shared_ptr<::MainMenuScreenModel> model);

    MCNAPI bool _isCsbSubscribed();

    MCNAPI bool _platformMatches();

    MCNAPI void _registerBindings();

#if defined(LL_PLAT_A)
    MCNAPI bool shouldShowSubscriptionsTab() const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SubscriptionsScreenController();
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
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::ui::DirtyFlag $tick();

    MCNAPI void $onOpen();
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
