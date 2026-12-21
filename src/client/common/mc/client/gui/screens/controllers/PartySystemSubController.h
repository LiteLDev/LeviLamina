#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/controllers/MinecraftScreenController.h"
#include "mc/client/social/IToastEventListener.h"
#include "mc/client/social/ToastMessageType.h"
#include "mc/deps/core/threading/TaskGroup.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/network/packet/PartyDestinationCookieIntent.h"

// auto generated forward declare list
// clang-format off
class MinecraftScreenModel;
class ToastManager;
class ToastMessage;
namespace Parties { class PartySystem; }
// clang-format on

class PartySystemSubController : public ::MinecraftScreenController, public ::IToastEventListener {
public:
    // PartySystemSubController inner types declare
    // clang-format off
    struct DestinationCookieToastRequest;
    // clang-format on

    // PartySystemSubController inner types define
    struct DestinationCookieToastRequest {
    public:
        // member variables
        // NOLINTBEGIN
        ::PartyDestinationCookieIntent mIntent;
        ::std::string                  mDestinationName;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI ~DestinationCookieToastRequest();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::PubSub::Subscription                       mPartyInviteUpdateSubscription;
    ::Bedrock::PubSub::Subscription                       mPartyEventSubscription;
    ::Bedrock::PubSub::Subscription                       mPartyTravelSubscription;
    ::Bedrock::PubSub::Subscription                       mPartyInvalidDestinationSubscription;
    ::Bedrock::PubSub::Subscription                       mPartyDestinationCookieUpdatedSubscription;
    ::TaskGroup                                           mTaskGroup;
    ::Bedrock::NotNullNonOwnerPtr<::Parties::PartySystem> mPartySystem;
    ::ToastManager&                                       mToastManager;
#if defined(LL_PLAT_C)
    ::std::chrono::minutes mServerSlotReservationTime;
#endif
#if defined(LL_PLAT_A)
    ::std::chrono::duration<int64, ::std::ratio<60, 1>> mServerSlotReservationTime;
#endif
    ::std::optional<::PartySystemSubController::DestinationCookieToastRequest> mPendingDestinationCookieToast;
    bool                                                                       mHasActiveDestinationCookieToast;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PartySystemSubController() /*override*/;

#if defined(LL_PLAT_C)
    virtual void handleToastEvent(::IToastEventListener::ToastEventType eventType, ::ToastMessage msg) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void
    handleToastEvent(::IToastEventListener::ToastEventType const eventType, ::ToastMessage const msg) /*override*/;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PartySystemSubController(
        ::std::shared_ptr<::MinecraftScreenModel>             minecraftScreenModel,
        ::Bedrock::NotNullNonOwnerPtr<::Parties::PartySystem> partySystem,
        ::ToastManager&                                       toastManager
    );

    MCNAPI void _handleTravelToastDeclined();

    MCNAPI void _showDestinationCookieToast(::PartySystemSubController::DestinationCookieToastRequest const& request);

#if defined(LL_PLAT_C)
    MCNAPI void _showSnackbar(::std::string locStringKey, ::std::string localizationString);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _showSnackbar(::std::string const locStringKey, ::std::string const localizationString);
#endif

    MCNAPI void _showTravelToast(
        ::ToastMessageType   toastType,
        ::std::string const& toastTitle,
        ::std::string const& toastSubtitle,
        bool                 showWorldIcon
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PartySystemSubController& operator=(PartySystemSubController const&);
    PartySystemSubController();
    PartySystemSubController(PartySystemSubController const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::MinecraftScreenModel>             minecraftScreenModel,
        ::Bedrock::NotNullNonOwnerPtr<::Parties::PartySystem> partySystem,
        ::ToastManager&                                       toastManager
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
#if defined(LL_PLAT_C)
    MCNAPI void $handleToastEvent(::IToastEventListener::ToastEventType eventType, ::ToastMessage msg);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $handleToastEvent(::IToastEventListener::ToastEventType const eventType, ::ToastMessage const msg);
#endif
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
