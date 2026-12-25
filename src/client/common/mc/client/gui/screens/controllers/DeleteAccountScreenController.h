#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/controllers/MinecraftScreenController.h"
#include "mc/deps/core/threading/TaskGroup.h"

// auto generated forward declare list
// clang-format off
class MinecraftScreenModel;
// clang-format on

class DeleteAccountScreenController : public ::MinecraftScreenController {
public:
    // member variables
    // NOLINTBEGIN
    bool        mIsRealmsEnabled;
    bool        mConfirm0;
    bool        mConfirm1;
    bool        mConfirm2;
    bool        mConfirm3;
    ::TaskGroup mTaskGroup;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DeleteAccountScreenController() /*override*/;

    virtual void onOpen() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit DeleteAccountScreenController(::std::shared_ptr<::MinecraftScreenModel> model);

#if defined(LL_PLAT_A)
    MCNAPI void _registerBindings();

    MCNAPI void _registerEventHandlers();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DeleteAccountScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::shared_ptr<::MinecraftScreenModel> model);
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
