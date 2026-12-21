#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/common/SubClientId.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/scripting/IScriptServerNetworkInterface.h"
#include "mc/server/commands/CommandPermissionLevel.h"
#include "mc/server/commands/PlayerPermissionLevel.h"

// auto generated forward declare list
// clang-format off
class Player;
class ServerNetworkHandler;
class ServerNetworkSystem;
class TextFilteringProcessor;
class UserEntityIdentifierComponent;
namespace Scripting { struct EngineError; }
namespace Scripting { template <typename T0, typename... T1> class Result; }
// clang-format on

class ScriptServerNetworkInterface : public ::IScriptServerNetworkInterface {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk38d68a;
    ::ll::UntypedStorage<8, 24> mUnk788f4f;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptServerNetworkInterface() /*override*/;

    virtual ::Scripting::Result<int64, ::Scripting::EngineError> getPlayerPingInMs(::Player const& player) const
        /*override*/;

    virtual ::Bedrock::NonOwnerPointer<::TextFilteringProcessor> getTextFilteringProcessor() const /*override*/;

    virtual bool isDedicatedServer() const /*override*/;

    virtual ::Scripting::Result<void, ::Scripting::EngineError> addUserToDenyList(::Player const& player) /*override*/;

    virtual ::Scripting::Result<void, ::Scripting::EngineError>
    disconnectPlayer(::Player const& player, ::std::string const& reason) /*override*/;

    virtual ::CommandPermissionLevel getCommandsOpPermissionLevel() const /*override*/;

    virtual ::Scripting::Result<void, ::Scripting::EngineError>
    savePlayerPermission(::Player& player, ::PlayerPermissionLevel permission) /*override*/;

    virtual ::Scripting::Result<::std::optional<::SubClientId>, ::Scripting::EngineError>
    tryGetPlayerSplitScreenClientId(::Player const& player) const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ScriptServerNetworkInterface(
        ::ServerNetworkSystem&                             networkSystem,
        ::Bedrock::NonOwnerPointer<::ServerNetworkHandler> networkHandler
    );

    MCNAPI ::Scripting::Result<::UserEntityIdentifierComponent const*, ::Scripting::EngineError>
    _getNetIdentity(::Player const& player) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptServerNetworkInterface(
        ::ServerNetworkSystem&                             networkSystem,
        ::Bedrock::NonOwnerPointer<::ServerNetworkHandler> networkHandler
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptServerNetworkInterface& operator=(ScriptServerNetworkInterface const&);
    ScriptServerNetworkInterface();
    ScriptServerNetworkInterface(ScriptServerNetworkInterface const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::Scripting::Result<::UserEntityIdentifierComponent const*, ::Scripting::EngineError>
    _getNetIdentity(::Player const& player);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::ServerNetworkSystem&                             networkSystem,
        ::Bedrock::NonOwnerPointer<::ServerNetworkHandler> networkHandler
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
    MCNAPI ::Scripting::Result<int64, ::Scripting::EngineError> $getPlayerPingInMs(::Player const& player) const;

    MCNAPI ::Bedrock::NonOwnerPointer<::TextFilteringProcessor> $getTextFilteringProcessor() const;

    MCNAPI bool $isDedicatedServer() const;

    MCNAPI ::Scripting::Result<void, ::Scripting::EngineError> $addUserToDenyList(::Player const& player);

    MCNAPI ::Scripting::Result<void, ::Scripting::EngineError>
    $disconnectPlayer(::Player const& player, ::std::string const& reason);

    MCNAPI ::CommandPermissionLevel $getCommandsOpPermissionLevel() const;

    MCNAPI ::Scripting::Result<void, ::Scripting::EngineError>
    $savePlayerPermission(::Player& player, ::PlayerPermissionLevel permission);

    MCNAPI ::Scripting::Result<::std::optional<::SubClientId>, ::Scripting::EngineError>
    $tryGetPlayerSplitScreenClientId(::Player const& player) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
