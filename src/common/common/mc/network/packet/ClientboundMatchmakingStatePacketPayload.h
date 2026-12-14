#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/packet/MatchmakingState.h"
#include "mc/network/packet/MatchmakingStateOptions.h"

struct ClientboundMatchmakingStatePacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::MatchmakingState                         mState;
    ::std::string                              mDestinationName;
    ::std::optional<::MatchmakingStateOptions> mOptions;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~ClientboundMatchmakingStatePacketPayload();
#endif

#if defined(LL_PLAT_A)
    MCNAPI ClientboundMatchmakingStatePacketPayload(::ClientboundMatchmakingStatePacketPayload const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ClientboundMatchmakingStatePacketPayload() = default;

    ClientboundMatchmakingStatePacketPayload(
        ::MatchmakingState,
        ::std::string const&,
        ::std::optional<::MatchmakingStateOptions>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ClientboundMatchmakingStatePacketPayload& operator=(ClientboundMatchmakingStatePacketPayload const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ClientboundMatchmakingStatePacketPayload const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
