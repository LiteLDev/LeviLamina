#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Invites {

struct Invite {
public:
    // Invite inner types define
    enum class InvitationStatus : int {
        Active   = 0,
        Accepted = 1,
        Rejected = 2,
        Expired  = 3,
    };

    enum class InvitationType : int {
        None   = 0,
        Realms = 1,
        Game   = 2,
    };

    enum class State : int {
        Uninitialized = 0,
        Accepted      = 1,
        Declined      = 2,
    };
};

} // namespace Invites
