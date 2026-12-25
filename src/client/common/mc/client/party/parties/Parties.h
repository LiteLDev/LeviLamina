#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Services::multiplayer::model { struct Party; }
namespace Parties { struct PartyData; }
// clang-format on

namespace Parties {

// functions
// NOLINTBEGIN
MCNAPI ::Parties::PartyData fromApiParty(::Bedrock::Services::multiplayer::model::Party const& party);
// NOLINTEND

} // namespace Parties
