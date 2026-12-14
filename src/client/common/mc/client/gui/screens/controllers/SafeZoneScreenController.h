#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/ViewRequest.h"
#include "mc/client/gui/screens/controllers/MinecraftScreenController.h"

// auto generated forward declare list
// clang-format off
class MinecraftScreenModel;
// clang-format on

class SafeZoneScreenController : public ::MinecraftScreenController {
public:
    // member variables
    // NOLINTBEGIN
    float mSafeZoneSliderAllPercent;
    float mSafeZoneRange;
    float mDefaultPlatformX;
    float mDefaultPlatformY;
    float mSafeZoneSliderXPercent;
    float mSafeZoneSliderYPercent;
    float mSafeZoneScaleFactorX;
    float mSafeZoneScaleFactorY;
    float mSafeZoneScaleFactorAll;
    float mScreenPositionFactorX;
    float mScreenPositionFactorY;
    float mScreenPositionXPercent;
    float mScreenPositionYPercent;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SafeZoneScreenController() /*override*/;

    virtual ::ui::ViewRequest tryExit() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit SafeZoneScreenController(::std::shared_ptr<::MinecraftScreenModel> model);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SafeZoneScreenController();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::string _roundToString(float val);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::shared_ptr<::MinecraftScreenModel> model);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::ui::ViewRequest $tryExit();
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
