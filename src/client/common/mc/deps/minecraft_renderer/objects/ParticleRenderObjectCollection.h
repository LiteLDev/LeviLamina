#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/minecraft_renderer/objects/ParticleLayerRenderObject.h"

struct ParticleRenderObjectCollection {
public:
#if defined(LL_PLAT_A)
    LL_PLATVAL_SC(MCAPI, MCNAPI) ~ParticleRenderObjectCollection();
#else
    LLAPI ~ParticleRenderObjectCollection();
#endif

public:
    // member variables
    // NOLINTBEGIN
    union {
        struct {
            ::ParticleLayerRenderObject mAlphaTested;
            ::ParticleLayerRenderObject mBlended;
            ::ParticleLayerRenderObject mOpaque;
        };
        ::ll::UntypedStorage<1, 1> _;
    };
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};
