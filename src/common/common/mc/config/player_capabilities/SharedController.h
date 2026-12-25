#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/config/player_capabilities/ISharedController.h"
#include "mc/config/player_capabilities/ISharedData.h"

// auto generated forward declare list
// clang-format off
namespace PlayerCapabilities { struct IPlayerData; }
// clang-format on

namespace PlayerCapabilities {

class SharedController : public ::PlayerCapabilities::ISharedController {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::PlayerCapabilities::ISharedData> mShared;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool canMessage(::PlayerCapabilities::IPlayerData const& player) const /*override*/;

    virtual bool canChat(::PlayerCapabilities::IPlayerData const& player) const /*override*/;

    virtual bool canTell(::PlayerCapabilities::IPlayerData const& player) const /*override*/;

    virtual bool canOpenChat(::PlayerCapabilities::IPlayerData const& player) const /*override*/;

    virtual ~SharedController() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit SharedController(::std::unique_ptr<::PlayerCapabilities::ISharedData>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SharedController();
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
    MCNAPI bool $canMessage(::PlayerCapabilities::IPlayerData const& player) const;

    MCNAPI bool $canChat(::PlayerCapabilities::IPlayerData const& player) const;

    MCNAPI bool $canTell(::PlayerCapabilities::IPlayerData const& player) const;

    MCNAPI bool $canOpenChat(::PlayerCapabilities::IPlayerData const& player) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace PlayerCapabilities
