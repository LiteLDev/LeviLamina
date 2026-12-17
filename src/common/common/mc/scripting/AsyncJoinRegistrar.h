#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/common/SubClientId.h"
#include "mc/platform/brstd/move_only_function.h"
#include "mc/scripting/IAsyncJoinRegistrar.h"

// auto generated forward declare list
// clang-format off
class AsyncVerdictPromise;
class Minecraft;
class NetworkIdentifier;
struct PlayerAuthenticationInfo;
// clang-format on

class AsyncJoinRegistrar : public ::IAsyncJoinRegistrar {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnkf4259d;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~AsyncJoinRegistrar() /*override*/;

    virtual ::std::unique_ptr<uint64, ::std::function<void(uint64*)>> registerAsyncJoinCallback(
        ::brstd::move_only_function<void(
            ::NetworkIdentifier const&,
            ::PlayerAuthenticationInfo const&,
            ::SubClientId,
            ::std::shared_ptr<::AsyncVerdictPromise>
        )> joinCallback
    ) /*override*/;

    virtual bool isPaused() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit AsyncJoinRegistrar(::Minecraft& minecraft);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AsyncJoinRegistrar& operator=(AsyncJoinRegistrar const&);
    AsyncJoinRegistrar();
    AsyncJoinRegistrar(AsyncJoinRegistrar const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Minecraft& minecraft);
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
    MCNAPI ::std::unique_ptr<uint64, ::std::function<void(uint64*)>> $registerAsyncJoinCallback(
        ::brstd::move_only_function<void(
            ::NetworkIdentifier const&,
            ::PlayerAuthenticationInfo const&,
            ::SubClientId,
            ::std::shared_ptr<::AsyncVerdictPromise>
        )> joinCallback
    );

    MCNAPI bool $isPaused();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
