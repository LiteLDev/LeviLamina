#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct DisconnectPacketMessages {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mMessage;
    ::std::string mFilteredMessage;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::DisconnectPacketMessages const&) const;
#endif
    // NOLINTEND
};
