#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/controllers/CreditsType.h"
#include "mc/client/gui/screens/controllers/MinecraftScreenController.h"

// auto generated forward declare list
// clang-format off
class MinecraftScreenModel;
// clang-format on

class CreditsScreenController : public ::MinecraftScreenController {
public:
    // member variables
    // NOLINTBEGIN
    ::CreditsType           mContentType;
    ::std::function<void()> mFinishedCallback;
    bool                    mScrollFaster;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void onOpen() /*override*/;

    virtual void onTerminate() /*override*/;

    virtual ~CreditsScreenController() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI CreditsScreenController(
        ::std::shared_ptr<::MinecraftScreenModel> model,
        ::CreditsType                             contentType,
        ::std::function<void()>                   finishedCallback
    );

#if defined(LL_PLAT_A)
    MCNAPI void _registerBindings();

    MCNAPI void _registerEventHandlers();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CreditsScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::MinecraftScreenModel> model,
        ::CreditsType                             contentType,
        ::std::function<void()>                   finishedCallback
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
    MCNAPI void $onOpen();

    MCNAPI void $onTerminate();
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
