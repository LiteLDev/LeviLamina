#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/screens/controllers/MainMenuScreenController.h"

// auto generated forward declare list
// clang-format off
class DlcUIWrapper;
class PlayScreenModel;
struct WorldTemplateInfo;
// clang-format on

class CustomTemplatesScreenController : public ::MainMenuScreenController {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::PlayScreenModel>      mPlayScreenModel;
    ::std::unique_ptr<::DlcUIWrapper>         mDlcUIWrapper;
    bool                                      mDirty;
    ::std::vector<::WorldTemplateInfo> const& mCustomTemplates;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CustomTemplatesScreenController() /*override*/;

    virtual void onCreation() /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI CustomTemplatesScreenController(
        ::std::shared_ptr<::PlayScreenModel>      model,
        ::std::vector<::WorldTemplateInfo> const& customTemplates
    );

    MCNAPI void _handleWorldTemplateClicked(::WorldTemplateInfo const& level);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CustomTemplatesScreenController& operator=(CustomTemplatesScreenController const&);
    CustomTemplatesScreenController();
    CustomTemplatesScreenController(CustomTemplatesScreenController const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void*
    $constructor(::std::shared_ptr<::PlayScreenModel> model, ::std::vector<::WorldTemplateInfo> const& customTemplates);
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
