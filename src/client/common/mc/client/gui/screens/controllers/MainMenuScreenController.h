#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/client/gui/StoreNavigationOrigin.h"
#endif
#include "mc/client/gui/ViewRequest.h"
#include "mc/client/gui/screens/controllers/MinecraftScreenController.h"
#include "mc/client/gui/screens/controllers/ModalScreenButtonId.h"
#include "mc/client/gui/screens/controllers/ScreenExitBehavior.h"
#include "mc/client/legacy/ImportStatus.h"
#include "mc/client/network/realms/FailureReason.h"
#include "mc/events/IMinecraftEventing.h"

// auto generated forward declare list
// clang-format off
class AsyncTracker;
class DlcUIWrapper;
#if defined(LL_PLAT_A)
class IStoreCatalogItem;
#endif
class MainMenuScreenModel;
namespace Realms { struct World; }
#if defined(LL_PLAT_A)
namespace mce { class UUID; }
#endif
struct LocalWorldInfo;
struct TextEditScreenEventData;
// clang-format on

class MainMenuScreenController : public ::MinecraftScreenController {
public:
    // MainMenuScreenController inner types define
    enum class StartRealmFailureAction : int {
        ShowModalPopup     = 0,
        JustNotifyCallback = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::MainMenuScreenModel> mMainMenuScreenModel;
    ::std::unique_ptr<::AsyncTracker>        mAsyncTracker;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MainMenuScreenController() /*override*/;

    virtual void onOpen() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI MainMenuScreenController(::std::shared_ptr<::MainMenuScreenModel> model, ::ScreenExitBehavior exitBehavior);

    MCNAPI ::std::string _checkTextEditEventForProfanityAndOpenWarning(::TextEditScreenEventData const& textEditEvent);

#if defined(LL_PLAT_A)
    MCNAPI void _displayFileStorageLocationWarningModal();
#endif

    MCNAPI void _displayWorldConversionErrorModalDialog(::Legacy::ImportStatus status);

#if defined(LL_PLAT_A)
    MCNAPI void _navigateToPurchaseOfferScreen(::IStoreCatalogItem& item, ::StoreNavigationOrigin origin);

    MCNAPI void _navigateToPurchaseOfferScreen(::mce::UUID const& uuid, ::StoreNavigationOrigin origin);
#endif

    MCNAPI ::ui::ViewRequest _startLocalWorldSubRoutine(
        ::LocalWorldInfo const&                        world,
        ::DlcUIWrapper&                                dlcUIWrapper,
        ::std::function<void(::LocalWorldInfo const&)> startLocalWorldCallback
    );

    MCNAPI void _verifySkinApprovedBeforeJoin(::std::function<void()> const& joinCallback);

    MCNAPI ::ui::ViewRequest attemptUserSignIn(::std::function<void()> adHocCallback);

    MCNAPI void confirmationNoCrossPlatformMultiplayerDialog(::std::function<void(::ModalScreenButtonId)> callback);

    MCNAPI void confirmationNoCrossPlatformMultiplayerSkinDialog(::std::function<void()> callback);

#if defined(LL_PLAT_A)
    MCNAPI ::std::shared_ptr<::MainMenuScreenModel> getMainMenuScreenModel();
#endif

    MCNAPI void showInvalidCrossPlatformMultiplayerSkinModal();

    MCNAPI void startRealm(
        ::IMinecraftEventing::RealmConnectionFlow fromFlow,
        ::Realms::World&                          world,
        ::std::function<void(::IMinecraftEventing::RealmConnectionResult, ::std::optional<::Realms::FailureReason>)>
                                                            callback,
        ::MainMenuScreenController::StartRealmFailureAction failureAction,
        ::std::function<void()>                             onlineSafetyCancelledCallback
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MainMenuScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::shared_ptr<::MainMenuScreenModel> model, ::ScreenExitBehavior exitBehavior);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void $onOpen();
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
