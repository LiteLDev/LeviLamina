#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/screens/controllers/MinecraftScreenController.h"

// auto generated forward declare list
// clang-format off
class MinecraftScreenModel;
// clang-format on

class Win10TrialConversionScreenController : public ::MinecraftScreenController {
public:
    // member variables
    // NOLINTBEGIN
    bool mIsFirstTick;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Win10TrialConversionScreenController() /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit Win10TrialConversionScreenController(::std::shared_ptr<::MinecraftScreenModel> model);

    MCNAPI void _registerBindings();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Win10TrialConversionScreenController();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::vector<::std::string> const& mMasterPackTitle();

    MCNAPI static ::std::map<::std::string, ::std::string> const& mPacksImages();

    MCNAPI static ::std::map<::std::string, ::std::string> const& mPacksInfo();

    MCNAPI static ::std::vector<::std::string> const& mStarterPackTitle();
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
    MCNAPI static void** $vftableForEnableNonOwnerReferences();

#if defined(LL_PLAT_C)
    MCNAPI static void** $vftableForScreenController();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
