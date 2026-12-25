#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/common/SubClientId.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/server/commands/CommandPermissionLevel.h"
#include "mc/server/commands/PlayerPermissionLevel.h"

// auto generated forward declare list
// clang-format off
class Player;
class TextFilteringProcessor;
namespace Scripting { struct EngineError; }
namespace Scripting { template <typename T0, typename... T1> class Result; }
// clang-format on

class IScriptServerNetworkInterface {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~IScriptServerNetworkInterface() = default;

    virtual ::Scripting::Result<int64, ::Scripting::EngineError> getPlayerPingInMs(::Player const& player) const = 0;

    virtual ::Bedrock::NonOwnerPointer<::TextFilteringProcessor> getTextFilteringProcessor() const = 0;

    virtual bool isDedicatedServer() const = 0;

    virtual ::Scripting::Result<void, ::Scripting::EngineError> addUserToDenyList(::Player const& player) = 0;

    virtual ::Scripting::Result<void, ::Scripting::EngineError>
    disconnectPlayer(::Player const& player, ::std::string const& reason) = 0;

    virtual ::CommandPermissionLevel getCommandsOpPermissionLevel() const = 0;

    virtual ::Scripting::Result<void, ::Scripting::EngineError>
    savePlayerPermission(::Player& player, ::PlayerPermissionLevel permission) = 0;

    virtual ::Scripting::Result<::std::optional<::SubClientId>, ::Scripting::EngineError>
    tryGetPlayerSplitScreenClientId(::Player const& player) const = 0;
    // NOLINTEND
};
