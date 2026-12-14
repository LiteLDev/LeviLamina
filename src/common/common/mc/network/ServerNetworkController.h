#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/IServerNetworkController.h"
#include "mc/world/actor/player/AbilitiesIndex.h"

// auto generated forward declare list
// clang-format off
class ServerPlayer;
// clang-format on

struct ServerNetworkController : public ::IServerNetworkController {
public:
    // ServerNetworkController inner types define
    using CanUseAbility = ::std::function<bool(::ServerPlayer const&, ::AbilitiesIndex)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>                                        mUnk522e4e;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk35ce01;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isDedicatedServer() const /*override*/;

    virtual bool canChangePermission(::ServerPlayer const& player) const /*override*/;

    virtual ~ServerNetworkController() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ServerNetworkController(bool, ::std::function<bool(::ServerPlayer const&, ::AbilitiesIndex)>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServerNetworkController& operator=(ServerNetworkController const&);
    ServerNetworkController();
    ServerNetworkController(ServerNetworkController const&);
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
    MCNAPI bool $isDedicatedServer() const;

    MCNAPI bool $canChangePermission(::ServerPlayer const& player) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
