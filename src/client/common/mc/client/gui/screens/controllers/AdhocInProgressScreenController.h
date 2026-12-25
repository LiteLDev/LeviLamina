#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/controllers/MinecraftScreenController.h"

// auto generated forward declare list
// clang-format off
class MinecraftScreenModel;
// clang-format on

class AdhocInProgressScreenController : public ::MinecraftScreenController {
public:
    // member variables
    // NOLINTBEGIN
    bool const mEnableAdhoc;
    bool       mHasTriggered;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~AdhocInProgressScreenController() /*override*/;

    virtual void onOpen() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI AdhocInProgressScreenController(::std::shared_ptr<::MinecraftScreenModel> model, bool enableAdhoc);
#endif

#if defined(LL_PLAT_A)
    MCNAPI AdhocInProgressScreenController(::std::shared_ptr<::MinecraftScreenModel> model, bool const enableAdhoc);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AdhocInProgressScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::std::shared_ptr<::MinecraftScreenModel> model, bool enableAdhoc);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::shared_ptr<::MinecraftScreenModel> model, bool const enableAdhoc);
#endif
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
    MCNAPI static void** $vftableForEnableNonOwnerReferences();

#if defined(LL_PLAT_C)
    MCNAPI static void** $vftableForScreenController();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
