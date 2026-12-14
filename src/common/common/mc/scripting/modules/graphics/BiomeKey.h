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
#if defined(LL_PLAT_A)
    MCNAPI ~BiomeKey();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BiomeKey& operator=(BiomeKey const&);
    BiomeKey();
#endif

#if defined(LL_PLAT_A)
    BiomeKey& operator=(BiomeKey const&);
    BiomeKey();
    BiomeKey(BiomeKey const&);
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

} // namespace ScriptModuleServerGraphics
