#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct PersonaTextureResources {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>                      mUnk745d6e;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 64)>   mUnkc724f9;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(224, 248)> mUnk8d9d81;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(224, 248)> mUnk817602;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(224, 248)> mUnka688ba;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~PersonaTextureResources();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    PersonaTextureResources& operator=(PersonaTextureResources const&);
    PersonaTextureResources();
#endif

#if defined(LL_PLAT_A)
    PersonaTextureResources& operator=(PersonaTextureResources const&);
    PersonaTextureResources();
    PersonaTextureResources(PersonaTextureResources const&);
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
