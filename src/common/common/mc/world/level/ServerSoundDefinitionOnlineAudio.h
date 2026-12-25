#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ServerSoundDefinitionOnlineAudio {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk6827b6;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~ServerSoundDefinitionOnlineAudio();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ServerSoundDefinitionOnlineAudio& operator=(ServerSoundDefinitionOnlineAudio const&);
    ServerSoundDefinitionOnlineAudio();
    ServerSoundDefinitionOnlineAudio(ServerSoundDefinitionOnlineAudio const&);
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
