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
#if !defined(LL_PLAT_A)
    MCNAPI DisconnectPacketMessages(::DisconnectPacketMessages const&);

    MCNAPI ::DisconnectPacketMessages& operator=(::DisconnectPacketMessages&&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::DisconnectPacketMessages const&) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DisconnectPacketMessages& operator=(DisconnectPacketMessages const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::DisconnectPacketMessages const&);
#endif
    // NOLINTEND
};
