#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/minecraft_renderer/objects/ParticleLayerRenderObject.h"

struct ParticleRenderObjectCollection {
public:
    LLAPI ~ParticleRenderObjectCollection();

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
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ParticleRenderObjectCollection();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
