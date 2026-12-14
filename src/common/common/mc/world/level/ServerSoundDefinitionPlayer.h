#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ServerSoundDefinitionPlayer {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 184> mUnk153c01;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool operator<(::ServerSoundDefinitionPlayer const& rhs) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ServerSoundDefinitionPlayer& operator=(ServerSoundDefinitionPlayer const&);
    ServerSoundDefinitionPlayer();
#endif
    // NOLINTEND
};
