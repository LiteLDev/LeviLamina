#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/screens/controllers/MainMenuScreenController.h"

// auto generated forward declare list
// clang-format off
class DlcUIWrapper;
class WorldConversionCompleteModel;
// clang-format on

class WorldConversionCompleteScreenController : public ::MainMenuScreenController {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::WorldConversionCompleteModel> mWorldConversionCompleteModel;
    ::std::unique_ptr<::DlcUIWrapper>                 mDlcUIWrapper;
    ::std::function<void()>                           mCancelCallback;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WorldConversionCompleteScreenController() /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI WorldConversionCompleteScreenController(
        ::std::shared_ptr<::WorldConversionCompleteModel> model,
        ::std::string const&                              levelId,
        ::std::function<void()>                           cancelCallback
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorldConversionCompleteScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::WorldConversionCompleteModel> model,
        ::std::string const&                              levelId,
        ::std::function<void()>                           cancelCallback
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
