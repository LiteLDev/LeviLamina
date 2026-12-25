#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/npc/ActionValue.h"
#include "mc/world/actor/npc/Button.h"
#include "mc/world/actor/npc/action_mode/Enum.h"

// auto generated forward declare list
// clang-format off
namespace npc { struct StoredCommand; }
// clang-format on

namespace npc {

struct CommandAction {
public:
    // member variables
    // NOLINTBEGIN
    ::npc::ActionValue                  action;
    ::npc::Button                       button;
    ::npc::_ActionMode::Enum            mode;
    ::std::vector<::npc::StoredCommand> commands;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~CommandAction();

    MCNAPI bool operator!=(::npc::CommandAction const& rhs) const;

#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::npc::CommandAction const& rhs) const;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace npc
