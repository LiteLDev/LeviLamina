#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct MinecraftServiceKeysMetadata {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk4af995;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk1e4e85;
    ::ll::UntypedStorage<8, 8>                     mUnkdc0a6b;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~MinecraftServiceKeysMetadata();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MinecraftServiceKeysMetadata& operator=(MinecraftServiceKeysMetadata const&);
    MinecraftServiceKeysMetadata();
#endif

#if defined(LL_PLAT_A)
    MinecraftServiceKeysMetadata& operator=(MinecraftServiceKeysMetadata const&);
    MinecraftServiceKeysMetadata();
    MinecraftServiceKeysMetadata(MinecraftServiceKeysMetadata const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
