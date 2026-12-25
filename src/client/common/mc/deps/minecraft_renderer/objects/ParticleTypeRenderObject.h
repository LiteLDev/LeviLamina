#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/minecraft_renderer/renderer/TexturePtr.h"

// auto generated forward declare list
// clang-format off
namespace mce { class Mesh; }
// clang-format on

struct ParticleTypeRenderObject {
public:
    // member variables
    // NOLINTBEGIN
    union {
        struct {
            ::std::shared_ptr<::mce::Mesh> mLayerMesh;
            ::mce::TexturePtr              mLayerTexture;
            bool                           mBlend;
        };
        ::ll::UntypedStorage<1, 1> _;
    };
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ParticleTypeRenderObject();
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
