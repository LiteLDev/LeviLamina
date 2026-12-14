#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/npc/ActionValue.h"
#include "mc/world/actor/npc/Button.h"

namespace npc {

struct UrlAction {
public:
    // member variables
    // NOLINTBEGIN
    ::npc::ActionValue action;
    ::npc::Button      button;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~UrlAction();

#if defined(LL_PLAT_A)
    MCNAPI bool operator!=(::npc::UrlAction const& rhs) const;

    MCNAPI bool operator==(::npc::UrlAction const& rhs) const;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace npc
