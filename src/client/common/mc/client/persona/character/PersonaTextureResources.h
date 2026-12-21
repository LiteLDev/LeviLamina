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
    MCNAPI ~PersonaTextureResources();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PersonaTextureResources& operator=(PersonaTextureResources const&);
    PersonaTextureResources();
    PersonaTextureResources(PersonaTextureResources const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
