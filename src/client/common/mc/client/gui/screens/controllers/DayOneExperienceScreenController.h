#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/screens/controllers/MainMenuScreenController.h"
#include "mc/client/gui/screens/models/DayOneExperienceWizardTabs.h"

// auto generated forward declare list
// clang-format off
class DayOneExperienceModel;
// clang-format on

class DayOneExperienceScreenController : public ::MainMenuScreenController {
public:
    // member variables
    // NOLINTBEGIN
    ::DayOneExperienceWizardTabs               mActiveTabIndex;
    bool                                       mInitializedFocus;
    ::std::shared_ptr<::DayOneExperienceModel> mDayOneExperienceModel;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DayOneExperienceScreenController() /*override*/;

    virtual void onOpen() /*override*/;

    virtual void onInit() /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;

    virtual ::std::string getAdditionalScreenInfo() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit DayOneExperienceScreenController(::std::shared_ptr<::DayOneExperienceModel> model);

    MCNAPI void _registerBindings();

#if defined(LL_PLAT_A)
    MCNAPI void _registerEventHandlers();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DayOneExperienceScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::shared_ptr<::DayOneExperienceModel> model);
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

    MCNAPI void $onInit();

    MCNAPI ::ui::DirtyFlag $tick();

    MCNAPI ::std::string $getAdditionalScreenInfo() const;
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
