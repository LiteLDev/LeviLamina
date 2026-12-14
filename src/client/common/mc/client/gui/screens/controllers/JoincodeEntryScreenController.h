#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/controllers/MinecraftScreenController.h"
#include "mc/client/social/edu_discovery/Availability.h"

// auto generated forward declare list
// clang-format off
class MinecraftScreenModel;
namespace EduDiscovery { struct Error; }
namespace EduDiscovery { struct JoinServerQueryState; }
namespace EduDiscovery { template <typename T0> class QueryContext; }
// clang-format on

class JoincodeEntryScreenController : public ::MinecraftScreenController {
public:
    // JoincodeEntryScreenController inner types define
    enum class ActiveScreen : int {
        None        = 0,
        Entry       = 1,
        Connecting  = 2,
        Error       = 3,
        ServerFound = 4,
        IPEntry     = 5,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::EduDiscovery::QueryContext<::EduDiscovery::JoinServerQueryState>> mJoinContext;
    ::std::shared_ptr<::EduDiscovery::QueryContext<::EduDiscovery::Availability>>         mAvailabilityContext;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(32, 40)>                                        mJoinError;
    ::std::string                                                                         mHostUsername;
    ::std::string                                                                         mWorldName;
    ::JoincodeEntryScreenController::ActiveScreen                                         mActiveScreen;
    ::ll::UntypedStorage<8, 32>                                                           mEnteredJoincode;
    int                                                                                   mHoveredEntry;
    ::std::function<void(::std::string)>                                                  mUpdateIdHeaderText;
    ::std::function<bool()>                                                               mCheckForServiceDialog;
    bool                                                                                  mServiceRedirectedToIP;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~JoincodeEntryScreenController() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JoincodeEntryScreenController(
        ::std::shared_ptr<::MinecraftScreenModel> model,
        ::std::string const&                      popupButtonName
    );

    MCNAPI void _closeActiveScreen(bool fullClose);

    MCNAPI void _closeScreen(::std::string const& popupControlId);

    MCNAPI void _openEntryScreen();

    MCNAPI void _openErrorScreen(::EduDiscovery::Error const& error);

    MCNAPI void _openIPEntryScreen();

    MCNAPI void
    _openScreen(::std::string const& popupControlId, ::std::string const& ttsTitle, ::std::string const& ttsContent);

    MCNAPI void _requestJoinServer(
        ::std::function<
            void(::std::shared_ptr<::JoincodeEntryScreenController>, ::EduDiscovery::JoinServerQueryState const&)>
            joinCallback
    );

#if defined(LL_PLAT_A)
    MCNAPI bool canQuery() const;
#endif

    MCNAPI void queryJoincode(::std::string const& encodedJoincode);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JoincodeEntryScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::shared_ptr<::MinecraftScreenModel> model, ::std::string const& popupButtonName);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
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
