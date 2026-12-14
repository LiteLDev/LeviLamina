#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct MinecraftServiceKeyInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk1cc084;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk946155;
    ::ll::UntypedStorage<8, 8>                     mUnkdf1e25;
    ::ll::UntypedStorage<1, 1>                     mUnk3f3d2a;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~MinecraftServiceKeyInfo();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MinecraftServiceKeyInfo& operator=(MinecraftServiceKeyInfo const&);
    MinecraftServiceKeyInfo();
    MinecraftServiceKeyInfo(MinecraftServiceKeyInfo const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
