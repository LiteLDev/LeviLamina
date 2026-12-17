#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/controllers/MinecraftScreenController.h"

// auto generated forward declare list
// clang-format off
class MinecraftScreenModel;
// clang-format on

class DisabledSkinScreenController : public ::MinecraftScreenController {
public:
    // member variables
    // NOLINTBEGIN
    bool                    twoButtonMode;
    ::std::function<void()> twoButtonCallback;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DisabledSkinScreenController() /*override*/;

    virtual ::std::string getTelemetryOverride() const /*override*/;

    virtual void onEntered() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI DisabledSkinScreenController(
        ::std::shared_ptr<::MinecraftScreenModel> model,
        bool                                      twoButtonWithCallback,
        ::std::function<void()>                   callback
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DisabledSkinScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::MinecraftScreenModel> model,
        bool                                      twoButtonWithCallback,
        ::std::function<void()>                   callback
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
    MCNAPI ::std::string $getTelemetryOverride() const;

    MCNAPI void $onEntered();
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
