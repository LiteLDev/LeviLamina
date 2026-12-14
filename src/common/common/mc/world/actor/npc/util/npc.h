#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/server/commands/CurrentCmdVersion.h"
#if defined(LL_PLAT_A)
#include "mc/world/actor/npc/action_mode/Enum.h"
#endif

// auto generated forward declare list
// clang-format off
class Actor;
class NpcComponent;
class NpcRequestPacket;
class Player;
namespace Json { class Value; }
namespace npc { struct ActionContainer; }
namespace npc { struct CommandAction; }
namespace npc { struct UrlAction; }
// clang-format on

namespace npc {

// functions
// NOLINTBEGIN
MCNAPI void
handlePacket(::Actor& owner, ::Player& initiator, ::NpcComponent& npcComp, ::NpcRequestPacket const& request);

MCNAPI void
fillCommands(::npc::CommandAction& cmd, ::std::vector<::std::string_view> const& src, ::CurrentCmdVersion ver);

MCNAPI ::std::optional<::std::variant<::npc::CommandAction, ::npc::UrlAction>> fromJson(::Json::Value const& root);

MCNAPI ::Json::Value toJson(::npc::ActionContainer const& container);

#if !defined(LL_PLAT_A)
MCNAPI ::Json::Value toJson(::npc::CommandAction const& action);

MCNAPI ::Json::Value toJson(::npc::UrlAction const& urlAction);
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::string_view getRawButtonLabel(::std::variant<::npc::CommandAction, ::npc::UrlAction> const& action);

MCNAPI void setActionValue(::std::variant<::npc::CommandAction, ::npc::UrlAction>& action, ::std::string_view value);

MCNAPI void setButtonLabel(::std::variant<::npc::CommandAction, ::npc::UrlAction>& action, ::std::string_view value);
#endif

#if defined(LL_PLAT_A)
MCNAPI bool hasCreatePermission(::Actor& initiator);

MCNAPI bool hasEditPermission(::Actor& initiator);

MCNAPI ::npc::_ActionMode::Enum getActionMode(::std::variant<::npc::CommandAction, ::npc::UrlAction> const& action);

MCNAPI ::std::string_view getActionValue(::std::variant<::npc::CommandAction, ::npc::UrlAction> const& action);

MCNAPI ::std::string_view getButtonLabel(::std::variant<::npc::CommandAction, ::npc::UrlAction> const& action);

MCNAPI ::std::string_view getRawActionValue(::std::variant<::npc::CommandAction, ::npc::UrlAction> const& action);

MCNAPI bool isButton(::std::variant<::npc::CommandAction, ::npc::UrlAction> const& action);

MCNAPI bool isCommand(::std::variant<::npc::CommandAction, ::npc::UrlAction> const& action);

MCNAPI bool isUrl(::std::variant<::npc::CommandAction, ::npc::UrlAction> const& action);

MCNAPI void
setActionMode(::std::variant<::npc::CommandAction, ::npc::UrlAction>& action, ::npc::_ActionMode::Enum value);

MCNAPI ::Json::Value toJson(::std::variant<::npc::CommandAction, ::npc::UrlAction> const& action);

MCNAPI ::std::string toString(::npc::ActionContainer const& container);
#endif
// NOLINTEND

} // namespace npc
