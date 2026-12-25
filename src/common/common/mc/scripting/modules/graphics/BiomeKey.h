#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ScriptModuleServerGraphics {

struct BiomeKey {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnke25ed7;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkc2d3db;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk263d01;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~BiomeKey();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BiomeKey& operator=(BiomeKey const&);
    BiomeKey();
    BiomeKey(BiomeKey const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ScriptModuleServerGraphics
