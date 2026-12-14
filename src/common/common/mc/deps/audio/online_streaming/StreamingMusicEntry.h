#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct StreamingMusicEntry {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3cd1e3;
    ::ll::UntypedStorage<8, 24>                    mUnk213276;
    ::ll::UntypedStorage<8, 48>                    mUnkde3284;
    ::ll::UntypedStorage<8, 16>                    mUnkad7dba;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(72, 56)> mUnkb99c86;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~StreamingMusicEntry();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    StreamingMusicEntry& operator=(StreamingMusicEntry const&);
    StreamingMusicEntry();
#endif

#if !defined(LL_PLAT_S)
    StreamingMusicEntry& operator=(StreamingMusicEntry const&);
    StreamingMusicEntry();
    StreamingMusicEntry(StreamingMusicEntry const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
