#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/screens/controllers/MainMenuScreenController.h"
#include "mc/client/gui/screens/controllers/edu_screen_helpers/InstanceType.h"

// auto generated forward declare list
// clang-format off
class LibraryCollection;
class PackManifest;
class PlayScreenModel;
class UIPropertyBag;
// clang-format on

class EduWorldTemplatesScreenController : public ::MainMenuScreenController {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::PlayScreenModel>   mPlayScreenModel;
    ::std::shared_ptr<::LibraryCollection> mLibraryCollection;
    bool                                   mScreenNeedsRefresh;
    ::std::string                          mSearchString;
    ::std::vector<uint64>                  mMatchedTemplates;
    uint64                                 mLocalTemplateCount;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EduWorldTemplatesScreenController() /*override*/;

    virtual void onOpen() /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit EduWorldTemplatesScreenController(::std::shared_ptr<::PlayScreenModel> model);

    MCNAPI void _createOrDeleteTemplate(::UIPropertyBag& bag, ::EduScreenHelpers::InstanceType instanceType);

#if defined(LL_PLAT_A)
    MCNAPI void _registerBindings();

    MCNAPI void _registerEventHandlers();

    MCNAPI void _registerNestedControls();

    MCNAPI void _registerSubcontrollers();
#endif

    MCNAPI void _useTemplate(
        ::PackManifest const&            manifest,
        ::EduScreenHelpers::InstanceType type,
        ::std::string_view               templateName
    );

#if defined(LL_PLAT_A)
    MCNAPI uint64 _getTileIndex(::UIPropertyBag& bag) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EduWorldTemplatesScreenController();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static uint64 _getTileIndex(::UIPropertyBag& bag);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::shared_ptr<::PlayScreenModel> model);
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
