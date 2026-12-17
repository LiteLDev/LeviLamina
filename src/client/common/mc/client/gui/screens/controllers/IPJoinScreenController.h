#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/controllers/MinecraftScreenController.h"
#include "mc/client/gui/screens/controllers/ipjsc/Inputs.h"

// auto generated forward declare list
// clang-format off
class MinecraftScreenModel;
// clang-format on

class IPJoinScreenController : public ::MinecraftScreenController {
public:
    // IPJoinScreenController inner types declare
    // clang-format off
    struct JoinData;
    // clang-format on

    // IPJoinScreenController inner types define
    enum class JoinRequest : uchar {
        JoinWorld = 0,
        Cancel    = 1,
    };

    using OnJoinAttempt =
        ::std::function<::IPJoinScreenController::JoinRequest(::IPJoinScreenController::JoinData const&)>;

    struct JoinData {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string connectionId;
        ::std::string netherNetId;
        ::std::string playerMessagingId;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~JoinData();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::IPJoinScreenController::JoinData                                                                mJoinData;
    ::IPJSC::Inputs                                                                                   mHoveredInputs;
    ::std::function<::IPJoinScreenController::JoinRequest(::IPJoinScreenController::JoinData const&)> mOnJoinAttempt;
    ::std::string                                                                                     mHeaderText;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~IPJoinScreenController() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    IPJoinScreenController(
        ::std::shared_ptr<::MinecraftScreenModel>,
        ::std::function<::IPJoinScreenController::JoinRequest(::IPJoinScreenController::JoinData const&)>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    IPJoinScreenController();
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
