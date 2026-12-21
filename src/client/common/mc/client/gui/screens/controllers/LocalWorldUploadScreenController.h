#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/controllers/PlayScreenController.h"
#include "mc/util/UploadState.h"

// auto generated forward declare list
// clang-format off
class PlayScreenModel;
namespace Json { class Value; }
namespace Realms { struct World; }
namespace ui { class ScreenTechStackSelector; }
// clang-format on

class LocalWorldUploadScreenController : public ::PlayScreenController {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                         mRealmID;
    int                                                   mSlotIndex;
    ::std::function<void(::UploadState, ::Realms::World)> mCallbackAfterUpload;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~LocalWorldUploadScreenController() /*override*/;

    virtual void onOpen() /*override*/;

    virtual void addStaticScreenVars(::Json::Value& globalVars) /*override*/;

    virtual void _registerEventHandlers() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI LocalWorldUploadScreenController(
        ::std::shared_ptr<::PlayScreenModel>                  model,
        ::std::string const&                                  realmID,
        int                                                   slotIndex,
        ::ui::ScreenTechStackSelector&                        techStackSelector,
        ::std::function<void(::UploadState, ::Realms::World)> callbackAfterUpload
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI LocalWorldUploadScreenController(
        ::std::shared_ptr<::PlayScreenModel>                  model,
        ::std::string const&                                  realmID,
        int const                                             slotIndex,
        ::ui::ScreenTechStackSelector&                        techStackSelector,
        ::std::function<void(::UploadState, ::Realms::World)> callbackAfterUpload
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI void _upload(int worldIndex);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _upload(int const worldIndex);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LocalWorldUploadScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::std::shared_ptr<::PlayScreenModel>                  model,
        ::std::string const&                                  realmID,
        int                                                   slotIndex,
        ::ui::ScreenTechStackSelector&                        techStackSelector,
        ::std::function<void(::UploadState, ::Realms::World)> callbackAfterUpload
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::shared_ptr<::PlayScreenModel>                  model,
        ::std::string const&                                  realmID,
        int const                                             slotIndex,
        ::ui::ScreenTechStackSelector&                        techStackSelector,
        ::std::function<void(::UploadState, ::Realms::World)> callbackAfterUpload
    );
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

    MCNAPI void $addStaticScreenVars(::Json::Value& globalVars);

    MCNAPI void $_registerEventHandlers();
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
