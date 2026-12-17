#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/screens/controllers/MinecraftScreenController.h"
#include "mc/client/social/IToastEventListener.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class MinecraftScreenModel;
class ToastAnnouncementSurface;
class ToastManager;
class ToastMessage;
// clang-format on

class PlayerMessagingToastSubController : public ::MinecraftScreenController, public ::IToastEventListener {
public:
    // member variables
    // NOLINTBEGIN
    ::ToastManager&                                        mToastManager;
    ::Bedrock::NonOwnerPointer<::ToastAnnouncementSurface> mToastSurface;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PlayerMessagingToastSubController() /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;

    virtual void
    handleToastEvent(::IToastEventListener::ToastEventType const eventType, ::ToastMessage const msg) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PlayerMessagingToastSubController(
        ::std::shared_ptr<::MinecraftScreenModel>              minecraftScreenModel,
        ::Bedrock::NonOwnerPointer<::ToastAnnouncementSurface> toastSurface,
        ::ToastManager&                                        toastManager
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PlayerMessagingToastSubController& operator=(PlayerMessagingToastSubController const&);
    PlayerMessagingToastSubController();
    PlayerMessagingToastSubController(PlayerMessagingToastSubController const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::MinecraftScreenModel>              minecraftScreenModel,
        ::Bedrock::NonOwnerPointer<::ToastAnnouncementSurface> toastSurface,
        ::ToastManager&                                        toastManager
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
    MCNAPI ::ui::DirtyFlag $tick();

    MCNAPI void $handleToastEvent(::IToastEventListener::ToastEventType const eventType, ::ToastMessage const msg);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForEnableNonOwnerReferences();

    MCNAPI static void** $vftableForIToastEventListener();
#endif
    // NOLINTEND
};
