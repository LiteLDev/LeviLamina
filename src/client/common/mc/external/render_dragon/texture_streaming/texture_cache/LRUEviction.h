#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace dragon::texturestreaming {

struct LRUEviction {
public:
    // LRUEviction inner types declare
    // clang-format off
    struct ImageLRUData;
    // clang-format on

    // LRUEviction inner types define
    struct ImageLRUData {};

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnkc2ce20;
    ::ll::UntypedStorage<4, 4>  mUnk6442ab;
    ::ll::UntypedStorage<8, 24> mUnkc4d4cd;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI LRUEviction(uint memoryBudget, uint maxFrames);
#endif

#if defined(LL_PLAT_C)
    MCNAPI ~LRUEviction();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void updateResource(uint64 const& key);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    LRUEviction(uint memoryBudget, uint maxFrames);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    LRUEviction& operator=(LRUEviction const&);
    LRUEviction();
    LRUEviction(LRUEviction const&);
#endif

#if defined(LL_PLAT_A)
    LRUEviction& operator=(LRUEviction const&);
    LRUEviction();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(uint memoryBudget, uint maxFrames);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace dragon::texturestreaming
