#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/facets/vanilla/data/SocialPlayer.h"

namespace OreUI {

struct JoinablePartyFriend {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string         partyId;
    ::OreUI::SocialPlayer partyFriend;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~JoinablePartyFriend();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace OreUI
