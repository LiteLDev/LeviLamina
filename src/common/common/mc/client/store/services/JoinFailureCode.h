#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Services::gatherings::model {

enum class JoinFailureCode : int {
    InputError             = 0,
    ClientVersionMismatch  = 1,
    PlayerNotEligible      = 2,
    PlayerBanned           = 3,
    ExperienceUnavailable  = 4,
    DestinationNotFound    = 5,
    DestinationUnavailable = 6,
    PartyInvalid           = 7,
    DependencyUnavailable  = 8,
    InternalServerError    = 9,
};

}
