#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct PlayerFogPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::string> mFogStack;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~PlayerFogPacketPayload();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PlayerFogPacketPayload() = default;

    explicit PlayerFogPacketPayload(::std::vector<::std::string>);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
